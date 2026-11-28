/*
 * XREFs of sub_180422F70 @ 0x180422F70
 * Callers:
 *     <none>
 * Callees:
 *     sub_180328D68 @ 0x180328D68 (sub_180328D68.c)
 *     sub_180423244 @ 0x180423244 (sub_180423244.c)
 */

void __fastcall sub_180422F70(DirectUI::Element *a1, __int64 a2)
{
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v5)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 1 )
  {
    v5 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180328D68(&v5, (_QWORD *)(a2 + 8)) )
    {
      ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
      if ( (unsigned __int16)StrToID(L"AddFolderButton") == ID )
      {
        sub_180423244(a1);
        *(_BYTE *)(a2 + 16) = 1;
      }
    }
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
