/*
 * XREFs of ?CreateAccountProvider@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG2PEAPEAVCSettingsWidget@@@Z @ 0x180304E60
 * Callers:
 *     ?GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803031C8 (-GetAccountProviders@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAP.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803050F0 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateAccountProvider(
        struct AppInfo *a1,
        struct CIconCache *a2,
        int a3,
        const unsigned __int16 *a4,
        const unsigned __int16 *a5,
        struct CSettingsWidget **a6)
{
  struct CSettingsWidget *v10; // rax
  struct CSettingsWidget *v11; // rbx
  signed int v12; // edi

  *a6 = 0LL;
  v10 = (struct CSettingsWidget *)operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v11 = v10;
  if ( v10 )
  {
    *((_QWORD *)v10 + 1) = 0LL;
    *((_DWORD *)v10 + 4) = 0;
    *((_QWORD *)v10 + 3) = 0LL;
    *((_QWORD *)v10 + 4) = 0LL;
    *((_QWORD *)v10 + 5) = 0LL;
    *((_QWORD *)v10 + 6) = 0LL;
    *((_QWORD *)v10 + 7) = 0LL;
    *((_QWORD *)v10 + 8) = 0LL;
    *((_QWORD *)v10 + 9) = 0LL;
    *((_QWORD *)v10 + 10) = 0LL;
    *((_QWORD *)v10 + 11) = 0LL;
    *((_QWORD *)v10 + 12) = 0LL;
    *((_QWORD *)v10 + 13) = 0LL;
    *((_QWORD *)v10 + 14) = 0LL;
    *((_QWORD *)v10 + 15) = 0LL;
    *((_QWORD *)v10 + 16) = 0LL;
    *((_DWORD *)v10 + 34) = -1;
    *(_QWORD *)v10 = &CAccountItemWidget::`vftable';
  }
  else
  {
    v11 = 0LL;
  }
  v12 = v11 == 0LL ? 0x8007000E : 0;
  if ( v11 )
  {
    v12 = CAccountItemWidget::Initialize(v11, a1, a2, 0LL, a3, a4, a5, 0LL, 0, 0);
    if ( v12 >= 0 )
    {
LABEL_8:
      *a6 = v11;
      return (unsigned int)v12;
    }
    (*(void (__fastcall **)(struct CSettingsWidget *))(*(_QWORD *)v11 + 8LL))(v11);
  }
  if ( v12 >= 0 )
    goto LABEL_8;
  return (unsigned int)v12;
}
