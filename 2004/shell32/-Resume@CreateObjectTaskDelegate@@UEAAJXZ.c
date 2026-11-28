/*
 * XREFs of ?Resume@CreateObjectTaskDelegate@@UEAAJXZ @ 0x1804005C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CreateObjectTaskDelegate::Resume(CreateObjectTaskDelegate *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 2) + 48LL))(*((_QWORD *)this + 2));
}
