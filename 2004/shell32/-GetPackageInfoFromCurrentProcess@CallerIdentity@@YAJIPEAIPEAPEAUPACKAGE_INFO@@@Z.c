/*
 * XREFs of ?GetPackageInfoFromCurrentProcess@CallerIdentity@@YAJIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180555A50
 * Callers:
 *     ?GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z @ 0x180555B20 (-GetPackageInfoFromPackageFullName@CallerIdentity@@YAJPEBGIPEAIPEAPEAUPACKAGE_INFO@@@Z.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18009976C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ??1?$CTSmartObj@PEAGV?$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ @ 0x18011D870 (--1-$CTSmartObj@PEAGV-$CTSmartPtr_PolicyComplete@VCTContainer_PolicyCoTaskMem@@@@@@QEAA@XZ.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall CallerIdentity::GetPackageInfoFromCurrentProcess(
        CallerIdentity *this,
        UINT32 *a2,
        unsigned int *a3,
        struct PACKAGE_INFO **a4)
{
  void *v6; // rcx
  int v7; // ebx
  BYTE *v8; // rdi
  LONG CurrentPackageInfo; // eax
  UINT32 bufferLength; // [rsp+60h] [rbp+30h] BYREF
  UINT32 count; // [rsp+68h] [rbp+38h] BYREF
  BYTE *buffer; // [rsp+70h] [rbp+40h] BYREF

  *a2 = 0;
  *(_QWORD *)a3 = 0LL;
  bufferLength = 0;
  if ( GetCurrentPackageInfo(0x30u, &bufferLength, 0LL, &count) == 122 )
  {
    buffer = 0LL;
    v7 = CTCoAllocPolicy::Alloc(v6, 1, bufferLength, (void **)&buffer);
    if ( v7 >= 0 )
    {
      v8 = buffer;
      CurrentPackageInfo = GetCurrentPackageInfo(0x30u, &bufferLength, buffer, &count);
      v7 = CurrentPackageInfo;
      if ( CurrentPackageInfo > 0 )
        v7 = (unsigned __int16)CurrentPackageInfo | 0x80070000;
      if ( v7 >= 0 )
      {
        buffer = 0LL;
        *(_QWORD *)a3 = v8;
        *a2 = count;
      }
    }
    CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>::~CTSmartObj<unsigned short *,CTSmartPtr_PolicyComplete<CTContainer_PolicyCoTaskMem>>((void **)&buffer);
  }
  else
  {
    return (unsigned int)-2147418113;
  }
  return (unsigned int)v7;
}
