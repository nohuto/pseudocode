/*
 * XREFs of AlepReleaseBindRequestInspectContext @ 0x1C015F390
 * Callers:
 *     <none>
 * Callees:
 *     WfpAleDecrementWaitRef @ 0x1C003E82C (WfpAleDecrementWaitRef.c)
 *     WfpPoolFree @ 0x1C008149C (WfpPoolFree.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D4740 (_guard_dispatch_icall_nop.c)
 */

unsigned __int64 __fastcall AlepReleaseBindRequestInspectContext(volatile signed __int32 *a1, __int64 a2, __int64 a3)
{
  unsigned __int64 result; // rax
  volatile signed __int32 *v4; // rbx
  volatile signed __int32 *v5; // [rsp+40h] [rbp+8h] BYREF

  v5 = a1;
  result = (unsigned int)_InterlockedExchangeAdd(a1 + 1, 0xFFFFFFFF);
  if ( (_DWORD)result == 1 )
  {
    v4 = v5;
    LOBYTE(a3) = *((_BYTE *)v5 + 36);
    (*((void (__fastcall **)(_QWORD, _QWORD, __int64, _BYTE *, _QWORD))v5 + 2))(
      *((_QWORD *)v5 + 3),
      *((unsigned int *)v5 + 8),
      a3,
      (_BYTE *)v5 + 40,
      *((_QWORD *)v5 + 21));
    WfpAleDecrementWaitRef(*((_QWORD *)v4 + 1) + 104LL);
    return WfpPoolFree((void **)&v5);
  }
  return result;
}
