/*
 * XREFs of ?CompareMonitorInfo@ImmersiveMonitorInfo@@QEAA?AW4IMMERSIVE_MONITOR_DISPLAY_CHANGE_FLAGS@@PEAU1@@Z @ 0x18024E114
 * Callers:
 *     ?_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@Z @ 0x180251568 (-_SetProxyHost@CImmersiveMonitorManager@@AEAAJPEAUImmersiveMonitorInfo@@W4DisplayChangeSource@@@.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall ImmersiveMonitorInfo::CompareMonitorInfo(__int64 a1, __int64 a2)
{
  int v4; // ebx
  unsigned int v5; // ecx
  unsigned int v6; // edx

  if ( a2 )
  {
    v4 = 72;
    if ( *(_QWORD *)a1 == *(_QWORD *)a2 )
      v4 = 64;
    if ( !EqualRect((const RECT *)(a1 + 48), (const RECT *)(a2 + 48)) )
      v4 |= 1u;
    if ( !EqualRect((const RECT *)(a1 + 64), (const RECT *)(a2 + 64)) )
      v4 |= 0x10u;
    v5 = v4 | 4;
    if ( *(_DWORD *)(a1 + 80) == *(_DWORD *)(a2 + 80) )
      v5 = v4;
    v6 = v5 | 2;
    if ( *(_BYTE *)(a1 + 44) == *(_BYTE *)(a2 + 44) )
      return v5;
  }
  else
  {
    return 95;
  }
  return v6;
}
