/*
 * XREFs of ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x1800BD0A4
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x18018F494 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     _TlgKeywordOn @ 0x18001F954 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x18001F980 (_TlgWrite.c)
 *     _TlgCreateWsz @ 0x18003AF24 (_TlgCreateWsz.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     ?Provider@DesktopAppXProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1801901C8 (-Provider@DesktopAppXProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 */

char __fastcall DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int,unsigned long &,unsigned short const *>(
        LPCWSTR *a1,
        LPCWSTR *a2,
        __int64 a3,
        __int64 a4,
        const WCHAR **a5)
{
  const struct _TlgProvider_t *v9; // rax
  const WCHAR *v10; // rdx
  TraceLoggingHProvider v11; // r10
  _BYTE pData[32]; // [rsp+30h] [rbp-98h] BYREF
  _BYTE v14[16]; // [rsp+50h] [rbp-78h] BYREF
  _BYTE v15[16]; // [rsp+60h] [rbp-68h] BYREF
  __int64 v16; // [rsp+70h] [rbp-58h]
  int v17; // [rsp+78h] [rbp-50h]
  int v18; // [rsp+7Ch] [rbp-4Ch]
  __int64 v19; // [rsp+80h] [rbp-48h]
  int v20; // [rsp+88h] [rbp-40h]
  int v21; // [rsp+8Ch] [rbp-3Ch]
  _BYTE v22[16]; // [rsp+90h] [rbp-38h] BYREF

  v9 = DesktopAppXProvider::Provider();
  if ( *(_DWORD *)v9 > 5u )
  {
    LOBYTE(v9) = TlgKeywordOn(v9, 0x400000000000uLL);
    if ( (_BYTE)v9 )
    {
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v14, *a1);
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v15, *a2);
      v18 = 0;
      v21 = 0;
      v10 = *a5;
      v17 = 4;
      v20 = 4;
      v16 = a3;
      v19 = a4;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v22, v10);
      LOBYTE(v9) = TlgWrite(v11, &unk_1804FB1A8, 0LL, 0LL, 7u, (EVENT_DATA_DESCRIPTOR *)pData);
    }
  }
  return (char)v9;
}
