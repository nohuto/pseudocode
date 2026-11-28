/*
 * XREFs of ?_ReadDesktopIni@CMtPtRemote@@AEAAXXZ @ 0x1803FED60
 * Callers:
 *     ?_Init@CMtPtRemote@@AEAAJPEBG0H@Z @ 0x1803FEABC (-_Init@CMtPtRemote@@AEAAJPEBG0H@Z.c)
 *     ?_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z @ 0x1803FEE40 (-_ReadDesktopIniThreadProc@CMtPtRemote@@CAKPEAX@Z.c)
 * Callees:
 *     SHChangeNotify @ 0x18002B030 (SHChangeNotify.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     GetShellClassInfo @ 0x1801AC6C4 (GetShellClassInfo.c)
 *     ?_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ @ 0x180200E90 (-_UpdateCommentFromDesktopINI@CMountPoint@@IEAAXXZ.c)
 *     ?_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ @ 0x1803B2B34 (-_IsAutoRunDriveAndEnabledByPolicy@CMountPoint@@QEAAHXZ.c)
 *     ?_ProcessAutoRunFile@CMountPoint@@QEAAHXZ @ 0x1803B2C04 (-_ProcessAutoRunFile@CMountPoint@@QEAAHXZ.c)
 *     ?RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z @ 0x1803B3984 (-RSSetTextValue@CRegSupport@@QEAAHPEBG00K@Z.c)
 *     ?RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z @ 0x1803B3A10 (-RSSubKeyExist@CRegSupport@@UEAAHPEBG@Z.c)
 */

void __fastcall CMtPtRemote::_ReadDesktopIni(CMtPtRemote *this)
{
  int v2; // ebx
  unsigned __int16 v3[264]; // [rsp+30h] [rbp-228h] BYREF

  CMountPoint::_UpdateCommentFromDesktopINI((WCHAR *)this);
  v2 = 0;
  if ( !(unsigned int)GetShellClassInfo((PCWSTR)this + 26, (__int64)L"NetShareDisplayName", v3) )
    v3[0] = 0;
  CRegSupport::RSSetTextValue(this, 0LL, L"_LabelFromDesktopINI", v3, 0);
  CMountPoint::_ProcessAutoRunFile(this);
  if ( (unsigned int)CMountPoint::_IsAutoRunDriveAndEnabledByPolicy((const WCHAR *)this)
    && (unsigned int)CRegSupport::RSSubKeyExist(this, L"Shell") )
  {
    v2 = 1;
  }
  *(_DWORD *)(*((_QWORD *)this + 72) + 176LL) = v2;
  SHChangeNotify(0x20000, 5u, (char *)this + 52, (char *)this + 52);
}
