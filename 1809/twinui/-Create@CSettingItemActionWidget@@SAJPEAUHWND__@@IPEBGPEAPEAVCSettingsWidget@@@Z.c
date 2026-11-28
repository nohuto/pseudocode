/*
 * XREFs of ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x18043C858
 * Callers:
 *     ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180364C18 (-GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18009C8D8 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??_GCSettingItemActionWidget@@MEAAPEAXI@Z @ 0x18043C810 (--_GCSettingItemActionWidget@@MEAAPEAXI@Z.c)
 *     ?Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z @ 0x18043C950 (-Initialize@CSettingItemActionWidget@@IEAAJPEAUHWND__@@IPEBG@Z.c)
 */

__int64 __fastcall CSettingItemActionWidget::Create(
        HWND a1,
        unsigned int a2,
        const unsigned __int16 *a3,
        struct CSettingsWidget **a4)
{
  CSettingItemActionWidget *v8; // rax
  CSettingItemActionWidget *v9; // rbx
  signed int v10; // edi

  *a4 = 0LL;
  v8 = (CSettingItemActionWidget *)operator new(0x40uLL, (const struct std::nothrow_t *)&std::nothrow);
  v9 = v8;
  if ( v8 )
  {
    *((_QWORD *)v8 + 1) = 0LL;
    *((_QWORD *)v8 + 2) = 0LL;
    *((_QWORD *)v8 + 3) = 0LL;
    *((_QWORD *)v8 + 4) = 0LL;
    *((_QWORD *)v8 + 5) = 0LL;
    *((_QWORD *)v8 + 6) = 0LL;
    *((_QWORD *)v8 + 7) = 0LL;
    *(_QWORD *)v8 = &CSettingItemActionWidget::`vftable';
  }
  else
  {
    v9 = 0LL;
  }
  v10 = v9 == 0LL ? 0x8007000E : 0;
  if ( v9 )
  {
    v10 = CSettingItemActionWidget::Initialize(v9, a1, a2, a3);
    if ( v10 >= 0 )
    {
LABEL_8:
      *a4 = v9;
      return (unsigned int)v10;
    }
    CSettingItemActionWidget::`scalar deleting destructor'(v9, 1);
  }
  if ( v10 >= 0 )
    goto LABEL_8;
  return (unsigned int)v10;
}
