/*
 * XREFs of ?GetCredentials@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180364E30
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x180360FB4 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x180093E10 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800996E8 (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     McTemplateU0zz @ 0x18015E1B8 (McTemplateU0zz.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180363FDC (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z @ 0x1803650E0 (-s_FreeAccountSettingMembers@CSettingsWidgetFactory@@CAXPEAUtagACCOUNT_SETTING@@K@Z.c)
 *     ?Clear@CIconCache@@QEAAXXZ @ 0x180365304 (-Clear@CIconCache@@QEAAXXZ.c)
 *     ?Initialize@CIconCache@@QEAAJI@Z @ 0x18036601C (-Initialize@CIconCache@@QEAAJI@Z.c)
 *     ?CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3PEAPEAVCSettingsWidget@@@Z @ 0x1803666B4 (-CreateCredential@CAccountItemWidget@@SAJPEAVAppInfo@@PEAVCIconCache@@IW4ACCOUNT_CMD_TYPE@@PEBG3.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetCredentials(
        struct AppInfo *a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  unsigned int *v3; // rsi
  struct CSettingsWidget ***v4; // r15
  int v6; // ebx
  struct CSettingsWidget **v7; // rdi
  unsigned int v8; // r14d
  __int64 v9; // rcx
  __int64 v10; // rcx
  const wchar_t **v11; // r12
  __int64 v12; // rsi
  void *v13; // rcx
  void *v15; // [rsp+40h] [rbp-29h] BYREF
  __int64 v16; // [rsp+48h] [rbp-21h] BYREF
  _QWORD v17[2]; // [rsp+50h] [rbp-19h] BYREF
  _QWORD Parameter[12]; // [rsp+60h] [rbp-9h] BYREF
  void *v19; // [rsp+D0h] [rbp+67h] BYREF
  struct CSettingsWidget ***v20; // [rsp+D8h] [rbp+6Fh]
  unsigned int *v21; // [rsp+E0h] [rbp+77h]
  LPVOID pv; // [rsp+E8h] [rbp+7Fh] BYREF

  v21 = a3;
  v20 = a2;
  v3 = a3;
  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = 0;
  v7 = 0LL;
  v8 = 0;
  if ( *((_DWORD *)a1 + 4) != 1 )
    goto LABEL_20;
  CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(
    Parameter,
    *((const unsigned __int16 **)a1 + 22),
    0xBB8u);
  v9 = *((_QWORD *)a1 + 3);
  v16 = 0LL;
  v6 = CoreQueryWindowService(v9, &IID_IImmersiveAccountsSettings, &GUID_82cfe484_6292_4c11_8260_b36817031c9b, &v16);
  if ( v6 >= 0 )
  {
    pv = 0LL;
    LODWORD(v19) = 0;
    v6 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v16 + 64LL))(v16, &pv, &v19);
    CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
    if ( v6 >= 0 )
    {
      v17[0] = 0LL;
      v17[1] = 0LL;
      v6 = CIconCache::Initialize((CIconCache *)v17, (unsigned int)v19);
      if ( v6 >= 0 )
      {
        v15 = 0LL;
        if ( is_mul_ok((unsigned int)v19, 8uLL) )
        {
          v6 = CTCoAllocPolicy::Alloc((void *)(unsigned int)v19, 1, 8LL * (unsigned int)v19, &v15);
          if ( v6 >= 0 && (v11 = (const wchar_t **)pv, v12 = 0LL, (_DWORD)v19) )
          {
            v7 = (struct CSettingsWidget **)v15;
            do
            {
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0zz(v10, &Accounts_GetCredentialCommands_Info, v11[5 * v12], v11[5 * v12 + 2]);
              if ( (int)CAccountItemWidget::CreateCredential(
                          a1,
                          v17,
                          (unsigned int)v12,
                          LODWORD(v11[5 * v12 + 4]),
                          v11[5 * v12],
                          v11[5 * v12 + 2],
                          &v15) >= 0 )
              {
                v10 = v8++;
                v7[v10] = (struct CSettingsWidget *)v15;
              }
              v12 = (unsigned int)(v12 + 1);
            }
            while ( (unsigned int)v12 < (unsigned int)v19 );
            v4 = v20;
          }
          else
          {
            v7 = (struct CSettingsWidget **)v15;
          }
        }
        else
        {
          v6 = -2147024362;
        }
      }
      CIconCache::Clear((CIconCache *)v17);
      v3 = v21;
    }
    CSettingsWidgetFactory::s_FreeAccountSettingMembers((struct tagACCOUNT_SETTING *)pv, (unsigned int)v19);
    v13 = pv;
    pv = 0LL;
    CoTaskMemFree(v13);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
  CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
  if ( v6 >= 0 )
  {
LABEL_20:
    *v4 = v7;
    *v3 = v8;
  }
  return (unsigned int)v6;
}
