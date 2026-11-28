/*
 * XREFs of sub_18044E4D0 @ 0x18044E4D0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18044E4D0(__int64 a1)
{
  HWND Focus; // rax

  Focus = GetFocus();
  return SHIsChildOrSelf(*(_QWORD *)(a1 + 1784), Focus);
}
