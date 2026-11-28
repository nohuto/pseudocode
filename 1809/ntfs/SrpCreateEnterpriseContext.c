/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C005E364
 * Callers:
 *     GetEnterpriseContext @ 0x1C005DC68 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1C0031DC0 (memset.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C005DA58 (CalcEnterpriseIdsBufferSize.c)
 *     CopyEnterpriseIds @ 0x1C005DB1C (CopyEnterpriseIds.c)
 *     EnterpriseContextLibMemAllocPaged @ 0x1C005DC30 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(
        unsigned __int64 a1,
        unsigned int a2,
        UNICODE_STRING *a3,
        _UNICODE_STRING **a4)
{
  unsigned __int64 v7; // rdi
  _UNICODE_STRING *v8; // rbx
  unsigned __int32 v9; // esi
  unsigned int v10; // r14d
  size_t v11; // rax
  unsigned int v12; // r15d
  _UNICODE_STRING *v13; // rax
  size_t Size; // [rsp+68h] [rbp+20h] BYREF

  v7 = a1;
  v8 = 0LL;
  if ( a4 && (!a2 || a3) && (a1 & 0xFFFFFFFFFFFFFF00uLL) == 0 )
  {
    if ( !a2 && (a1 & 0xA) != 0 && (a1 & 1) == 0 )
      v7 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
    *a4 = 0LL;
    v9 = CalcEnterpriseIdsBufferSize(a2, &a3->Length, (unsigned int *)&Size);
    if ( (v9 & 0x80000000) != 0 )
      return v9;
    v10 = Size;
    v11 = 0xFFFFFFFFLL;
    v12 = Size + 32;
    if ( (int)Size + 32 >= (unsigned int)Size )
      v11 = v12;
    v9 = v12 < (unsigned int)Size ? 0xC0000095 : 0;
    if ( v12 >= (unsigned int)Size )
    {
      if ( a2 )
        v11 = (unsigned int)(v11 - 16);
      Size = v11;
      v13 = (_UNICODE_STRING *)EnterpriseContextLibMemAllocPaged(v11, 0);
      v8 = v13;
      if ( !v13 )
        return (unsigned __int32)-1073741801;
      memset(v13, 0, Size);
      *(_DWORD *)&v8->Length = 1;
      v8->Buffer = (PWCH)v7;
      *(_DWORD *)(&v8->MaximumLength + 1) = a2;
      CopyEnterpriseIds(v8 + 1, a3, a2);
      *a4 = v8;
      if ( v12 >= v10 )
        return v9;
    }
    if ( v8 )
      ExFreePoolWithTag(v8, 0);
    return v9;
  }
  return 3221225485LL;
}
