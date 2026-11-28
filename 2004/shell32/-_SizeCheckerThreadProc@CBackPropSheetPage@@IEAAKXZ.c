/*
 * XREFs of ?_SizeCheckerThreadProc@CBackPropSheetPage@@IEAAKXZ @ 0x1804EA00C
 * Callers:
 *     ?SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z @ 0x1804E8110 (-SizeCheckerThreadProc@CBackPropSheetPage@@KAKPEAX@Z.c)
 * Callees:
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180034100 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800A4AEC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     McGenEventWrite_EtwEventWriteTransfer @ 0x1800BEC50 (McGenEventWrite_EtwEventWriteTransfer.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?GetWallpaperDirName@@YAHPEAGH@Z @ 0x1804E709C (-GetWallpaperDirName@@YAHPEAGH@Z.c)
 *     ?Release@CBackPropSheetPage@@UEAAKXZ @ 0x1804E80A0 (-Release@CBackPropSheetPage@@UEAAKXZ.c)
 *     ?_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z @ 0x1804E87C0 (-_CalcSizeFromDir@CBackPropSheetPage@@AEAAJPEBGPEAKH@Z.c)
 *     ?_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804E89E8 (-_GetHardDirThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804E8BB8 (-_GetKidsThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804E8D18 (-_GetPlus95ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 *     ?_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z @ 0x1804E8DE8 (-_GetPlus98ThemesDir@CBackPropSheetPage@@IEAAJPEAGI@Z.c)
 */

__int64 __fastcall CBackPropSheetPage::_SizeCheckerThreadProc(CBackPropSheetPage *this, __int64 a2, __int64 a3)
{
  HANDLE CurrentThread; // rax
  CBackPropSheetPage *v5; // rcx
  CBackPropSheetPage *v6; // rcx
  CBackPropSheetPage *v7; // rcx
  CBackPropSheetPage *v8; // rcx
  __int64 v9; // rcx
  __int64 v10; // rcx
  __int64 v11; // r8
  unsigned int v13; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v14[24]; // [rsp+38h] [rbp-C8h] BYREF
  WCHAR Buffer[264]; // [rsp+50h] [rbp-B0h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      (__int64)this,
      &ShellTask_BackPropSheet_SizeCheckerThread_Start,
      a3,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  v13 = 0;
  CurrentThread = GetCurrentThread();
  SetThreadPriority(CurrentThread, -1);
  if ( SHRegGetStringEx(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Setup",
         L"SharedDir",
         2u,
         Buffer,
         0x104u) < 0
    && !GetWindowsDirectoryW(Buffer, 0x104u) )
  {
    Buffer[0] = 0;
  }
  CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v13, 0);
  Buffer[0] = 0;
  GetWallpaperDirName(Buffer, 260);
  if ( Buffer[0] )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v13, 1);
  if ( !(unsigned int)SHGetFolderPathEx(&FOLDERID_Pictures, 0LL, 0LL, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v13, 1);
  if ( !(unsigned int)SHGetFolderPathEx(&FOLDERID_PublicPictures, 0LL, 0LL, Buffer, 260) )
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v13, 1);
  if ( CBackPropSheetPage::_GetPlus98ThemesDir(v5, Buffer) >= 0
    || CBackPropSheetPage::_GetPlus95ThemesDir(v6, Buffer) >= 0
    || CBackPropSheetPage::_GetKidsThemesDir(v7, Buffer) >= 0
    || CBackPropSheetPage::_GetHardDirThemesDir(v8, Buffer) >= 0 )
  {
    CBackPropSheetPage::_CalcSizeFromDir(this, Buffer, &v13, 1);
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)this + 694);
  v9 = *((_QWORD *)this + 695);
  *((_QWORD *)this + 695) = 0LL;
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  *((_DWORD *)this + 1384) = 1;
  CBackPropSheetPage::Release(this);
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McGenEventWrite_EtwEventWriteTransfer(
      v10,
      &ShellTask_BackPropSheet_SizeCheckerThread_Stop,
      v11,
      1u,
      (PEVENT_DATA_DESCRIPTOR)v14);
  return 0LL;
}
