/*
 * XREFs of ?GetIconLocation@CExtractIconWForA@@UEAAJIPEADIPEAHPEAI@Z @ 0x180207FD0
 * Callers:
 *     <none>
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExtractIconWForA::GetIconLocation(CExtractIconWForA *this, __int64 a2, char *a3)
{
  return (*(__int64 (__fastcall **)(_QWORD, __int64, char *))(**((_QWORD **)this + 3) + 24LL))(
           *((_QWORD *)this + 3),
           a2,
           a3);
}
