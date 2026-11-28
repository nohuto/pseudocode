/*
 * XREFs of ?IsMeetNowDisabledForSku@impl@@YA_NXZ @ 0x1800BDA60
 * Callers:
 *     ?IsMeetNowDisabledForDevice@@YA_NXZ @ 0x1800BDDE8 (-IsMeetNowDisabledForDevice@@YA_NXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

bool __fastcall impl::IsMeetNowDisabledForSku(impl *this)
{
  unsigned __int64 v1; // rax
  __int64 v2; // rcx
  unsigned __int8 v3; // cf
  int v5; // ecx
  DWORD pdwReturnedProductType; // [rsp+30h] [rbp-148h] BYREF
  DWORD pulDeviceFamily[3]; // [rsp+34h] [rbp-144h] BYREF
  _OSVERSIONINFOW VersionInformation; // [rsp+40h] [rbp-138h] BYREF

  RtlGetDeviceFamilyInfoEnum(0LL, pulDeviceFamily, 0LL);
  if ( pulDeviceFamily[0] != 3 )
    return 1;
  memset_0(&VersionInformation.dwMajorVersion, 0, 0x118uLL);
  VersionInformation.dwOSVersionInfoSize = 284;
  if ( !GetVersionExW(&VersionInformation) )
    return 1;
  pdwReturnedProductType = 0;
  if ( !GetProductInfo(
          VersionInformation.dwMajorVersion,
          VersionInformation.dwMinorVersion,
          0,
          0,
          &pdwReturnedProductType) )
    return 1;
  if ( pdwReturnedProductType <= 0x7A )
  {
    if ( pdwReturnedProductType >= 0x79 || pdwReturnedProductType == 4 )
      return 1;
    v1 = pdwReturnedProductType - 27;
    if ( (unsigned int)v1 > 0x39 )
      return 0;
    v2 = 0x200280000000001LL;
    v3 = _bittest64(&v2, v1);
    goto LABEL_9;
  }
  if ( pdwReturnedProductType > 0x8D )
    return pdwReturnedProductType >= 0xA4 && (pdwReturnedProductType <= 0xA5 || pdwReturnedProductType - 171 <= 1);
  if ( pdwReturnedProductType >= 0x8B )
    return 1;
  if ( pdwReturnedProductType - 125 <= 5 )
  {
    v5 = 51;
    v3 = _bittest(&v5, pdwReturnedProductType - 125);
LABEL_9:
    if ( v3 )
      return 1;
  }
  return 0;
}
