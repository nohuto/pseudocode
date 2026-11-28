/*
 * XREFs of ??$ActivationShellExecuteError@PEBGPEBGHAEAKPEBG@Activation@DesktopAppXProvider@@SAX$$QEAPEBG0$$QEAHAEAK0@Z @ 0x1800B9028
 * Callers:
 *     ?InnerActivate@DesktopAppXActivator@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$handle_null_resource_policy@P6AHPEAX@Z$1?CloseHandle@@YAH0@Z@details@wil@@@details@wil@@@wil@@PEAUHSTRING__@@PEBG1KKPEAUIInspectable@@VActivation@DesktopAppXProvider@@@Z @ 0x180190684 (-InnerActivate@DesktopAppXActivator@@AEAA-AV-$unique_any_t@V-$unique_storage@U-$handle_null_reso.c)
 * Callees:
 *     _TlgCreateWsz @ 0x1800689A4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180069B84 (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180069BB0 (_TlgWrite.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     ?Provider@DesktopAppXProvider@@SAQEBU_TlgProvider_t@@XZ @ 0x1801913B8 (-Provider@DesktopAppXProvider@@SAQEBU_TlgProvider_t@@XZ.c)
 */

void __fastcall DesktopAppXProvider::Activation::ActivationShellExecuteError<unsigned short const *,unsigned short const *,int,unsigned long &,unsigned short const *>(
        const wchar_t **applicationUserModelId,
        const wchar_t **packageRelativeExecutable,
        int *shellExecuteError,
        unsigned int *lastError,
        const wchar_t **processPath)
{
  const _TlgProvider_t *v9; // rax
  const wchar_t *v10; // rdx
  const _TlgProvider_t *v11; // r10
  _EVENT_DATA_DESCRIPTOR _TlgData[7]; // [rsp+30h] [rbp-98h] BYREF

  v9 = DesktopAppXProvider::Provider();
  if ( v9->LevelPlus1 > 5 )
  {
    if ( TlgKeywordOn(v9, 0x400000000000uLL) )
    {
      TlgCreateWsz(&_TlgData[2], *applicationUserModelId);
      TlgCreateWsz(&_TlgData[3], *packageRelativeExecutable);
      _TlgData[4].Reserved = 0;
      _TlgData[5].Reserved = 0;
      v10 = *processPath;
      _TlgData[4].Size = 4;
      _TlgData[5].Size = 4;
      _TlgData[4].Ptr = (unsigned __int64)shellExecuteError;
      _TlgData[5].Ptr = (unsigned __int64)lastError;
      TlgCreateWsz(&_TlgData[6], v10);
      TlgWrite(v11, (char *)&TlgEvent_148._TlgChannel, 0LL, 0LL, 7u, _TlgData);
    }
  }
}
