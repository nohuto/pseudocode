/*
 * XREFs of WPP_SF_qsSSS @ 0x1803B1780
 * Callers:
 *     ?_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z @ 0x1803AE468 (-_ActivateApplication@SharingUI@@AEAAXPEAUEvent@DirectUI@@@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qsSSS(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        const char *_a4,
        const wchar_t *_a5,
        const wchar_t *Logger_0,
        const wchar_t *id)
{
  __int64 v8; // rax
  __int64 v10; // rdx
  __int64 v11; // rcx
  __int64 v12; // rcx
  const void *v13; // [rsp+A8h] [rbp+20h] BYREF

  v13 = _a3;
  v8 = -1LL;
  if ( id )
  {
    v10 = -1LL;
    do
      ++v10;
    while ( id[v10] );
  }
  if ( Logger_0 )
  {
    v11 = -1LL;
    do
      ++v11;
    while ( Logger_0[v11] );
  }
  if ( _a5 )
  {
    v12 = -1LL;
    do
      ++v12;
    while ( _a5[v12] );
  }
  if ( _a4 )
  {
    do
      ++v8;
    while ( _a4[v8] );
  }
  EtwTraceMessage(Logger, 43LL, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, 14LL, &v13);
}
