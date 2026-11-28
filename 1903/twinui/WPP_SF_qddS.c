/*
 * XREFs of WPP_SF_qddS @ 0x1803B15C4
 * Callers:
 *     ?_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z @ 0x1803AEC14 (-_ConvertHResultIntoUserMessage@SharingUI@@AEAAXW4ShareSqmSourceAppErrorType@@JPEBG_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qddS(
        unsigned __int64 Logger,
        unsigned __int16 _a1,
        const _GUID *_a2,
        const void *_a3,
        int _a4,
        int Logger_0,
        const wchar_t *id)
{
  __int64 v7; // rax
  const void *v8; // [rsp+98h] [rbp+20h] BYREF

  v8 = _a3;
  if ( id )
  {
    v7 = -1LL;
    do
      ++v7;
    while ( id[v7] );
  }
  EtwTraceMessage(Logger, 43LL, WPP_1aa1daac233630f6e46adfadfdcac410_Traceguids, 30LL, &v8);
}
