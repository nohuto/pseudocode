/*
 * XREFs of ?CreateAccount@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IPEBG22W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@PEAPEAVCSettingsWidget@@@Z @ 0x180304D18
 * Callers:
 *     ?GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z @ 0x1803034A4 (-GetAccounts@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEAPEAG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803050F0 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateAccount(
        __int64 a1,
        __int64 a2,
        int a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        int a7,
        int a8,
        _QWORD *a9)
{
  _QWORD *v13; // rax
  _QWORD *v14; // rbx
  signed int v15; // edi

  *a9 = 0LL;
  v13 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v14 = v13;
  if ( v13 )
  {
    v13[1] = 0LL;
    *((_DWORD *)v13 + 4) = 0;
    v13[3] = 0LL;
    v13[4] = 0LL;
    v13[5] = 0LL;
    v13[6] = 0LL;
    v13[7] = 0LL;
    v13[8] = 0LL;
    v13[9] = 0LL;
    v13[10] = 0LL;
    v13[11] = 0LL;
    v13[12] = 0LL;
    v13[13] = 0LL;
    v13[14] = 0LL;
    v13[15] = 0LL;
    v13[16] = 0LL;
    *((_DWORD *)v13 + 34) = -1;
    *v13 = &CAccountItemWidget::`vftable';
  }
  else
  {
    v14 = 0LL;
  }
  v15 = v14 == 0LL ? 0x8007000E : 0;
  if ( v14 )
  {
    v15 = CAccountItemWidget::Initialize(v14, a1, a2, 1LL, a3, a4, a5, a6, a7, a8);
    if ( v15 >= 0 )
    {
LABEL_8:
      *a9 = v14;
      return (unsigned int)v15;
    }
    (*(void (__fastcall **)(_QWORD *))(*v14 + 8LL))(v14);
  }
  if ( v15 >= 0 )
    goto LABEL_8;
  return (unsigned int)v15;
}
