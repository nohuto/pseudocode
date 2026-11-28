/*
 * XREFs of MPf_UsbxInitHsbTransactionTranslator @ 0x1C002FAC0
 * Callers:
 *     MPx_InitializeHsbTt @ 0x1C0022634 (MPx_InitializeHsbTt.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1C0027690 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall MPf_UsbxInitHsbTransactionTranslator(_QWORD *a1, __int64 a2)
{
  __int64 v2; // rax
  unsigned int v3; // r8d
  unsigned int (__fastcall *v4)(_QWORD, _QWORD, _QWORD); // rax

  v2 = a1[137];
  v3 = 6;
  if ( *(_DWORD *)(v2 + 32) >= 0x12Cu )
  {
    v4 = *(unsigned int (__fastcall **)(_QWORD, _QWORD, _QWORD))(v2 + 744);
    if ( v4 )
      return v4(a1[136], a1[658], *(_QWORD *)(a2 + 88));
  }
  return v3;
}
