/*
 * XREFs of SrpCreateEnterpriseContext @ 0x1C01B16F8
 * Callers:
 *     GetEnterpriseContext @ 0x1C01B1280 (GetEnterpriseContext.c)
 * Callees:
 *     memset @ 0x1C00A86C0 (memset.c)
 *     CalcEnterpriseIdsBufferSize @ 0x1C01B109C (CalcEnterpriseIdsBufferSize.c)
 *     CopyEnterpriseIds @ 0x1C01B1134 (CopyEnterpriseIds.c)
 *     EnterpriseContextLibMemAllocPaged @ 0x1C01B1248 (EnterpriseContextLibMemAllocPaged.c)
 */

__int64 __fastcall SrpCreateEnterpriseContext(
        unsigned __int64 a1,
        unsigned int a2,
        UNICODE_STRING *a3,
        _UNICODE_STRING **a4)
{
  unsigned __int64 v7; // rdi
  NTSTATUS v8; // ebx
  SIZE_T v9; // rcx
  size_t v10; // r12
  _UNICODE_STRING *v11; // rax
  _UNICODE_STRING *v12; // r14
  unsigned int v14; // [rsp+68h] [rbp+20h] BYREF

  v14 = 0;
  v7 = a1;
  if ( !a4 || a2 && !a3 || (a1 & 0xFFFFFFFFFFFFFF00uLL) != 0 )
    return 3221225485LL;
  if ( !a2 && (a1 & 0xA) != 0 && (a1 & 1) == 0 )
    v7 = a1 & 0xFFFFFFFFFFFFFFF5uLL;
  *a4 = 0LL;
  v8 = CalcEnterpriseIdsBufferSize(a2, &a3->Length, &v14);
  if ( v8 >= 0 )
  {
    v9 = v14 + 32;
    if ( (unsigned int)v9 < v14 )
    {
      v8 = -1073741675;
      v9 = 0xFFFFFFFFLL;
    }
    else
    {
      v8 = 0;
    }
    if ( v8 >= 0 )
    {
      if ( a2 )
        v9 = (unsigned int)(v9 - 16);
      v10 = (unsigned int)v9;
      v11 = (_UNICODE_STRING *)EnterpriseContextLibMemAllocPaged(v9, 0);
      v12 = v11;
      if ( v11 )
      {
        memset(v11, 0, v10);
        *(_DWORD *)&v12->Length = 1;
        v12->Buffer = (PWCH)v7;
        *(_DWORD *)(&v12->MaximumLength + 1) = a2;
        CopyEnterpriseIds(v12 + 1, a3, a2);
        *a4 = v12;
      }
      else
      {
        return (unsigned int)-1073741801;
      }
    }
  }
  return (unsigned int)v8;
}
