/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x18007BE1C
 * Callers:
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800758D8 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x18007BDC0 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x18007C324 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800AB5F4 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800C3DCC (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x18006A710 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     Shell_SysColorChange @ 0x18007B9E8 (Shell_SysColorChange.c)
 *     ?IsHighContrast@@YAHXZ @ 0x18007C224 (-IsHighContrast@@YAHXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800C5500 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x1800D2580 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801C26FC (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD SysColor; // r14d
  unsigned int v3; // r13d
  DWORD v4; // r15d
  DWORD v5; // edi
  int v6; // eax
  unsigned int v7; // r12d
  DWORD v8; // ecx
  DWORD v9; // eax
  DWORD v10; // eax
  int v11; // ecx
  unsigned int v12; // eax
  struct IViewSettings *v13; // rcx
  int v14; // ebx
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
      v4 = 0;
      v3 = -16777216;
      SysColor = GetSysColor(1);
      if ( BYTE2(SysColor) + 5 * BYTE1(SysColor) + 2 * (unsigned int)(unsigned __int8)SysColor <= 0x400 )
        v4 = 0xFFFFFF;
      if ( CDesktopWatermark::s_WantWatermark() || !(unsigned int)CDefView::CanDesktopUseSolidBackgroundColorHelper() )
        v5 = -1;
      else
        v5 = GetSysColor(1);
      if ( v5 == -1 && SystemParametersInfoW(0x1040u, 0, &pvParam, 0) && pvParam )
        v5 = GetSysColor(1);
    }
    else
    {
      SysColor = GetSysColor(5);
      v3 = SysColor;
      v4 = GetSysColor(8);
      v5 = SysColor;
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
        v9 = v8;
        if ( v8 == -1879048193 )
        {
          v9 = v5;
          v8 = SysColor;
        }
        v5 = v9;
        SysColor = v8;
        v10 = *((_DWORD *)this + 205);
        v11 = *((_DWORD *)this + 206);
        if ( v10 == -1879048193 )
          v10 = v4;
        v4 = v10;
        v12 = *((_DWORD *)this + 206);
        if ( v11 == -1879048193 )
          v12 = v3;
        v3 = v12;
        if ( v11 != -1879048193 )
          v7 = *((_DWORD *)this + 207);
      }
    }
    v13 = this[152];
    v17 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))v13)(
           v13,
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v17) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v14 = (*(int (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[152] + 40LL))(this[152], 0LL) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 2LL, &v16) >= 0 && v16 != v5 )
          v14 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 2LL, v5) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 5LL, &v16) >= 0
          && v16 != SysColor )
        {
          v14 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 5LL, SysColor) >= 0;
        }
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 3LL, &v16) >= 0 && v16 != v3 )
          v14 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 3LL, v3) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 4LL, &v16) >= 0 && v16 != v7 )
          v14 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 4LL, v7) >= 0;
      }
      else
      {
        v14 = (*(int (__fastcall **)(struct IViewSettings *, __int64))(*(_QWORD *)this[152] + 40LL))(this[152], 1LL) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v17 + 40LL))(v17, 1LL, &v19) >= 0 && v19 != v4 )
        v14 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v17 + 32LL))(v17, 1LL, v4) >= 0;
      if ( v14 )
      {
        v15 = (HWND)this[80];
        if ( v15 )
          InvalidateRect(v15, 0LL, 1);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v17);
  }
}
