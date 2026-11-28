/*
 * XREFs of FlSendPackets @ 0x1C0068470
 * Callers:
 *     <none>
 * Callees:
 *     FlpSendPacketsHelper @ 0x1C00684F0 (FlpSendPacketsHelper.c)
 *     _guard_dispatch_icall_nop @ 0x1C00D7140 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall FlSendPackets(__int64 a1, unsigned __int8 a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v5; // rcx
  unsigned __int16 v7; // bx
  __int64 v8; // r8
  __int64 (__fastcall *v9)(__int64, _QWORD, __int64); // r9

  result = a3;
  v5 = *(_QWORD *)(a1 + 40);
  v7 = 2048;
  v8 = *(_QWORD *)(v5 + 32);
  v9 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64))(v8 + 424);
  if ( *(_WORD *)(v8 + 92) != 2 )
    v7 = -31011;
  if ( v9 )
    result = v9(v5, a2, result);
  if ( result )
    return FlpSendPacketsHelper(a1, a2, v7, result);
  return result;
}
