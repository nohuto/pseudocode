/*
 * XREFs of sub_180107340 @ 0x180107340
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180107340(unsigned __int64 a1)
{
  __int64 v2; // rcx

  DirectUI::Element::RemoveListener(
    (DirectUI::Element *)a1,
    (struct DirectUI::IElementListener *)((a1 + 328) & ((unsigned __int128)-(__int128)a1 >> 64)));
  *(_BYTE *)(a1 + 344) = 1;
  v2 = *(_QWORD *)(a1 + 336);
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
  sub_1800444F8((__int64 *)(a1 + 336));
  sub_1800444F8((__int64 *)(a1 + 352));
  return sub_1801073C0(a1);
}
