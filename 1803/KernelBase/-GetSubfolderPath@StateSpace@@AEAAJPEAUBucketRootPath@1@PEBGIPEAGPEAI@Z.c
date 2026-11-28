/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEAUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x180029714
 * Callers:
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x180029694 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18007E77C (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180001FD0 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001D69C (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180029C58 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 */

__int64 __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        struct StateSpace::BucketRootPath *a2,
        const unsigned __int16 *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned __int64 v6; // rbx
  __int64 result; // rax
  int v9; // eax
  __int64 v10; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v6 = (unsigned int)(*((_DWORD *)a2 + 2) + a4 + 1);
  if ( *a6 < v6 )
  {
    result = 2147942522LL;
LABEL_3:
    *a6 = v6;
    return result;
  }
  *a6 = 0;
  v9 = RtlStringCchCopyW((char *)a5, v6, *(char **)a2);
  if ( v9 < 0 )
  {
    v10 = 925LL;
  }
  else
  {
    v9 = RtlStringCchCatW(a5, v6, a3);
    if ( v9 >= 0 )
    {
      result = 0LL;
      goto LABEL_3;
    }
    v10 = 928LL;
  }
  return wil::details::in1diag3::Return_NtStatus(
           retaddr,
           (void *)v10,
           (__int64)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v9);
}
