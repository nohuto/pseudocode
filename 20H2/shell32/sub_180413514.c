/*
 * XREFs of sub_180413514 @ 0x180413514
 * Callers:
 *     sub_1804133D4 @ 0x1804133D4 (sub_1804133D4.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_180413514(DirectUI::Button *a1)
{
  __int64 v2; // rdi
  __int64 (__fastcall *v3)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax
  int result; // eax

  v2 = (*(__int64 (__fastcall **)(DirectUI::Button *))(*(_QWORD *)a1 + 280LL))(a1);
  v3 = *(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v2 + 80LL);
  ClassInfoPtr = DirectUI::Button::GetClassInfoPtr();
  result = v3(v2, ClassInfoPtr);
  if ( (_BYTE)result )
    return DirectUI::Button::SetPressed(a1, 0);
  return result;
}
