/*
 * XREFs of ??$ActivateTarget@PEBGAEAPEBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAPEBG0@Z @ 0x18001AA0C
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x18008F180 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014D390 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18001B928 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const * &,unsigned short const *>(
        __int64 a1,
        LPCWSTR *a2,
        LPCWSTR *a3,
        LPCWSTR *a4)
{
  __int64 v8; // rax
  TraceLoggingHProvider v9; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-88h] BYREF
  _BYTE v12[16]; // [rsp+50h] [rbp-68h] BYREF
  _BYTE v13[16]; // [rsp+60h] [rbp-58h] BYREF
  _BYTE v14[16]; // [rsp+70h] [rbp-48h] BYREF

  v8 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         a1,
         lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a3);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a4);
      LOBYTE(v8) = TlgWrite(
                     v9,
                     &unk_1804F7FF6,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
