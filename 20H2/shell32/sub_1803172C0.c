/*
 * XREFs of sub_1803172C0 @ 0x1803172C0
 * Callers:
 *     sub_1803062B0 @ 0x1803062B0 (sub_1803062B0.c)
 *     sub_1803071D0 @ 0x1803071D0 (sub_1803071D0.c)
 *     sub_18030A440 @ 0x18030A440 (sub_18030A440.c)
 *     sub_18030FCE4 @ 0x18030FCE4 (sub_18030FCE4.c)
 * Callees:
 *     sub_180301244 @ 0x180301244 (sub_180301244.c)
 *     sub_180301E30 @ 0x180301E30 (sub_180301E30.c)
 *     sub_18030AE58 @ 0x18030AE58 (sub_18030AE58.c)
 *     sub_18030EBD0 @ 0x18030EBD0 (sub_18030EBD0.c)
 *     sub_180314640 @ 0x180314640 (sub_180314640.c)
 *     sub_180452E7C @ 0x180452E7C (sub_180452E7C.c)
 *     sub_1804A9454 @ 0x1804A9454 (sub_1804A9454.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1803172C0(__int64 a1, unsigned int a2)
{
  int v4; // edi
  unsigned __int16 v5; // ax
  __int64 v6; // rax
  DirectUI::Element *v7; // rax
  DirectUI::BaseScrollViewer *v9; // [rsp+40h] [rbp+18h] BYREF

  v4 = sub_180314640(a1, a2);
  if ( v4 >= 0 )
  {
    v5 = StrToID(L"eltScroll");
    v6 = sub_180452E7C(*(_QWORD *)(a1 + 152), v5);
    v7 = (DirectUI::Element *)sub_180301244(v6);
    sub_180301E30(&v9, v7);
    v4 = sub_18030EBD0(a1, a2);
    if ( v4 < 0 )
    {
      *(_BYTE *)(a1 + 536) = 0;
      sub_1804A9454(a1 + 216);
    }
    sub_18030AE58(&v9);
  }
  return (unsigned int)v4;
}
