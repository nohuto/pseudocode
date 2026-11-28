/*
 * XREFs of sub_180422CD0 @ 0x180422CD0
 * Callers:
 *     sub_180422DA0 @ 0x180422DA0 (sub_180422DA0.c)
 *     sub_180422E60 @ 0x180422E60 (sub_180422E60.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180423994 @ 0x180423994 (sub_180423994.c)
 *     sub_180423A24 @ 0x180423A24 (sub_180423A24.c)
 */

__int64 __fastcall sub_180422CD0(__int64 a1)
{
  __int64 v1; // rbp
  DirectUI::Element *v2; // rbx
  unsigned __int16 v4; // ax
  struct DirectUI::Element *Descendent; // rsi
  unsigned int v6; // eax
  __int64 v7; // rcx

  v1 = *(_QWORD *)(a1 + 24);
  v2 = (DirectUI::Element *)(a1 - 224);
  v4 = StrToID(L"instruction");
  Descendent = DirectUI::Element::FindDescendent(v2, v4);
  if ( Descendent )
  {
    v6 = (*(__int64 (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 360LL))(v2);
    sub_180423A24(v7, Descendent, v6, v1);
  }
  sub_180423994(v2, *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(DirectUI::Element *, _QWORD))(*(_QWORD *)v2 + 384LL))(v2, *(_QWORD *)(a1 + 24));
  (*(void (__fastcall **)(DirectUI::Element *))(*(_QWORD *)v2 + 376LL))(v2);
  return 0LL;
}
