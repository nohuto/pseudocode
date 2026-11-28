/*
 * XREFs of GetVersion @ 0x18006E1E0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18007ECD0 (_guard_dispatch_icall_nop.c)
 */

DWORD __stdcall GetVersion()
{
  __int64 (*v0)(void); // rax
  DWORD v1; // ebx

  v0 = (__int64 (*)(void))qword_18023F720;
  v1 = 0;
  if ( qword_18023F720 )
    return v0();
  v0 = (__int64 (*)(void))SbSelectProcedure(2880154539LL, 0LL, "kLsE", 2LL);
  qword_18023F720 = (__int64)v0;
  if ( v0 )
    return v0();
  return v1;
}
