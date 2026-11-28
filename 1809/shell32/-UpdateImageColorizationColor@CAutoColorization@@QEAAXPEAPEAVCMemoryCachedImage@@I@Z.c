/*
 * XREFs of ?UpdateImageColorizationColor@CAutoColorization@@QEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B7258
 * Callers:
 *     ?_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ @ 0x180085570 (-_UpdateImageColorizationColorHelper@CWallpaperRenderer@@AEAAXXZ.c)
 *     ?ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z @ 0x1804B1880 (-ComputeImageColorizationColor@CDesktopWallpaper@@UEAAJPEAK@Z.c)
 * Callees:
 *     ?_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z @ 0x1800857D0 (-_RegSetKeyValue@@YAKPEAUHKEY__@@PEBG1KPEBXK@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0qz @ 0x18027881C (McTemplateU0qz.c)
 *     ?_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z @ 0x1804B7F20 (-_ComputeImageColorizationColor@CAutoColorization@@AEAAXPEAPEAVCMemoryCachedImage@@I@Z.c)
 */

void __fastcall CAutoColorization::UpdateImageColorizationColor(
        CAutoColorization *this,
        struct CMemoryCachedImage **a2,
        unsigned int a3)
{
  struct CMemoryCachedImage *v6; // rcx
  char v7; // al
  const wchar_t *v8; // r9
  BYTE v9[16]; // [rsp+30h] [rbp-248h] BYREF
  _BYTE v10[528]; // [rsp+40h] [rbp-238h] BYREF

  if ( *((_BYTE *)this + 16) )
  {
    *(_DWORD *)this = *((_DWORD *)this + 1);
    CAutoColorization::_ComputeImageColorizationColor(this, a2, a3);
    if ( !a3 )
      goto LABEL_13;
    v7 = Microsoft_Windows_Shell_CoreEnableBits;
    if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) == 0 )
      goto LABEL_13;
    if ( a3 == 1 )
    {
      v6 = *a2;
      if ( *a2 )
      {
        if ( (*(int (__fastcall **)(struct CMemoryCachedImage *, _BYTE *, __int64))(*(_QWORD *)v6 + 32LL))(
               v6,
               v10,
               260LL) >= 0 )
        {
          if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
          {
            v8 = (const wchar_t *)v10;
LABEL_12:
            McTemplateU0qz((__int64)v6, &Shell32_AutoColorization_ColorChosen_Info, *(_DWORD *)this, v8);
            goto LABEL_13;
          }
          goto LABEL_13;
        }
        v7 = Microsoft_Windows_Shell_CoreEnableBits;
      }
    }
    if ( (v7 & 1) != 0 )
    {
      v8 = L"(Not Available)";
      goto LABEL_12;
    }
LABEL_13:
    *(_DWORD *)v9 = *(_DWORD *)this;
    _RegSetKeyValue(HKEY_CURRENT_USER, L"Control Panel\\Desktop", L"ImageColor", 4u, v9, 4u);
    *((_BYTE *)this + 17) = 1;
    return;
  }
  *((_BYTE *)this + 16) = 1;
}
