/*
 * XREFs of _DesktopAppXActivator::InnerActivate_::_1_::dtor$7 @ 0x18018FA7A
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$MoveOnCopy@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@Internal@Windows@@QEAA@XZ @ 0x18003264C (--1-$MoveOnCopy@V-$unique_any_t@V-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-Cl.c)
 */

int __fastcall DesktopAppXActivator::InnerActivate_::_1_::dtor_7(__int64 a1, __int64 a2)
{
  int result; // eax

  result = *(_DWORD *)(a2 + 68) & 1;
  if ( result )
  {
    *(_DWORD *)(a2 + 68) &= ~1u;
    return Windows::Internal::MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>::~MoveOnCopy<wil::unique_any_t<wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>>>(*(void ***)(a2 + 288));
  }
  return result;
}
