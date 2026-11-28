/*
 * XREFs of ?Release@CDViewEvents@@UEAAKXZ @ 0x180436200
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDViewEvents::Release(CDViewEvents *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 16LL))(*((_QWORD *)this + 1));
}
