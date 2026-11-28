/*
 * XREFs of ?GetBandInfo@CISFBand@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x18048F3A0
 * Callers:
 *     ?GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z @ 0x180495AE0 (-GetBandInfo@CQuickLinks@@UEAAJKKPEAUDESKBANDINFO@@@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z @ 0x18048F8B4 (-IUnknown_QueryBand@@YAJPEAUIUnknown@@KPEAPEAUIDeskBand@@PEAKPEAGH@Z.c)
 *     ?_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z @ 0x180491478 (-_GetIdealSize@CISFBand@@IEAAHPEAUtagSIZE@@@Z.c)
 *     ?_UpdateVerticalMode@CISFBand@@IEAAXH@Z @ 0x1804920E8 (-_UpdateVerticalMode@CISFBand@@IEAAXH@Z.c)
 *     ?_UpdateShowText@CSFToolbar@@IEAAHH@Z @ 0x18049E358 (-_UpdateShowText@CSFToolbar@@IEAAHH@Z.c)
 */

__int64 __fastcall CISFBand::GetBandInfo(CISFBand *this, unsigned int a2, char a3, struct DESKBANDINFO *a4)
{
  int v5; // edx
  __int64 v9; // rax
  HWND v10; // rcx
  LONG v11; // ebp
  unsigned int v12; // eax
  unsigned __int16 v13; // r14
  unsigned int v14; // ebx
  unsigned __int16 v15; // r12d^2
  DWORD dwModeFlags; // eax
  int v17; // ebx
  int v18; // ecx
  unsigned int v19; // r14d
  LONG v20; // ebx
  unsigned __int64 v21; // rax
  int SystemMetrics; // eax
  __int64 v23; // rdx
  int v24; // eax
  __int64 v25; // rt2
  int v26; // r12d
  struct IDeskBand **v27; // r8
  int v28; // eax
  int v29; // eax
  int v30; // ebx
  unsigned __int16 *v32; // [rsp+20h] [rbp-68h]
  int v33; // [rsp+28h] [rbp-60h]
  unsigned int v34; // [rsp+30h] [rbp-58h] BYREF

  *((_DWORD *)this + 19) = a2;
  v5 = *((_DWORD *)this + 124);
  if ( (v5 & 2) == 0 )
  {
    *((_DWORD *)this + 114) &= 0xE7FFFFFF;
    *((_DWORD *)this + 114) |= (((a3 & 3) != 0) + 1) << 27;
    v5 |= 2u;
    *((_DWORD *)this + 124) = v5;
  }
  if ( (v5 & 4) == 0 )
  {
    v9 = *((_QWORD *)this + 11);
    *((_DWORD *)this + 124) = v5 | 4;
    (*(void (__fastcall **)(char *, _QWORD, _QWORD))(v9 + 328))(
      (char *)this + 88,
      (*((_DWORD *)this + 114) >> 27) & 3,
      0LL);
    CSFToolbar::_UpdateShowText((CISFBand *)((char *)this + 88), *((_DWORD *)this + 114) & 1);
  }
  CISFBand::_UpdateVerticalMode((CISFBand *)((char *)this - 16), a3 & 3);
  v10 = (HWND)*((_QWORD *)this + 41);
  v11 = 16;
  if ( v10 )
  {
    v12 = SendMessageW(v10, 0x43Au, 0LL, 0LL);
    v13 = v12;
    v14 = v12;
  }
  else
  {
    v13 = 16;
    v14 = 1048592;
  }
  a4->dwModeFlags = 136;
  v15 = HIWORD(v14);
  dwModeFlags = a4->dwModeFlags;
  if ( (*((_BYTE *)this + 496) & 8) != 0 )
    dwModeFlags = 168;
  a4->ptMaxSize.y = 32000;
  a4->ptMinSize.x = 0;
  a4->dwModeFlags = dwModeFlags;
  a4->ptIntegral.y = 1;
  a4->ptIntegral.x = 1;
  if ( *((char *)this + 496) >= 0 )
    *((_DWORD *)this + 127) = CISFBand::_GetIdealSize((CISFBand *)((char *)this - 16), (struct tagSIZE *)&a4->ptActual);
  if ( (*((_DWORD *)this + 114) & 0x4000) != 0 )
  {
    if ( (*((_DWORD *)this + 124) & 0x200) != 0 )
    {
      v17 = 88;
      if ( v13 < 0x58u )
        v17 = v13;
      v11 = v17;
    }
    else if ( HIWORD(v14) > 0x10u )
    {
      v11 = HIWORD(v14);
    }
    v18 = 20;
    v19 = v15;
    v20 = v15;
  }
  else
  {
    v19 = (unsigned __int16)v14;
    v21 = (unsigned __int64)v14 >> 16;
    v20 = 88;
    v11 = (unsigned __int16)v21;
    v18 = 2;
    if ( v19 < 0x58 )
      v20 = v19;
  }
  SystemMetrics = GetSystemMetrics(v18);
  a4->ptMinSize.x = 0;
  a4->ptMinSize.y = v11;
  v34 = 2;
  LODWORD(v23) = (3 * SystemMetrics) >> 31;
  SystemMetrics *= 3;
  v23 = (unsigned int)v23;
  v25 = __SPAIR64__(v23, SystemMetrics) % 4;
  v24 = __SPAIR64__(v23, SystemMetrics) / 4;
  LODWORD(v23) = v25;
  v26 = v24;
  if ( (*(unsigned int (__fastcall **)(char *, __int64))(*((_QWORD *)this + 11) + 288LL))((char *)this + 88, v23)
    && !*((_DWORD *)this + 125) )
  {
    a4->dwModeFlags |= 0x200u;
  }
  IUnknown_QueryBand(*((struct IUnknown **)this - 1), a2, v27, &v34, v32, v33);
  if ( (v34 & 2) != 0 )
  {
    a4->ptMinSize.x = v20;
    if ( *((_QWORD *)this + 40) )
      a4->ptMinSize.x = v20 + 2 * v26;
    v28 = SendMessageW(*((HWND *)this + 41), 0x418u, 0LL, 0LL);
    if ( v28 <= 1 )
    {
      v29 = v19 * v28;
      if ( v29 < a4->ptMinSize.x )
        a4->ptMinSize.x = v29;
    }
  }
  v30 = (*(__int64 (__fastcall **)(char *, WCHAR *, __int64))(*((_QWORD *)this - 2) + 56LL))(
          (char *)this - 16,
          a4->wszTitle,
          256LL);
  if ( v30 < 0 )
    a4->dwMask &= ~0x10u;
  else
    SetWindowTextW(*((HWND *)this + 41), a4->wszTitle);
  return (unsigned int)v30;
}
