/*
 * XREFs of sub_1804529AC @ 0x1804529AC
 * Callers:
 *     sub_18045351C @ 0x18045351C (sub_18045351C.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804529AC(__int64 a1)
{
  __int64 v1; // rdi
  unsigned __int8 (__fastcall *v2)(__int64, __int64); // rbx
  __int64 ClassInfoPtr; // rax

  v1 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)a1 + 280LL))(a1);
  v2 = *(unsigned __int8 (__fastcall **)(__int64, __int64))(*(_QWORD *)v1 + 80LL);
  ClassInfoPtr = DirectUI::HWNDHost::GetClassInfoPtr();
  return v2(v1, ClassInfoPtr);
}
