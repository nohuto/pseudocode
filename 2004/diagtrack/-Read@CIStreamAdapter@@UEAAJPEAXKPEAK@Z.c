/*
 * XREFs of ?Read@CIStreamAdapter@@UEAAJPEAXKPEAK@Z @ 0x18023F0A0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A7540 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIStreamAdapter::Read(CIStreamAdapter *this, void *a2, __int64 a3, unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned int *, _QWORD))(**((_QWORD **)this + 1) + 8LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           0LL);
}
