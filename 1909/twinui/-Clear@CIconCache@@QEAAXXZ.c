/*
 * XREFs of ?Clear@CIconCache@@QEAAXXZ @ 0x180384D84
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180384120 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x180384420 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x1803848B8 (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x180385A9C (-Initialize@CIconCache@@QEAAJI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CIconCache::Clear(CIconCache *this)
{
  unsigned int i; // edi
  HLOCAL hIcon[3]; // [rsp+20h] [rbp-18h]

  if ( *(_QWORD *)this )
  {
    for ( i = 0; i < *((_DWORD *)this + 3); ++i )
    {
      *(_OWORD *)hIcon = *(_OWORD *)(*(_QWORD *)this + 16LL * i);
      if ( hIcon[0] )
        LocalFree(hIcon[0]);
      if ( hIcon[1] )
        DestroyIcon((HICON)hIcon[1]);
    }
    LocalFree(*(HLOCAL *)this);
    *(_QWORD *)this = 0LL;
  }
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = 0;
}
