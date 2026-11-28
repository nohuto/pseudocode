/*
 * XREFs of FlSendPackets @ 0x1C0082BE0
 * Callers:
 *     <none>
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C0082C50 (FlpSendPacketsHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00A0050 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall FlSendPackets(
        __int64 a1,
        char a2,
        __int64 (__fastcall *a3)(__int64, __int64)))(__int64, __int64)
{
  __int64 v5; // rcx
  unsigned __int16 v6; // bx
  __int64 v7; // rdx
  __int64 v8; // rax
  bool v9; // zf
  __int64 (__fastcall *result)(__int64, __int64); // rax

  v5 = *(_QWORD *)(a1 + 40);
  v6 = 2048;
  v7 = 34525LL;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(_WORD *)(v8 + 92) == 2;
  result = *(__int64 (__fastcall **)(__int64, __int64))(v8 + 424);
  if ( !v9 )
    v6 = -31011;
  if ( result )
  {
    LOBYTE(v7) = a2;
    result = (__int64 (__fastcall *)(__int64, __int64))result(v5, v7);
    a3 = result;
  }
  if ( a3 )
  {
    LOBYTE(v7) = a2;
    return (__int64 (__fastcall *)(__int64, __int64))FlpSendPacketsHelper(a1, v7, v6, a3);
  }
  return result;
}
