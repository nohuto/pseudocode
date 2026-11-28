/*
 * XREFs of sub_180426B40 @ 0x180426B40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1804266C0 @ 0x1804266C0 (sub_1804266C0.c)
 *     sub_180426720 @ 0x180426720 (sub_180426720.c)
 *     sub_180426D2C @ 0x180426D2C (sub_180426D2C.c)
 *     sub_180426F74 @ 0x180426F74 (sub_180426F74.c)
 */

void __fastcall sub_180426B40(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rbx
  __int64 v7; // rcx
  __int64 (__fastcall *v8)(char *); // [rsp+38h] [rbp+10h] BYREF

  v8 = (__int64 (__fastcall *)(char *))DirectUI::TouchButton::Click;
  if ( sub_180021BE4((_QWORD *)(a2 + 8), &v8) )
  {
    v4 = *(_QWORD *)(a1 + 224);
    if ( v4 )
    {
      v5 = sub_180426F74(v4, *(unsigned int *)(a1 + 212), a2);
      if ( *(_DWORD *)v5 == 1 )
      {
        v6 = *(_QWORD *)(v5 + 16);
        v8 = *(__int64 (__fastcall **)(char *))v6;
        sub_1804266C0((__int64 *)&v8);
        v8 = *(__int64 (__fastcall **)(char *))(v6 + 8);
        sub_180426720(v7, &v8);
      }
    }
    *(_BYTE *)(a2 + 16) = 1;
  }
  else if ( *(_DWORD *)(a2 + 20) == 4 )
  {
    v8 = (__int64 (__fastcall *)(char *))DirectUI::HWNDElement::ThemeChange;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v8) )
      sub_180426D2C(a1);
  }
  if ( !*(_BYTE *)(a2 + 16) )
    DirectUI::Element::OnEvent((DirectUI::Element *)a1, (struct DirectUI::Event *)a2);
}
