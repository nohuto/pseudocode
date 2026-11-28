/*
 * XREFs of ?_SetViewColors@CDefView@@AEAAXXZ @ 0x180036E0C
 * Callers:
 *     ?_UpdateColors@CDefView@@AEAAXXZ @ 0x180036D70 (-_UpdateColors@CDefView@@AEAAXXZ.c)
 *     ?SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z @ 0x180036DB0 (-SetColor@CDefView@@UEAAJW4VPCOLORFLAGS@@K@Z.c)
 *     ?_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z @ 0x1800BA6E8 (-_OnWinIniChangeDesktop@CDefView@@AEAAX_KPEBG@Z.c)
 *     ?WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z @ 0x1800C0E90 (-WndProc@CDefView@@AEAA_JPEAUHWND__@@I_K_J@Z.c)
 *     ?_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z @ 0x1800C910C (-_OnFolderFlagsChanged@CDefView@@AEAAHW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     ?IsHighContrast@@YAHXZ @ 0x180037224 (-IsHighContrast@@YAHXZ.c)
 *     Shell_SysColorChange @ 0x18003728C (Shell_SysColorChange.c)
 *     ?s_WantWatermark@CDesktopWatermark@@SA_NXZ @ 0x180071AD8 (-s_WantWatermark@CDesktopWatermark@@SA_NXZ.c)
 *     ?IViewSettings_GetFolderFlags@@YA?AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z @ 0x1800CA698 (-IViewSettings_GetFolderFlags@@YA-AW4FOLDERFLAGS@@PEAUIViewSettings@@@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ @ 0x1801E4548 (-CanDesktopUseSolidBackgroundColorHelper@CDefView@@SAHXZ.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::_SetViewColors(struct IViewSettings **this)
{
  DWORD SysColor; // r14d
  unsigned int v3; // r13d
  DWORD v4; // r15d
  DWORD v5; // ebx
  int v6; // eax
  unsigned int v7; // r12d
  DWORD v8; // ecx
  DWORD v9; // eax
  DWORD v10; // eax
  unsigned int v11; // ecx
  unsigned int v12; // eax
  int v13; // edi
  HWND v14; // rcx
  int v15; // [rsp+20h] [rbp-20h] BYREF
  __int64 v16; // [rsp+28h] [rbp-18h] BYREF
  int pvParam; // [rsp+30h] [rbp-10h] BYREF
  int v18; // [rsp+34h] [rbp-Ch] BYREF

  pvParam = 0;
  if ( this[152] )
  {
    if ( ((_DWORD)this[100] & 0x10000000) != 0 )
    {
      Shell_SysColorChange();
      SysColor = GetSysColor(1);
      v3 = -16777216;
      v4 = 0;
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
          v9 = v5;
        v5 = v9;
        if ( v8 == -1879048193 )
          v8 = SysColor;
        SysColor = v8;
        v10 = *((_DWORD *)this + 205);
        if ( v10 == -1879048193 )
          v10 = v4;
        v4 = v10;
        v11 = *((_DWORD *)this + 206);
        v12 = v11;
        if ( v11 == -1879048193 )
          v12 = v3;
        v3 = v12;
        if ( v11 != -1879048193 )
          v7 = *((_DWORD *)this + 207);
      }
    }
    v16 = 0LL;
    if ( (**(int (__fastcall ***)(struct IViewSettings *, GUID *, __int64 *))this[152])(
           this[152],
           &GUID_e693cf68_d967_4112_8763_99172aee5e5a,
           &v16) >= 0 )
    {
      if ( v5 != -1 || pvParam )
      {
        v13 = (*(int (__fastcall **)(struct IViewSettings *, _QWORD))(*(_QWORD *)this[152] + 40LL))(this[152], 0LL) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 2LL, &v15) >= 0 && v15 != v5 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 2LL, v5) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 5LL, &v15) >= 0
          && v15 != SysColor )
        {
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 5LL, SysColor) >= 0;
        }
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 3LL, &v15) >= 0 && v15 != v3 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 3LL, v3) >= 0;
        if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 4LL, &v15) >= 0 && v15 != v7 )
          v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 4LL, v7) >= 0;
      }
      else
      {
        v13 = (*(int (__fastcall **)(struct IViewSettings *, __int64))(*(_QWORD *)this[152] + 40LL))(this[152], 1LL) >= 0;
      }
      if ( (*(int (__fastcall **)(__int64, __int64, int *))(*(_QWORD *)v16 + 40LL))(v16, 1LL, &v18) >= 0 && v18 != v4 )
        v13 |= (*(int (__fastcall **)(__int64, __int64, _QWORD))(*(_QWORD *)v16 + 32LL))(v16, 1LL, v4) >= 0;
      if ( v13 )
      {
        v14 = (HWND)this[80];
        if ( v14 )
          InvalidateRect(v14, 0LL, 1);
      }
    }
    ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v16);
  }
}
