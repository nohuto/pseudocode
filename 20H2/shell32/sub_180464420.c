/*
 * XREFs of sub_180464420 @ 0x180464420
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_180463F84 @ 0x180463F84 (sub_180463F84.c)
 *     sub_180465774 @ 0x180465774 (sub_180465774.c)
 */

void __fastcall sub_180464420(DirectUI::Element *a1, __int64 a2)
{
  __int64 (__fastcall *v4)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( !*(_DWORD *)(a2 + 20) )
  {
    v4 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v4) && sub_180463F84(a1) )
    {
      sub_180465774(*((_QWORD *)a1 + 27));
      *(_BYTE *)(a2 + 16) = 1;
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
