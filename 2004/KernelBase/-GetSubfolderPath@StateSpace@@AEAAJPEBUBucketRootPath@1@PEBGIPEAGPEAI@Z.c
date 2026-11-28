/*
 * XREFs of ?GetSubfolderPath@StateSpace@@AEAAJPEBUBucketRootPath@1@PEBGIPEAGPEAI@Z @ 0x18000C6FC
 * Callers:
 *     ?GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x1800017A0 (-GetSecureStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 *     ?GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z @ 0x18000C674 (-GetStateRootSubfolderPath@StateSpace@@AEAAJPEBGIPEAGPEAI@Z.c)
 * Callees:
 *     ?RtlStringCchCatW@@YAJPEAG_KPEBG@Z @ 0x180004EE8 (-RtlStringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ?RtlStringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x180010228 (-RtlStringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ @ 0x1800E1A20 (-Return_NtStatusMsg@in1diag3@details@wil@@YAJPEAXIPEBDJ1ZZ.c)
 */

__int64 __fastcall StateSpace::GetSubfolderPath(
        StateSpace *this,
        const struct StateSpace::BucketRootPath *a2,
        char *a3,
        int a4,
        unsigned __int16 *a5,
        unsigned int *a6)
{
  unsigned int v7; // edi
  __int64 result; // rax
  int v10; // eax
  int v11; // eax
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v7 = a4 + *((_DWORD *)a2 + 2) + 1;
  if ( *a6 < (unsigned __int64)v7 )
  {
    result = 2147942522LL;
LABEL_3:
    *a6 = v7;
    return result;
  }
  *a6 = 0;
  v10 = RtlStringCchCopyW(a5, v7, *(const unsigned __int16 **)a2);
  if ( v10 < 0 )
    return wil::details::in1diag3::Return_NtStatusMsg(
             retaddr,
             (void *)0x39D,
             (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
             (const char *)(unsigned int)v10,
             (int)"RtlStringCchCopyW %ws size %u",
             a3,
             a4);
  v11 = RtlStringCchCatW(a5, v7, a3);
  if ( v11 >= 0 )
  {
    result = 0LL;
    goto LABEL_3;
  }
  return wil::details::in1diag3::Return_NtStatusMsg(
           retaddr,
           (void *)0x3A1,
           (unsigned int)"onecore\\base\\appmodel\\statemanager\\apiset\\lib\\statespace.cpp",
           (const char *)(unsigned int)v11,
           (int)"RtlStringCchCatW %ws size %u",
           a3,
           a4);
}
