/*
 * XREFs of ?s_DeviceAlreadyHandledByDXP@CDeviceEventHandler@@CAHAEBU_GUID@@PEBG@Z @ 0x18026EC94
 * Callers:
 *     ?s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z @ 0x18026E9EC (-s_ConditionallyLaunchDXP@CDeviceEventHandler@@CAJAEBU_GUID@@PEBGHPEAH2PEAPEAG@Z.c)
 * Callees:
 *     ?Enter@CCritSecDelayInitBase@@QEAAXXZ @ 0x1800B7074 (-Enter@CCritSecDelayInitBase@@QEAAXXZ.c)
 *     ?s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z @ 0x18026E950 (-s_AddInterfaceToDXPHandledList@CDeviceEventHandler@@CAJAEBU_GUID@@PEBG@Z.c)
 */

__int64 __fastcall CDeviceEventHandler::s_DeviceAlreadyHandledByDXP(const struct _GUID *a1, char *a2)
{
  unsigned int v4; // ebx
  int v5; // edi
  _QWORD *v6; // rcx
  __int64 v7; // rax

  v4 = 0;
  CCritSecDelayInitBase::Enter((_RTL_RUN_ONCE *)&CDeviceEventHandler::s_csAutoplayPrompt);
  v5 = 0;
  do
  {
    if ( v5 >= (unsigned __int64)*(&CDeviceEventHandler::s_saDOCD + 1) )
      break;
    v6 = (char *)CDeviceEventHandler::s_saDOCD + 536 * v5;
    v7 = *v6 - *(_QWORD *)&a1->Data1;
    if ( *v6 == *(_QWORD *)&a1->Data1 )
      v7 = v6[1] - *(_QWORD *)a1->Data4;
    if ( !v7 )
    {
      v4 = 1;
      CDeviceEventHandler::s_AddInterfaceToDXPHandledList(a1, a2);
    }
    ++v5;
  }
  while ( !v4 );
  LeaveCriticalSection(&CDeviceEventHandler::s_csAutoplayPrompt);
  return v4;
}
