/*
 * XREFs of sub_180423010 @ 0x180423010
 * Callers:
 *     <none>
 * Callees:
 *     sub_180328D68 @ 0x180328D68 (sub_180328D68.c)
 *     sub_1804236F4 @ 0x1804236F4 (sub_1804236F4.c)
 *     sub_180423A98 @ 0x180423A98 (sub_180423A98.c)
 */

void __fastcall sub_180423010(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // si
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) != 1 )
    goto LABEL_8;
  v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
  if ( !sub_180328D68(&v5, (_QWORD *)(a2 + 8)) )
    goto LABEL_8;
  ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
  if ( (unsigned __int16)StrToID(L"WakeMachineButton") == ID )
  {
    sub_180423A98(a1);
  }
  else
  {
    if ( (unsigned __int16)StrToID(L"removepcLink") != ID )
      goto LABEL_8;
    sub_1804236F4(a1);
  }
  *(_BYTE *)(a2 + 16) = 1;
LABEL_8:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
