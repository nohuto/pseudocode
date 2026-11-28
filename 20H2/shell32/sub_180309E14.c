/*
 * XREFs of sub_180309E14 @ 0x180309E14
 * Callers:
 *     sub_180307C10 @ 0x180307C10 (sub_180307C10.c)
 *     sub_18030A2C8 @ 0x18030A2C8 (sub_18030A2C8.c)
 * Callees:
 *     sub_180064BA0 @ 0x180064BA0 (sub_180064BA0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     sub_1800C5FE4 @ 0x1800C5FE4 (sub_1800C5FE4.c)
 *     sub_180107660 @ 0x180107660 (sub_180107660.c)
 *     sub_18010CFD4 @ 0x18010CFD4 (sub_18010CFD4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall sub_180309E14(DirectUI::Element *a1)
{
  unsigned __int16 v2; // ax
  struct DirectUI::Element *Descendent; // rax
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  unsigned __int16 v7; // ax
  struct DirectUI::Element *v8; // rax
  __int64 v9; // rbx
  int v10; // eax
  int v11; // eax
  DirectUI::Value *String; // rbx
  __int64 v13; // rdx
  __int64 v14; // rcx
  const struct DirectUI::PropertyInfo *v15; // rax
  int v16; // eax
  DirectUI::Value *v18; // [rsp+20h] [rbp-30h] BYREF
  DirectUI::Value *v19; // [rsp+28h] [rbp-28h] BYREF
  const unsigned __int16 *v20[3]; // [rsp+30h] [rbp-20h] BYREF
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+8h]

  v19 = 0LL;
  v2 = StrToID(L"idTileAction");
  Descendent = DirectUI::Element::FindDescendent(a1, v2);
  v4 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)Descendent + 24LL))(
         Descendent,
         &v19);
  if ( !v4 )
  {
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  memset(v20, 0, sizeof(v20));
  v5 = sub_180064BA0((__int64)v20, v4, 0xFFFFFFFFFFFFFFFFuLL);
  v6 = v5;
  if ( v5 >= 0 )
  {
    v7 = StrToID(L"idTileSubText");
    v8 = DirectUI::Element::FindDescendent(a1, v7);
    if ( v8 )
    {
      v18 = 0LL;
      v9 = (*(__int64 (__fastcall **)(struct DirectUI::Element *, DirectUI::Value **))(*(_QWORD *)v8 + 24LL))(v8, &v18);
      if ( v9 )
      {
        v10 = sub_18010CFD4(v20, (__int64)"\n", 1uLL);
        if ( v10 < 0 )
          sub_1801E13B8((int)retaddr, 1580, (int)"shell\\shell32\\operationstatusmgr.cpp", v10);
        v11 = sub_180107660((__int64)v20, v9);
        if ( v11 < 0 )
          sub_1801E13B8((int)retaddr, 1581, (int)"shell\\shell32\\operationstatusmgr.cpp", v11);
      }
      sub_1800C5FE4(&v18);
    }
    String = DirectUI::Value::CreateString(v20[0], 0LL);
    v18 = String;
    v15 = (const struct DirectUI::PropertyInfo *)DirectUI::Element::AccNameProp(v14, v13);
    v16 = DirectUI::Element::SetValue(a1, v15, 1, String);
    if ( v16 < 0 )
      sub_1801E13B8((int)retaddr, 1586, (int)"shell\\shell32\\operationstatusmgr.cpp", v16);
    if ( String )
      DirectUI::Value::Release(String);
    sub_1800B14A0((__int64)v20);
    goto LABEL_16;
  }
  sub_18006CA9C((int)retaddr, 1571, (int)"shell\\shell32\\operationstatusmgr.cpp", v5);
  sub_1800B14A0((__int64)v20);
LABEL_17:
  sub_1800C5FE4(&v19);
  return v6;
}
