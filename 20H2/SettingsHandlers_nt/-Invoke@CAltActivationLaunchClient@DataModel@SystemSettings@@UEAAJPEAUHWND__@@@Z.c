/*
 * XREFs of ?Invoke@CAltActivationLaunchClient@DataModel@SystemSettings@@UEAAJPEAUHWND__@@@Z @ 0x180089580
 * Callers:
 *     <none>
 * Callees:
 *     ?OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z @ 0x1800174EC (-OnValueChanged@CSettingBase@DataModel@SystemSettings@@QEAAXPEBG@Z.c)
 *     ?CheckToBreakOnFailure@?$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z @ 0x18008D780 (-CheckToBreakOnFailure@-$CBreakOnFailureT@VCEmptyType@@@@SAXJ@Z.c)
 *     ?LogHResultEvent@?$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z @ 0x18008D7F4 (-LogHResultEvent@-$CChkMacroETWLoggerT@VCEmptyType@@@@SAXJ@Z.c)
 *     memset_0 @ 0x18023D59D (memset_0.c)
 */

__int64 __fastcall SystemSettings::DataModel::CAltActivationLaunchClient::Invoke(
        SystemSettings::DataModel::CAltActivationLaunchClient *this,
        HWND a2)
{
  const WCHAR *v2; // rbp
  char v3; // bl
  int v5; // esi
  signed int LastError; // eax
  unsigned int v7; // ecx
  SHELLEXECUTEINFOW pExecInfo; // [rsp+20h] [rbp-78h] BYREF

  v2 = (const WCHAR *)*((_QWORD *)this + 31);
  v3 = 0;
  v5 = 0;
  if ( v2 && *v2 )
  {
    memset_0(&pExecInfo, 0, sizeof(pExecInfo));
    pExecInfo.cbSize = 112;
    pExecInfo.lpFile = v2;
    pExecInfo.nShow = 1;
    pExecInfo.fMask = 67110464;
    ShellExecuteExW(&pExecInfo);
  }
  else
  {
    v5 = -2147024883;
    CBreakOnFailureT<CEmptyType>::CheckToBreakOnFailure(2147942413LL);
  }
  LastError = GetLastError();
  if ( v5 )
    goto LABEL_9;
  v7 = (unsigned __int16)LastError | 0x80070000;
  if ( LastError <= 0 )
    v7 = LastError;
  if ( v7 )
LABEL_9:
    v3 = 1;
  *((_BYTE *)this + 256) = v3;
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsApplicable");
  SystemSettings::DataModel::CSettingBase::OnValueChanged(this, L"IsLaunchError");
  CChkMacroETWLoggerT<CEmptyType>::LogHResultEvent(0LL);
  return 0LL;
}
