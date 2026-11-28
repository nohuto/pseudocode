/*
 * XREFs of ?StartListenerThread@AgentETWConsumer@Diagnostics@Microsoft@@UEAA?AU?$pair@V?$basic_string_view@DU?$char_traits@D@std@@@std@@V?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@@std@@XZ @ 0x1801C0E70
 * Callers:
 *     <none>
 * Callees:
 *     ?reset@?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18003BCA4 (-reset@-$unique_storage@U-$handle_null_resource_policy@P6AHPEAX@Z$1-CloseHandle@@YAH0@Z@details@.c)
 */

_QWORD *__fastcall Microsoft::Diagnostics::AgentETWConsumer::StartListenerThread(void **lpParameter, _QWORD *a2)
{
  HANDLE Thread; // rax
  _QWORD *result; // rax

  Thread = CreateThread(
             0LL,
             0xB000uLL,
             Microsoft::Diagnostics::AgentETWConsumer::StaticListenerThreadProc,
             lpParameter,
             0,
             0LL);
  wil::details::unique_storage<wil::details::handle_null_resource_policy<int (*)(void *),&int CloseHandle(void *)>>::reset(
    lpParameter + 52,
    Thread);
  a2[1] = 0LL;
  *a2 = &psz;
  result = a2;
  a2[2] = -1LL;
  return result;
}
