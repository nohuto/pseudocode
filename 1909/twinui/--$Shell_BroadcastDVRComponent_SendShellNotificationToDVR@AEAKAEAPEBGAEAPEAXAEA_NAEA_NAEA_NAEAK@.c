/*
 * XREFs of ??$Shell_BroadcastDVRComponent_SendShellNotificationToDVR@AEAKAEAPEBGAEAPEAXAEA_NAEA_NAEA_NAEAK@GameDVRTraceProvider@@SAXAEAKAEAPEBGAEAPEAXAEA_N330@Z @ 0x18017CB48
 * Callers:
 *     ?BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z @ 0x18017F104 (-BroadcastDVRComponent_SendShellNotificationToDVR@GameDVRTraceProvider@@SAXKPEBGPEAX_N22K@Z.c)
 * Callees:
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

int __fastcall GameDVRTraceProvider::Shell_BroadcastDVRComponent_SendShellNotificationToDVR<unsigned long &,unsigned short const * &,void * &,bool &,bool &,bool &,unsigned long &>(
        __int64 a1,
        const WCHAR **a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        __int64 a7)
{
  _DWORD **v11; // rax
  const WCHAR *v12; // rdx
  TraceLoggingHProvider v13; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-71h] BYREF
  __int64 v16; // [rsp+50h] [rbp-51h]
  __int64 v17; // [rsp+58h] [rbp-49h]
  _BYTE v18[16]; // [rsp+60h] [rbp-41h] BYREF
  __int64 v19; // [rsp+70h] [rbp-31h]
  __int64 v20; // [rsp+78h] [rbp-29h]
  __int64 v21; // [rsp+80h] [rbp-21h]
  __int64 v22; // [rsp+88h] [rbp-19h]
  __int64 v23; // [rsp+90h] [rbp-11h]
  __int64 v24; // [rsp+98h] [rbp-9h]
  __int64 v25; // [rsp+A0h] [rbp-1h]
  __int64 v26; // [rsp+A8h] [rbp+7h]
  __int64 v27; // [rsp+B0h] [rbp+Fh]
  __int64 v28; // [rsp+B8h] [rbp+17h]

  v11 = (_DWORD **)wil::details::static_lazy<GameDVRTraceProvider>::get(
                     a1,
                     (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_);
  if ( *v11[1] > 5u )
  {
    v12 = *a2;
    v16 = a1;
    v17 = 4LL;
    TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v12);
    v23 = a5;
    v25 = a6;
    v27 = a7;
    v19 = a3;
    v20 = 8LL;
    v21 = a4;
    v22 = 1LL;
    v24 = 1LL;
    v26 = 1LL;
    v28 = 4LL;
    LODWORD(v11) = TlgWrite(v13, &unk_1804FA1D2, 0LL, 0LL, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  return (int)v11;
}
