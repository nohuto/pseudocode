/*
 * XREFs of ?_UpdateProxyHost@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x180051964
 * Callers:
 *     ?_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@@Z @ 0x1800510AC (-_HandleDisplayChangeNotificationInternal@CImmersiveMonitorManager@@AEAAJW4DisplayChangeSource@@.c)
 * Callees:
 *     DPA_EnumCallback @ 0x18006BAC0 (DPA_EnumCallback.c)
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180072F58 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 */

__int64 __fastcall CImmersiveMonitorManager::_UpdateProxyHost(__int64 a1, unsigned int a2)
{
  unsigned int v2; // ebx
  struct _DPA *v6; // rcx
  __int64 pData; // [rsp+20h] [rbp-28h] BYREF
  int v8; // [rsp+28h] [rbp-20h]
  __int64 v9; // [rsp+30h] [rbp-18h]

  v2 = 0;
  if ( !*(_QWORD *)(*(_QWORD *)(a1 + 400) + 8LL) )
  {
    if ( *(_DWORD *)(a1 + 380) )
    {
      v6 = *(struct _DPA **)(a1 + 232);
      pData = 0LL;
      v8 = 2;
      v9 = 0LL;
      DPA_EnumCallback(v6, CImmersiveMonitorManager::s_FindMonitorCallback, &pData);
      if ( pData )
        return (unsigned int)CImmersiveMonitorManager::_SetProxyHost(a1, pData, a2);
    }
  }
  return v2;
}
