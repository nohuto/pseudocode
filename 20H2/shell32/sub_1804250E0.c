/*
 * XREFs of sub_1804250E0 @ 0x1804250E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1801EC28C @ 0x1801EC28C (sub_1801EC28C.c)
 *     sub_1804F90B0 @ 0x1804F90B0 (sub_1804F90B0.c)
 *     sub_1804F94C0 @ 0x1804F94C0 (sub_1804F94C0.c)
 *     sub_1804FA810 @ 0x1804FA810 (sub_1804FA810.c)
 */

void __fastcall sub_1804250E0(__int64 a1, __int64 a2)
{
  DirectUI::Element *v4; // rax
  unsigned __int16 ID; // bx
  __int64 (__fastcall *v6)(char *); // [rsp+38h] [rbp+10h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !sub_180021BE4((_QWORD *)(a2 + 8), &v6) )
      goto LABEL_17;
    v4 = *(DirectUI::Element **)a2;
    if ( *(_QWORD *)a2 == *(_QWORD *)(a1 + 688) )
    {
      if ( (int)sub_1804FA810(a1 + 256) >= 0 )
        EndDialog(*(HWND *)(a1 + 648), 1LL);
    }
    else
    {
      if ( v4 == *(DirectUI::Element **)(a1 + 696) )
      {
        *(_BYTE *)(a2 + 16) = 1;
        EndDialog(*(HWND *)(a1 + 648), 2LL);
        goto LABEL_17;
      }
      if ( v4 == *(DirectUI::Element **)(a1 + 664) )
      {
        sub_1804F90B0(a1 + 256);
      }
      else
      {
        if ( v4 != *(DirectUI::Element **)(a1 + 672) )
          goto LABEL_17;
        sub_1804F94C0(a1 + 256);
      }
    }
  }
  else
  {
    if ( *(_DWORD *)(a2 + 20) != 1 )
      goto LABEL_17;
    v6 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( !sub_180021BE4((_QWORD *)(a2 + 8), &v6) )
      goto LABEL_17;
    ID = DirectUI::Element::GetID(*(DirectUI::Element **)a2);
    if ( ID != (unsigned __int16)StrToID(L"lnkHelp") )
      goto LABEL_17;
    sub_1801EC28C(L"mshelp://windows/?id=0c6ccc80-7c10-4cf4-a351-a0321b12fc78");
  }
  *(_BYTE *)(a2 + 16) = 1;
LABEL_17:
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::HWNDElement::OnEvent((DirectUI::HWNDElement *)a1, (struct DirectUI::Event *)a2);
}
