/*
 * XREFs of sub_180417B80 @ 0x180417B80
 * Callers:
 *     sub_180417960 @ 0x180417960 (sub_180417960.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

bool __fastcall sub_180417B80(__int64 a1, __int64 a2)
{
  char v2; // di
  __int64 v3; // rsi
  unsigned __int8 (__fastcall *v4)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  unsigned __int8 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  unsigned __int8 (__fastcall *v8)(__int64, __int64); // rbx
  __int64 v9; // rax
  char v10; // bp
  __int64 (__fastcall *v11)(__int64, __int64); // rbx
  __int64 v12; // rax
  char v13; // al

  v2 = 0;
  v3 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2);
  v4 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  if ( v4(v3, ClassInfoPtr)
    || (v6 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL),
        v7 = DirectUI::CCSysLink::GetClassInfoPtr(),
        v6(v3, v7))
    || v3 == DirectUI::Button::GetClassInfoPtr()
    || (v8 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL),
        v9 = DirectUI::ExpandoButtonGlyph::GetClassInfoPtr(),
        v8(v3, v9))
    || (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA0C8)
    || (v10 = 0, (*(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL))(v3, qword_1806DA020)) )
  {
    v10 = 1;
  }
  v11 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v3 + 80LL);
  v12 = DirectUI::CCBaseCheckRadioButton::GetClassInfoPtr();
  v13 = v11(v3, v12);
  if ( v10 )
    return v13 == 0;
  return v2;
}
