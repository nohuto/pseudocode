/*
 * XREFs of ?GetSystemMetadataPathForPackage@Internal@ARI@@YAJPEBGPEAIPEAG@Z @ 0x180016780
 * Callers:
 *     ?BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z @ 0x180014A40 (-BuildFilenameForPackage@DependencyMiniRepository@ARI@@YAJ_KPEBG1PEAPEAG@Z.c)
 *     GetSystemMetadataPathForPackage @ 0x180015030 (GetSystemMetadataPathForPackage.c)
 *     ?Initialize@Globals@ARI@@SAJXZ @ 0x18005F408 (-Initialize@Globals@ARI@@SAJXZ.c)
 * Callees:
 *     ?GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z @ 0x1800168C4 (-GetSystemMetadataPath@Internal@ARI@@YAJPEAIPEAG@Z.c)
 *     ?RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z @ 0x180018448 (-RtlStringCchLengthW@@YAJPEBG_KPEA_K@Z.c)
 *     ?PackageIdBasicFromFullName@?$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z @ 0x18003E750 (-PackageIdBasicFromFullName@-$Convert@GPEAGPEBGUPACKAGE_ID@@@Identity@ARI@@SAJPEBGIPEAIPEAE@Z.c)
 *     __security_check_cookie @ 0x18008E6D0 (__security_check_cookie.c)
 *     memcpy_0 @ 0x180092477 (memcpy_0.c)
 *     memset_0 @ 0x18009248F (memset_0.c)
 */

signed int __fastcall ARI::Internal::GetSystemMetadataPathForPackage(
        LPCWCH lpString1,
        unsigned __int16 *a2,
        unsigned int *a3,
        unsigned __int16 *a4)
{
  NTSTATUS v7; // eax
  unsigned __int16 *v8; // r8
  unsigned int v9; // r11d
  signed int result; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  size_t v13; // r8
  unsigned int v14; // [rsp+20h] [rbp-128h] BYREF
  unsigned __int64 v15; // [rsp+28h] [rbp-120h] BYREF
  _BYTE v16[240]; // [rsp+30h] [rbp-118h] BYREF

  if ( !lpString1 )
    return 87;
  memset_0(v16, 0, sizeof(v16));
  v14 = 240;
  if ( (unsigned int)ARI::Identity::Convert<unsigned short,unsigned short *,unsigned short const *,PACKAGE_ID>::PackageIdBasicFromFullName(lpString1)
    || !a2
    || *(_DWORD *)a2 && !a3 )
  {
    return 87;
  }
  v7 = RtlStringCchLengthW(lpString1, 0x80uLL, &v15);
  if ( v7 < 0 )
  {
    result = RtlNtStatusToDosErrorNoTeb(v7);
    if ( result > 0 )
      return (unsigned __int16)result | 0x80070000;
  }
  else
  {
    v14 = v9;
    result = ARI::Internal::GetSystemMetadataPath((ARI::Internal *)&v14, a3, v8);
    if ( result )
    {
      if ( result == 122 )
        *(_DWORD *)a2 = v14 + v15 + 10;
    }
    else
    {
      v11 = v15 + v14 + 10;
      if ( *(_DWORD *)a2 < v11 )
      {
        *(_DWORD *)a2 = v11;
        return 122;
      }
      else
      {
        v12 = v14;
        v13 = 2 * v15 + 2;
        *(_OWORD *)((char *)a3 + 2 * v14 - 2) = *(_OWORD *)L"\\Packages\\";
        *(unsigned int *)((char *)a3 + 2 * v12 + 14) = *(_DWORD *)L"s\\";
        memcpy_0((char *)a3 + 2 * v12 + 18, lpString1, v13);
        result = 0;
        *(_DWORD *)a2 = v11;
      }
    }
  }
  return result;
}
