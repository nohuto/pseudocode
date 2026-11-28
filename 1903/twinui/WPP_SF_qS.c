/*
 * XREFs of WPP_SF_qS @ 0x180396B58
 * Callers:
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x180395964 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x180395A40 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qS(TRACEHANDLE Logger, USHORT id, const _GUID *_a1, const void *_a2, const _GUID *Logger_0)
{
  const _GUID *v5; // r8
  __int64 v6; // rax
  __int64 v7; // rax
  const void *v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = _a2;
  v5 = Logger_0;
  if ( Logger_0 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( *((_WORD *)&Logger_0->Data1 + v6) );
    v7 = 2 * v6 + 2;
  }
  else
  {
    v7 = 10LL;
  }
  if ( !Logger_0 )
    v5 = &EventDataCount;
  TraceMessage(Logger, 0x2Bu, WPP_65ee2461a23a36464140e43cbdd6f373_Traceguids, id, &v8, 8LL, v5, v7, 0LL);
}
