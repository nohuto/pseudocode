/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18007DB5C
 * Callers:
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x18007A340 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x18007C048 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18007C950 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800B1320 (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800B1954 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x180099870 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18009B090 (-IsHighContrast@@YAHXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ @ 0x18018B610 (-_CanDesktopUseSolidBackgroundColor@CDefView@@AEAAHXZ.c)
 *     Shell_SysColorChange @ 0x1801F20C8 (Shell_SysColorChange.c)
 */

void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD v2; // r14d
  unsigned int v3; // r13d
  DWORD v4; // r15d
  DWORD v5; // ebx
  int v6; // eax
  unsigned int v7; // r12d
  DWORD v8; // eax
  int v9; // ecx
  DWORD v10; // eax
  unsigned int v11; // eax
  struct IViewSettings *v12; // rcx
  int v13; // edi
  DWORD SysColor; // eax
  HWND v15; // rcx
  int v16; // [rsp+20h] [rbp-20h] BYREF
  __int64 v17; // [rsp+28h] [rbp-18h] BYREF
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  int v19; // [rsp+34h] [rbp-Ch] BYREF

  pvParam = 0;
  if ( this[152] )
  {
    if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      SysColor = GetSysColor(1);
      v4 = 0;
      v3 = -16777216;
      v2 = SysColor;
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400 )
        v4 = 0xFFFFFF;
      if ( (unsigned int)CDefView::_CanDesktopUseSolidBackgroundColor((CDefView *)(unsigned __int8)SysColor) )
        v5 = GetSysColor(1);
      else
        v5 = -1;
      if ( v5 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v5 = GetSysColor(1);
    }
    else
    {
      v2 = GetSysColor(5);
      v3 = v2;
      v4 = GetSysColor(8);
      v5 = v2;
      if ( (IViewSettings_GetFolderFlags(this[163]) & 0x100) != 0 )
        v5 = -1;
    }
    v6 = *((_DWORD *)this + 200);
    if ( (v6 & 0x800) == 0 || (v7 = -16777216, (v6 & 0x1000) != 0) )
    {
      v7 = -16777216;
      if ( !(unsigned int)IsHighContrast() )
      {
        v8 = *((_DWORD *)this + 204);
        v9 = *((_DWORD *)this + 206);
        if ( v8 == -1879048193 )
          v8 = v5;
        else
          v2 = *((_DWORD *)this + 204);
        v5 = v8;
        v10 = *((_DWORD *)this + 205);
        if ( v10 == -1879048193 )
          v10 = v4;
        v4 = v10;
        v11 = *((_DWORD *)this + 206);
        if ( v9 == -1879048193 )
          v11 = v3;
        v3 = v11;
        if ( v9 != -1879048193 )
          v7 = *((_DWORD *)this + 207);
      }
    }
    v12 = this[152];
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v12)(
           v12,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v17) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v13 = (*(int (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[152] + 40LL))(this[152], 0LL) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 2LL, &v16) >= 0 && v16 != v5 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 2LL, v5) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 5LL, &v16) >= 0 && v16 != v2 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 5LL, v2) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 3LL, &v16) >= 0 && v16 != v3 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 3LL, v3) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 4LL, &v16) >= 0 && v16 != v7 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 4LL, v7) >= 0;
      }
      else
      {
        v13 = (*(int (__fastcall **)(struct IViewSettings *, __int64))(*(_QWORD *)this[152] + 40LL))(this[152], 1LL) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 1LL, &v19) >= 0 && v19 != v4 )
        v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 1LL, v4) >= 0;
      if ( v13 )
      {
        v15 = (HWND)this[80];
        if ( v15 )
          InvalidateRect(v15, 0LL, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  }
}
