/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1803FB1E4
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x1803FB2B0 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800461B8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 */

__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        UINT32 flags,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  void *v7; // rcx
  signed int v8; // edi
  int v9; // eax
  BYTE *v10; // rbx
  LONG CurrentPackageInfo; // eax
  BYTE *v12; // rax
  UINT32 bufferLength; // [rsp+58h] [rbp+10h] BYREF
  UINT32 count; // [rsp+60h] [rbp+18h] BYREF
  BYTE *buffer; // [rsp+68h] [rbp+20h] BYREF

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(flags, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v9 = CTCoAllocPolicy::Alloc(v7, 1, bufferLength, (void **)&buffer);
    v10 = buffer;
    v8 = v9;
    if ( v9 >= 0 )
    {
      CurrentPackageInfo = GetCurrentPackageInfo(flags, &bufferLength, buffer, &count);
      v8 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v8 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v8 >= 0 )
      {
        v12 = v10;
        v10 = 0LL;
        *(_QWORD *)a3 = v12;
        *a2 = count;
      }
    }
    CoTaskMemFree(v10);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v8;
}
