/*
 * XREFs of ??$Shell_BroadcastDVRComponent_OnShellHookMessageTask@AEAIAEAPEBG@GameDVRTraceProvider@@SAXAEAIAEAPEBG@Z @ 0x18017C960
 * Callers:
 *     ?BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z @ 0x18017ECD4 (-BroadcastDVRComponent_OnShellHookMessageTask@GameDVRTraceProvider@@SAXIPEBG@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_OnShellHookMessageTask<unsigned int &,unsigned short const * &>(
        __int64 a1,
        const WCHAR **a2)
{
  _DWORD **v4; // rax
  const WCHAR *v5; // rdx
  TraceLoggingHProvider v6; // r10
  UINT32 cData; // r11d
  _BYTE pData[32]; // [rsp+30h] [rbp-58h] BYREF
  __int64 v10; // [rsp+50h] [rbp-38h]
  int v11; // [rsp+58h] [rbp-30h]
  int v12; // [rsp+5Ch] [rbp-2Ch]
  _BYTE v13[16]; // [rsp+60h] [rbp-28h] BYREF

  v4 = (_DWORD **)wil::details::static_lazy<GameDVRTraceProvider>::get(
                    a1,
                    (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
  if ( *v4[1] > 5u )
  {
    v12 = 0;
    v5 = *a2;
    v11 = 4;
    v10 = a1;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, v5);
    LODWORD(v4) = TlgWrite(v6, &unk_1804FA292, 0LL, 0LL, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v4;
}
