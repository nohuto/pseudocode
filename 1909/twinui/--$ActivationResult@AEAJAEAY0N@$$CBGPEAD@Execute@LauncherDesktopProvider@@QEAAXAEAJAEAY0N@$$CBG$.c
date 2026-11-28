/*
 * XREFs of ??$ActivationResult@AEAJAEAY0N@$$CBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJAEAY0N@$$CBG$$QEAPEAD@Z @ 0x18014B330
 * Callers:
 *     ?ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18014C650 (-ActivateApplication@CDesktopAppXFileTypeExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x18001B928 (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateSz @ 0x18003A8A0 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 */

char __fastcall LauncherDesktopProvider::Execute::ActivationResult<long &,unsigned short const (&)[13],char *>(
        __int64 a1,
        int *a2,
        __int64 a3,
        LPCSTR *a4)
{
  _QWORD *v7; // rax
  int v8; // eax
  TraceLoggingHProvider v9; // r10
  int v11; // [rsp+30h] [rbp-78h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-68h] BYREF
  int *v13; // [rsp+60h] [rbp-48h]
  int v14; // [rsp+68h] [rbp-40h]
  int v15; // [rsp+6Ch] [rbp-3Ch]
  _BYTE v16[16]; // [rsp+70h] [rbp-38h] BYREF
  _BYTE v17[16]; // [rsp+80h] [rbp-28h] BYREF

  v7 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         a1,
         (void (__cdecl *)())lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( *(_DWORD *)v7[1] > 5u )
  {
    LOBYTE(v7) = TlgKeywordOn((TraceLoggingHProvider)v7[1], 0x400000000000uLL);
    if ( (_BYTE)v7 )
    {
      v8 = *a2;
      v15 = 0;
      v11 = v8;
      v13 = &v11;
      v14 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v16, L"Windows.File");
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v17, *a4);
      LOBYTE(v7) = TlgWrite(
                     v9,
                     &unk_1804F7FA4,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v7;
}
