/*
 * XREFs of sub_18043BFA4 @ 0x18043BFA4
 * Callers:
 *     SHELL32_CloseAutoplayPrompt_0 @ 0x1800FC7EC (SHELL32_CloseAutoplayPrompt_0.c)
 *     sub_18029E498 @ 0x18029E498 (sub_18029E498.c)
 *     sub_18029F1E0 @ 0x18029F1E0 (sub_18029F1E0.c)
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18043BFA4(__int64 a1, _QWORD *a2)
{
  __int64 v3; // rcx
  __int64 result; // rax

  *a2 = 0LL;
  v3 = *(_QWORD *)(a1 + 536);
  result = 2147500037LL;
  if ( v3 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v3 + 8LL))(v3);
    *a2 = *(_QWORD *)(a1 + 536);
    return 0LL;
  }
  return result;
}
