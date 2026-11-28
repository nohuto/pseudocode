/*
 * XREFs of ?Write@CIStreamAdapter@@UEAAJPEBXKPEAK@Z @ 0x1802405C0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1802A89D0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CIStreamAdapter::Write(CIStreamAdapter *this, const void *a2, __int64 a3, unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, const void *, __int64, unsigned int *, _QWORD))(**((_QWORD **)this + 1)
                                                                                          + 16LL))(
           *((_QWORD *)this + 1),
           a2,
           a3,
           a4,
           0LL);
}
