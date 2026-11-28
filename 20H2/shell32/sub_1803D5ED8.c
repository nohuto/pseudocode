/*
 * XREFs of sub_1803D5ED8 @ 0x1803D5ED8
 * Callers:
 *     sub_1803D28F0 @ 0x1803D28F0 (sub_1803D28F0.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_1803D5ED8(__int64 a1, __int64 a2)
{
  __int64 v2; // rsi
  __int64 (__fastcall *v3)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  char v5; // di
  __int64 (__fastcall *v6)(__int64, __int64); // rbx
  __int64 v7; // rax
  char v8; // cl
  char result; // al

  v2 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a2 + 280LL))(a2);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  ClassInfoPtr = DirectUI::CCPushButton::GetClassInfoPtr();
  v5 = v3(v2, ClassInfoPtr);
  v6 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  v7 = DirectUI::AccessibleButton::GetClassInfoPtr();
  v8 = v6(v2, v7);
  result = 0;
  if ( v5 || v8 )
    return 1;
  return result;
}
