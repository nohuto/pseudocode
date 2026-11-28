/*
 * XREFs of ?Read@CStreamWithLayoutType@@UEAAJPEAXKPEAK@Z @ 0x180051E30
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStreamWithLayoutType::Read(CStreamWithLayoutType *this, void *a2, __int64 a3, unsigned int *a4)
{
  return (*(__int64 (__fastcall **)(_QWORD, void *, __int64, unsigned int *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3,
           a4);
}
