/*
 * XREFs of ?reset@?$unique_storage@U?$handle_invalid_resource_policy@P6AHPEAX@Z$1?FindCloseChangeNotification@@YAH0@Z@details@wil@@@details@wil@@QEAAXPEAX@Z @ 0x18011D534
 * Callers:
 *     ?ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ @ 0x18010F558 (-ConstructThreadWaitHandles@ScenarioManager@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ?RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ @ 0x180115E64 (-RuleUpdateThreadProc@ScenarioManager@Diagnostics@Microsoft@@AEAAKXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall wil::details::unique_storage<wil::details::handle_invalid_resource_policy<int (*)(void *),&int FindCloseChangeNotification(void *)>>::reset(
        void **a1,
        void *a2)
{
  void *v2; // rbp
  DWORD LastError; // ebx

  v2 = *a1;
  if ( (char *)*a1 - 1 <= (char *)0xFFFFFFFFFFFFFFFDLL )
  {
    LastError = GetLastError();
    FindCloseChangeNotification(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
