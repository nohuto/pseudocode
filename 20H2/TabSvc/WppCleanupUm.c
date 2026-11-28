/*
 * XREFs of WppCleanupUm @ 0x18001EA58
 * Callers:
 *     ?ServiceMain@CServiceModule@@SAXKPEAPEAG@Z @ 0x1800199E0 (-ServiceMain@CServiceModule@@SAXKPEAPEAG@Z.c)
 *     ?ServiceStopCallback@CServiceModule@@SAXPEAXE@Z @ 0x18001A4D0 (-ServiceStopCallback@CServiceModule@@SAXPEAXE@Z.c)
 * Callees:
 *     <none>
 */

__int64 WppCleanupUm()
{
  _QWORD *v0; // rbx
  __int64 result; // rax

  v0 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (_UNKNOWN *)&WPP_GLOBAL_Control )
  {
    while ( v0 )
    {
      if ( v0[1] )
      {
        result = EtwUnregisterTraceGuids();
        v0[1] = 0LL;
      }
      v0 = (_QWORD *)*v0;
    }
    WPP_GLOBAL_Control = &WPP_GLOBAL_Control;
  }
  return result;
}
