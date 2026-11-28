/*
 * XREFs of ?AddRef@CDViewEvents@@UEAAKXZ @ 0x1804A4070
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CDViewEvents::AddRef(CDViewEvents *this)
{
  return (*(__int64 (__fastcall **)(_QWORD))(**((_QWORD **)this + 1) + 8LL))(*((_QWORD *)this + 1));
}
