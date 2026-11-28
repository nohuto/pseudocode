/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18052A460
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x18052A534 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180063B7C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        CallerIdentity *this,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  void *v6; // rcx
  signed int v7; // edi
  int v8; // eax
  BYTE *v9; // rbx
  LONG CurrentPackageInfo; // eax
  BYTE *v11; // rax
  UINT32 bufferLength; // [rsp+40h] [rbp+8h] BYREF
  UINT32 count; // [rsp+48h] [rbp+10h] BYREF
  BYTE *buffer; // [rsp+50h] [rbp+18h] BYREF

  *(_QWORD *)a3 = 0LL;
  *a2 = 0;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v8 = CTCoAllocPolicy::Alloc(v6, 1, bufferLength, (void **)&buffer);
    v9 = buffer;
    v7 = v8;
    if ( v8 >= 0 )
    {
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v7 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v7 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v7 >= 0 )
      {
        v11 = v9;
        v9 = 0LL;
        *(_QWORD *)a3 = v11;
        *a2 = count;
      }
    }
    CoTaskMemFree(v9);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
