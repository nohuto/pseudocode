/*
 * XREFs of EQoSHkeAcquireQoS @ 0x1C0230110
 * Callers:
 *     <none>
 * Callees:
 *     memset @ 0x1C00D74C0 (memset.c)
 *     ExFreeToNPagedLookasideList @ 0x1C0174594 (ExFreeToNPagedLookasideList.c)
 *     EQoSPolicyFindUrlMatch @ 0x1C0175438 (EQoSPolicyFindUrlMatch.c)
 *     EQoSAllocateHkeUrlSearch @ 0x1C022FF10 (EQoSAllocateHkeUrlSearch.c)
 */

__int64 __fastcall EQoSHkeAcquireQoS(
        __int64 a1,
        __int64 a2,
        int a3,
        void *a4,
        char a5,
        __int64 *a6,
        volatile signed __int32 **a7)
{
  __int64 *v11; // r14
  volatile signed __int32 **v12; // rsi
  int v13; // ebx
  volatile signed __int32 *UrlMatch; // rax
  PVOID v16[8]; // [rsp+30h] [rbp-58h] BYREF

  memset(v16, 0, 0x38uLL);
  v11 = a6;
  v12 = a7;
  LOBYTE(a6) = 0;
  *v11 = 0LL;
  *v12 = 0LL;
  if ( (EQoSPolicyUseNLA != 1 || a3 == 2 || a3 == -1) && a4 )
  {
    v13 = EQoSAllocateHkeUrlSearch(a1, a4, a2, (__int64)v16, (char *)&a6);
    if ( v13 >= 0 )
    {
      UrlMatch = EQoSPolicyFindUrlMatch((__int64)v16, v11);
      if ( UrlMatch )
      {
        if ( a5 )
          _InterlockedIncrement(&EQoSPolicyUrlApplicationCollisions);
        *v12 = UrlMatch;
      }
      else
      {
        v13 = -1073741275;
      }
      if ( (_BYTE)a6 == 1 )
        ExFreeToNPagedLookasideList(&EQoSHkeAcquireQoSParametersLookaside, v16[6]);
      else
        ExFreePoolWithTag(v16[6], 0x70485145u);
    }
  }
  else
  {
    return (unsigned int)-1073741275;
  }
  return (unsigned int)v13;
}
