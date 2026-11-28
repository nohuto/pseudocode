/*
 * XREFs of sub_18057CC50 @ 0x18057CC50
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000D238 @ 0x18000D238 (sub_18000D238.c)
 *     sub_18000D350 @ 0x18000D350 (sub_18000D350.c)
 *     sub_18000D720 @ 0x18000D720 (sub_18000D720.c)
 */

__int64 __fastcall sub_18057CC50(__int64 a1)
{
  const wchar_t *v2; // rax
  unsigned __int16 v3; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v5; // rax
  __int64 v6; // rcx
  char v7; // dl

  v2 = sub_18000D720(a1, *(_DWORD *)(a1 + 32));
  v3 = StrToID(v2);
  Descendent = DirectUI::Element::FindDescendent((DirectUI::Element *)(a1 - 248), v3);
  v5 = sub_18000D350((__int64)Descendent);
  if ( v5 )
  {
    v6 = *(_QWORD *)(v5 + 208);
    if ( v6 )
      v7 = *(_BYTE *)(v6 + 304);
    else
      v7 = 0;
    if ( v7 )
      sub_18000D238(v5, 2u);
  }
  return 0LL;
}
