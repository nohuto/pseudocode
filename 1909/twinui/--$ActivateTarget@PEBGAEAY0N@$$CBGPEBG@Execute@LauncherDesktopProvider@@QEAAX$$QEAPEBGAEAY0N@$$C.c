/*
 * XREFs of ??$ActivateTarget@PEBGAEAY0N@$$CBGPEBG@Execute@LauncherDesktopProvider@@QEAAX$$QEAPEBGAEAY0N@$$CBG0@Z @ 0x18014B264
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C650 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18001B928 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall LauncherDesktopProvider::Execute::ActivateTarget<unsigned short const *,unsigned short const (&)[13],unsigned short const *>(
        __int64 a1,
        LPCWSTR *a2,
        __int64 a3,
        LPCWSTR *a4)
{
  _QWORD *v7; // rax
  TraceLoggingHProvider v8; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v11[16]; // [rsp+50h] [rbp-58h] BYREF
  _BYTE v12[16]; // [rsp+60h] [rbp-48h] BYREF
  _BYTE v13[16]; // [rsp+70h] [rbp-38h] BYREF

  v7 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         a1,
         (void (__cdecl *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v7[1] > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v11, *a2);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v12, L"Windows.File");
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v13, *a4);
      LOBYTE(v7) = TlgWrite(
                     v8,
                     &unk_1804F7FF6,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
