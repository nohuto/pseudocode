/*
 * XREFs of WPP_SF_lSl @ 0x180396A70
 * Callers:
 *     ?Startup@DevicesCharmProjectionManager@@UEAAJXZ @ 0x180395D30 (-Startup@DevicesCharmProjectionManager@@UEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_lSl(
        TRACEHANDLE Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        int _a3,
        const _GUID *Logger_0,
        int id)
{
  const _GUID *v6; // rdx
  __int64 v7; // rax
  __int64 v8; // rax
  int v9; // [rsp+88h] [rbp+20h] BYREF

  v9 = _a3;
  v6 = Logger_0;
  if ( Logger_0 )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( *((_WORD *)&Logger_0->Data1 + v7) );
    v8 = 2 * v7 + 2;
  }
  else
  {
    v8 = 10LL;
  }
  if ( !Logger_0 )
    v6 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids, 0x21u, &v9, 4LL, v6, v8, &id, 4LL, 0LL);
}
