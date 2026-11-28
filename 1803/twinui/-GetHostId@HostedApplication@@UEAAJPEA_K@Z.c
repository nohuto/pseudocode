/*
 * XREFs of ?GetHostId@HostedApplication@@UEAAJPEA_K@Z @ 0x1800BEB50
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall HostedApplication::GetHostId(HostedApplication *this, unsigned __int64 *a2)
{
  return (*(__int64 (__fastcall **)(_QWORD, unsigned __int64 *))(**((_QWORD **)this + 7) + 576LL))(
           *((_QWORD *)this + 7),
           a2);
}
