/*
 * XREFs of _DesktopAppXActivator::InnerActivate_::_1_::dtor$6 @ 0x180171030
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x180043AD0 (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 */

int __fastcall DesktopAppXActivator::InnerActivate_::_1_::dtor_6(__int64 a1, __int64 a2)
{
  int result; // eax

  result = *(_DWORD *)(a2 + 72) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 72) &= ~1u;
    return Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(*(void ***)(a2 + 288));
  }
  return result;
}
