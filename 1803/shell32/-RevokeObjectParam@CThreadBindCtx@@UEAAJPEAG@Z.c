/*
 * XREFs of ?RevokeObjectParam@CThreadBindCtx@@UEAAJPEAG@Z @ 0x1800278F0
 * Callers:
 *     ?Release@CThreadBindCtxLifetime@@UEAAKXZ @ 0x1800277C0 (-Release@CThreadBindCtxLifetime@@UEAAKXZ.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall CThreadBindCtx::RevokeObjectParam(CThreadBindCtx *this, unsigned __int16 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int16 *))(**((_QWORD **)this + 2) + 96LL))(
           *((_QWORD *)this + 2),
           a2);
}
