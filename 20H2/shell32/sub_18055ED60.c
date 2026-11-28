/*
 * XREFs of sub_18055ED60 @ 0x18055ED60
 * Callers:
 *     <none>
 * Callees:
 *     sub_180021BE4 @ 0x180021BE4 (sub_180021BE4.c)
 *     sub_1800C57B4 @ 0x1800C57B4 (sub_1800C57B4.c)
 *     sub_1800F0338 @ 0x1800F0338 (sub_1800F0338.c)
 *     sub_180127A9C @ 0x180127A9C (sub_180127A9C.c)
 *     sub_1801E34AC @ 0x1801E34AC (sub_1801E34AC.c)
 *     sub_18055EAF4 @ 0x18055EAF4 (sub_18055EAF4.c)
 *     sub_18055EF40 @ 0x18055EF40 (sub_18055EF40.c)
 *     sub_18055F0C0 @ 0x18055F0C0 (sub_18055F0C0.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall sub_18055ED60(DirectUI::Element *a1, __int64 a2)
{
  const unsigned __int16 *v4; // rax
  _QWORD v5[2]; // [rsp+28h] [rbp-58h] BYREF
  _QWORD v6[3]; // [rsp+38h] [rbp-48h] BYREF
  __int16 v7; // [rsp+50h] [rbp-30h]
  __int64 (__fastcall **v8)(_QWORD, __int64); // [rsp+58h] [rbp-28h] BYREF
  __int64 v9; // [rsp+60h] [rbp-20h]
  int v10; // [rsp+6Ch] [rbp-14h]
  _UNKNOWN *retaddr; // [rsp+98h] [rbp+18h]
  __int64 (__fastcall *v12)(char *); // [rsp+A8h] [rbp+28h] BYREF
  DirectUI::Element *v13; // [rsp+B0h] [rbp+30h] BYREF
  DirectUI::Value *v14; // [rsp+B8h] [rbp+38h] BYREF

  if ( *(_DWORD *)(a2 + 20) == 2 )
  {
    v12 = (__int64 (__fastcall *)(char *))DirectUI::Button::Click;
    if ( sub_180021BE4((_QWORD *)(a2 + 8), &v12) )
    {
      v4 = sub_18055EAF4(a1, &v14);
      if ( v4 && *v4 )
      {
        v13 = a1;
        v6[0] = retaddr;
        v6[1] = "shell\\lib\\dui\\duicontrols.cpp";
        v6[2] = 0LL;
        v7 = 86;
        if ( sub_180127A9C(dword_1806D8718) )
        {
          sub_1801E34AC(v5);
          v5[0] = off_1805ABFD0;
          v5[1] = &v13;
          sub_1800F0338((__int64)&v8, 24815937, (__int64)v6);
          sub_1800C57B4((__int64)v5, &v8);
          if ( v9 )
            *(_DWORD *)(v9 + 16) = v10;
        }
        sub_18055EF40(a1);
      }
      else
      {
        sub_18055F0C0(a1);
      }
      DirectUI::Value::Release(v14);
    }
  }
  DirectUI::Element::OnEvent(a1, (struct DirectUI::Event *)a2);
}
