/*
 * XREFs of WppCleanupUm @ 0x14002F788
 * Callers:
 *     WinMain @ 0x140020900 (WinMain.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  CSession *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( *((_QWORD *)v0 + 1) )
      {
        result = EtwUnregisterTraceGuids();
        *((_QWORD *)v0 + 1) = 0LL;
      }
      v0 = *(CSession **)v0;
    }
    WPP_GLOBAL_Control = (CSession *)&WPP_GLOBAL_Control;
  }
  return result;
}
