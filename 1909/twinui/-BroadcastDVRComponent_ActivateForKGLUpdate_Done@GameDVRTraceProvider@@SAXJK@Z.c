/*
 * XREFs of ?BroadcastDVRComponent_ActivateForKGLUpdate_Done@GameDVRTraceProvider@@SAXJK@Z @ 0x1800A2E7C
 * Callers:
 *     Windows::Internal::ComTaskPool::CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___::Run @ 0x1800A2F80 (Windows--Internal--ComTaskPool--CTaskWrapper__lambda_a34c8618806693e8e74fc06704696ec1___--Run.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     ??0GameDVR_OutputDebug@@QEAA@PEBD@Z @ 0x1800316B0 (--0GameDVR_OutputDebug@@QEAA@PEBD@Z.c)
 *     ?StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ @ 0x180032080 (-StringCchPrintfExW@@YAJPEAG_KPEAPEAGPEA_KKPEBGZZ.c)
 *     ?get@?$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z @ 0x1800321D8 (-get@-$static_lazy@VGameDVRTraceProvider@@@details@wil@@QEAAPEAVGameDVRTraceProvider@@P6AXXZ@Z.c)
 *     ?OutputString@GameDVR_OutputDebug@@QEAAXXZ @ 0x18003228C (-OutputString@GameDVR_OutputDebug@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

void __fastcall GameDVRTraceProvider::BroadcastDVRComponent_ActivateForKGLUpdate_Done(int a1, int a2)
{
  __int64 v2; // rcx
  const struct _TlgProvider_t *v3; // rcx
  const struct _TlgProvider_t *v4; // rcx
  int v5; // [rsp+30h] [rbp-D0h]
  int v6; // [rsp+38h] [rbp-C8h]
  int v7; // [rsp+40h] [rbp-C0h] BYREF
  int v8; // [rsp+48h] [rbp-B8h] BYREF
  WCHAR OutputString[1024]; // [rsp+50h] [rbp-B0h] BYREF
  unsigned __int16 *v10; // [rsp+850h] [rbp+750h] BYREF
  unsigned __int64 v11; // [rsp+858h] [rbp+758h] BYREF
  _BYTE pData[32]; // [rsp+860h] [rbp+760h] BYREF
  int *v13; // [rsp+880h] [rbp+780h]
  int v14; // [rsp+888h] [rbp+788h]
  int v15; // [rsp+88Ch] [rbp+78Ch]
  int *v16; // [rsp+890h] [rbp+790h]
  int v17; // [rsp+898h] [rbp+798h]
  int v18; // [rsp+89Ch] [rbp+79Ch]

  v7 = a1;
  v8 = a2;
  GameDVR_OutputDebug::GameDVR_OutputDebug(
    (GameDVR_OutputDebug *)OutputString,
    "BroadcastDVRComponent_ActivateForKGLUpdate_Done");
  v5 = v7;
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"hr=0x%08X ", v5);
  v6 = v8;
  StringCchPrintfExW(v10, v11, &v10, &v11, 0, (wchar_t *)L"%S=%u ", "kglVersion", v6);
  GameDVR_OutputDebug::OutputString(OutputString);
  v3 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<GameDVRTraceProvider>::get(
                                                    v2,
                                                    (void (__cdecl *)())lambda_2ba8abda6f2a4c5834755431f5f6ef9a_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v3 > 5u )
  {
    if ( TlgKeywordOn(v3, 0x400000000000uLL) )
    {
      v15 = 0;
      v18 = 0;
      v13 = &v7;
      v16 = &v8;
      v14 = 4;
      v17 = 4;
      TlgWrite(v4, &unk_1804FA7B2, 0LL, 0LL, 4u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
}
