/*
 * XREFs of ?GetApplicationCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAIPEA_N@Z @ 0x180384698
 * Callers:
 *     ?_RetrieveAppCommands@SettingsController@@AEAAJXZ @ 0x18037CDCC (-_RetrieveAppCommands@SettingsController@@AEAAJXZ.c)
 *     ?_ShowSystemAppCommands@SettingsController@@AEAAXXZ @ 0x18037D1F8 (-_ShowSystemAppCommands@SettingsController@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     McTemplateU0z @ 0x180008AC4 (McTemplateU0z.c)
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x1800362D8 (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x18012B9DC (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ?WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z @ 0x18037D910 (-WriteApplicationProvidedEntryPoints@CSettingsSqm@@SAXPEBG0PEAUtagSETTING_COMMAND@@K@Z.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180383A4C (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x180456318 (-Create@CSettingItemActionWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetApplicationCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3,
        bool *a4)
{
  struct CSettingsWidget ***v6; // rbx
  unsigned int v8; // r14d
  int v9; // edi
  struct CSettingsWidget **v10; // r12
  const unsigned __int16 *v11; // rcx
  int v12; // ebx
  unsigned int i; // ebx
  HWND v14; // rcx
  unsigned int v15; // edx
  __int64 v16; // rcx
  void *v17; // rcx
  LPVOID pv; // [rsp+30h] [rbp-50h] BYREF
  __int64 v20; // [rsp+38h] [rbp-48h] BYREF
  struct CSettingsWidget *v21; // [rsp+40h] [rbp-40h] BYREF
  const unsigned __int16 *v22[3]; // [rsp+48h] [rbp-38h] BYREF
  _QWORD Parameter[4]; // [rsp+60h] [rbp-20h] BYREF
  void *v25; // [rsp+D0h] [rbp+50h] BYREF
  int v26; // [rsp+D8h] [rbp+58h] BYREF

  *a2 = 0LL;
  *a3 = 0;
  v6 = a2;
  if ( a4 )
    *a4 = 0;
  v25 = 0LL;
  v8 = 0;
  if ( is_mul_ok(8uLL, 8uLL) )
  {
    v9 = CTCoAllocPolicy::Alloc((void *)8, 1, 0x40uLL, &v25);
    if ( v9 >= 0 )
    {
      v10 = (struct CSettingsWidget **)v25;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0x1770u);
        v11 = a1[3];
        v20 = 0LL;
        if ( (int)CoreQueryWindowService(v11, &IID_IImmersiveSettings, &GUID_7665c60a_c9a7_4306_ae31_bf520214fa71, &v20) >= 0 )
        {
          v9 = 0;
          if ( (*(int (__fastcall **)(__int64))(*(_QWORD *)v20 + 24LL))(v20) >= 0 )
          {
            pv = 0LL;
            LODWORD(v25) = 0;
            v12 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **, int *))(*(_QWORD *)v20 + 32LL))(
                    v20,
                    &pv,
                    &v25,
                    &v26);
            CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
            if ( v12 >= 0 )
            {
              if ( a4 )
                *a4 = v26 != 0;
              CSettingsSqm::WriteApplicationProvidedEntryPoints(
                a1[22],
                a1[9],
                (struct tagSETTING_COMMAND *)pv,
                (unsigned int)v25);
              for ( i = 0; i < (unsigned int)v25; ++i )
              {
                if ( v8 >= 8 )
                  break;
                if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                  McTemplateU0z(
                    (__int64)MICROSOFT_TWINUI_PUBLISHER_Context,
                    (__int64)&Settings_GetAppCommands_Info,
                    *((const wchar_t **)pv + 2 * i));
                v14 = (HWND)a1[3];
                v22[2] = (const unsigned __int16 *)-1LL;
                v22[1] = (const unsigned __int16 *)-1LL;
                v15 = *((_DWORD *)pv + 4 * i + 2);
                v22[0] = *((const unsigned __int16 **)pv + 2 * i);
                if ( (int)CSettingItemActionWidget::Create(v14, v15, v22[0], &v21) >= 0 )
                {
                  v16 = v8++;
                  v10[v16] = v21;
                }
                Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v22);
              }
            }
            v17 = pv;
            pv = 0LL;
            CoTaskMemFree(v17);
            v6 = a2;
          }
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      *v6 = v10;
      *a3 = v8;
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v9;
}
