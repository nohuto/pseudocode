/*
 * XREFs of ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x180304F94
 * Callers:
 *     ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x18030390C (-GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180057D0C (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4tagACCOUNTSTATE@@W4ACCOUNT_ACTION@@@Z @ 0x1803050F0 (-Initialize@CAccountItemWidget@@IEAAJPEAVAppInfo@@PEAVCIconCache@@W4ACCOUNT_CMD_TYPE@@IPEBG33W4t.c)
 */

__int64 __fastcall CAccountItemWidget::CreateCredential(
        __int64 a1,
        __int64 a2,
        int a3,
        unsigned int a4,
        __int64 a5,
        __int64 a6,
        _QWORD *a7)
{
  _QWORD *v11; // rax
  _QWORD *v12; // rbx
  signed int v13; // edi

  *a7 = 0LL;
  v11 = operator new(0x90uLL, (const struct std::nothrow_t *)&std::nothrow);
  v12 = v11;
  if ( v11 )
  {
    v11[1] = 0LL;
    *((_DWORD *)v11 + 4) = 0;
    v11[3] = 0LL;
    v11[4] = 0LL;
    v11[5] = 0LL;
    v11[6] = 0LL;
    v11[7] = 0LL;
    v11[8] = 0LL;
    v11[9] = 0LL;
    v11[10] = 0LL;
    v11[11] = 0LL;
    v11[12] = 0LL;
    v11[13] = 0LL;
    v11[14] = 0LL;
    v11[15] = 0LL;
    v11[16] = 0LL;
    *((_DWORD *)v11 + 34) = -1;
    *v11 = &CAccountItemWidget::`vftable';
  }
  else
  {
    v12 = 0LL;
  }
  v13 = v12 == 0LL ? 0x8007000E : 0;
  if ( v12 )
  {
    v13 = CAccountItemWidget::Initialize(v12, a1, a2, a4, a3, a5, 0LL, a6, 0, 2);
    if ( v13 >= 0 )
    {
LABEL_8:
      *a7 = v12;
      return (unsigned int)v13;
    }
    (*(void (__fastcall **)(_QWORD *))(*v12 + 8LL))(v12);
  }
  if ( v13 >= 0 )
    goto LABEL_8;
  return (unsigned int)v13;
}
