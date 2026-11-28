/*
 * XREFs of ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x1802A3948
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x1802A3684 (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800A8BCC (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x1802A35E4 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(const struct _GUID *a1, char *a2)
{
  unsigned int v4; // ebx
  unsigned __int64 v5; // rsi
  __int64 v6; // rdi
  __int64 v7; // rax

  v4 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = 0LL;
  v6 = 0LL;
  do
  {
    if ( v5 >= (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) )
      break;
    v7 = *(_QWORD *)((char *)CDeviceEventHandler::s_saDOCD + v6) - *(_QWORD *)&a1->Data1;
    if ( !v7 )
      v7 = *(_QWORD *)((char *)CDeviceEventHandler::s_saDOCD + v6 + 8) - *(_QWORD *)a1->Data4;
    if ( !v7 )
    {
      v4 = 1;
      CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
    }
    ++v5;
    v6 += 536LL;
  }
  while ( !v4 );
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v4;
}
