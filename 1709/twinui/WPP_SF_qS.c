/*
 * XREFs of WPP_SF_qS @ 0x1801CAE54
 * Callers:
 *     _lambda_b4df6fa952f767e8ab0bab6787ef8640_::operator() @ 0x1801C81D0 (_lambda_b4df6fa952f767e8ab0bab6787ef8640_--operator().c)
 *     ?PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z @ 0x1801C9100 (-PrepareForAppActivation@CBackStackMusicPlayActivationInfo@@UEAAJPEAUHSTRING__@@@Z.c)
 *     ?Shutdown@MiracastConnection@@QEAAXXZ @ 0x1803C32E8 (-Shutdown@MiracastConnection@@QEAAXXZ.c)
 *     ?StartConnection@MiracastConnection@@QEAAX_N@Z @ 0x1803C33C4 (-StartConnection@MiracastConnection@@QEAAX_N@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall WPP_SF_qS(TRACEHANDLE Logger, USHORT id, const _GUID *TraceGuid, const void *_a1, const wchar_t *_a2)
{
  const wchar_t *v5; // r9
  __int64 v6; // rax
  __int64 v7; // rax
  const void *v8; // [rsp+78h] [rbp+20h] BYREF

  v8 = _a1;
  v5 = _a2;
  if ( _a2 )
  {
    v6 = -1LL;
    do
      ++v6;
    while ( _a2[v6] );
    v7 = v6 + 1;
  }
  else
  {
    v7 = 5LL;
  }
  if ( !_a2 )
    v5 = L"NULL";
  TraceMessage(Logger, 0x2Bu, TraceGuid, id, &v8, 8LL, v5, 2 * v7, 0LL);
}
