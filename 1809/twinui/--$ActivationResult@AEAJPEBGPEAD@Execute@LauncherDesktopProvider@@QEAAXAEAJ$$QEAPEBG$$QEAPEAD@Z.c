/*
 * XREFs of ??$ActivationResult@AEAJPEBGPEAD@Execute@LauncherDesktopProvider@@QEAAXAEAJ$$QEAPEBG$$QEAPEAD@Z @ 0x180019A90
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019250 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 *     ?ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z @ 0x18012BD80 (-ActivateApplication@CDesktopAppXProtocolExecuteCommand@@MEAAXPEAUIDesktopAppXActivator@@@Z.c)
 * Callees:
 *     ?get@?$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AXXZ@Z @ 0x180019B7C (-get@-$static_lazy@VLauncherDesktopProvider@@@details@wil@@QEAAPEAVLauncherDesktopProvider@@P6AX.c)
 *     _TlgCreateSz @ 0x180043F44 (_TlgCreateSz.c)
 *     _TlgCreateWsz @ 0x180044414 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180048CA8 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180048CD4 (_TlgWrite.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 */

char __fastcall LauncherDesktopProvider::Execute::ActivationResult<long &,unsigned short const *,char *>(
        __int64 a1,
        int *a2,
        const WCHAR **a3,
        LPCSTR *a4)
{
  __int64 v8; // rax
  int v9; // eax
  const WCHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  int v13; // [rsp+30h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+40h] [rbp-78h] BYREF
  int *v15; // [rsp+60h] [rbp-58h]
  int v16; // [rsp+68h] [rbp-50h]
  int v17; // [rsp+6Ch] [rbp-4Ch]
  _BYTE v18[16]; // [rsp+70h] [rbp-48h] BYREF
  _BYTE v19[16]; // [rsp+80h] [rbp-38h] BYREF

  v8 = wil::details::static_lazy<LauncherDesktopProvider>::get(
         a1,
         lambda_c5d369228804ab8a268c6f868244a065_::_lambda_invoker_cdecl_);
  if ( **(_DWORD **)(v8 + 8) > 5u )
  {
    LOBYTE(v8) = TlgKeywordOn(*(TraceLoggingHProvider *)(v8 + 8), 0x400000000000uLL);
    if ( (_BYTE)v8 )
    {
      v9 = *a2;
      v10 = *a3;
      v17 = 0;
      v13 = v9;
      v15 = &v13;
      v16 = 4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v18, v10);
      TlgCreateSz((PEVENT_DATA_DESCRIPTOR)v19, *a4);
      LOBYTE(v8) = TlgWrite(
                     v11,
                     &unk_1804DA58E,
                     (LPCGUID)(*(_QWORD *)(a1 + 48) + 8LL),
                     0LL,
                     5u,
                     (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return v8;
}
