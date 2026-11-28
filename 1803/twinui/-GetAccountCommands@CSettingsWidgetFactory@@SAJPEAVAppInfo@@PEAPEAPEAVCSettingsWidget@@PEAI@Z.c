/*
 * XREFs of ?GetAccountCommands@CSettingsWidgetFactory@@SAJPEAVAppInfo@@PEAPEAPEAVCSettingsWidget@@PEAI@Z @ 0x180303020
 * Callers:
 *     ?_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ @ 0x1802FFE28 (-_RetrieveAppAccountSettings@AccountsSettingsController@@AEAAJXZ.c)
 * Callees:
 *     ?Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z @ 0x18000677C (-Alloc@CTCoAllocPolicy@@SAJPEAXK_KPEAPEAX@Z.c)
 *     McTemplateU0z @ 0x18000F63C (McTemplateU0z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Disarm@CBaseRPCTimeout@@QEAAXXZ @ 0x1800B3B4C (-Disarm@CBaseRPCTimeout@@QEAAXXZ.c)
 *     ??0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z @ 0x180302B70 (--0CImmersiveDebuggerAwareRPCTimeout@@QEAA@PEBGK@Z.c)
 *     ?CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z @ 0x1803054FC (-CreateCommand@CCommandItemWidget@@SAJPEAUHWND__@@IPEBGPEAPEAVCSettingsWidget@@@Z.c)
 */

__int64 __fastcall CSettingsWidgetFactory::GetAccountCommands(
        const unsigned __int16 **a1,
        struct CSettingsWidget ***a2,
        unsigned int *a3)
{
  struct CSettingsWidget ***v4; // rdi
  unsigned int v6; // esi
  int v7; // ebx
  struct CSettingsWidget **v8; // r14
  const unsigned __int16 *v9; // rcx
  __int64 v10; // rcx
  unsigned int i; // edi
  HWND v12; // rcx
  __int64 v13; // rcx
  void *v14; // rcx
  __int64 v16; // [rsp+20h] [rbp-40h] BYREF
  struct CSettingsWidget *v17; // [rsp+28h] [rbp-38h] BYREF
  const unsigned __int16 *v18[3]; // [rsp+30h] [rbp-30h] BYREF
  _QWORD Parameter[3]; // [rsp+48h] [rbp-18h] BYREF
  void *v21; // [rsp+B0h] [rbp+50h] BYREF
  LPVOID pv; // [rsp+B8h] [rbp+58h] BYREF

  *a2 = 0LL;
  v4 = a2;
  *a3 = 0;
  v6 = 0;
  v21 = 0LL;
  if ( is_mul_ok(5uLL, 8uLL) )
  {
    v7 = CTCoAllocPolicy::Alloc((void *)5, 1, 0x28uLL, &v21);
    if ( v7 >= 0 )
    {
      v8 = (struct CSettingsWidget **)v21;
      if ( *((_DWORD *)a1 + 4) == 1 )
      {
        CImmersiveDebuggerAwareRPCTimeout::CImmersiveDebuggerAwareRPCTimeout(Parameter, a1[22], 0xBB8u);
        v9 = a1[3];
        v16 = 0LL;
        v7 = CoreQueryWindowService(
               v9,
               &IID_IImmersiveAccountsSettings,
               &GUID_82cfe484_6292_4c11_8260_b36817031c9b,
               &v16);
        if ( v7 >= 0 )
        {
          pv = 0LL;
          LODWORD(v21) = 0;
          v7 = (*(__int64 (__fastcall **)(__int64, LPVOID *, void **))(*(_QWORD *)v16 + 80LL))(v16, &pv, &v21);
          CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
          if ( v7 >= 0 )
          {
            for ( i = 0; i < (unsigned int)v21; ++i )
            {
              if ( v6 >= 5 )
                break;
              if ( (Microsoft_Windows_Immersive_ShellEnableBits & 8) != 0 )
                McTemplateU0z(v10, (__int64)&Accounts_GetCommands_Info, *((const wchar_t **)pv + i));
              v12 = (HWND)a1[3];
              v18[2] = (const unsigned __int16 *)-1LL;
              v18[1] = (const unsigned __int16 *)-1LL;
              v18[0] = *((const unsigned __int16 **)pv + i);
              if ( (int)CCommandItemWidget::CreateCommand(v12, i, v18[0], &v17) >= 0 )
              {
                v13 = v6++;
                v8[v13] = v17;
              }
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v18);
            }
            v4 = a2;
          }
          v14 = pv;
          pv = 0LL;
          CoTaskMemFree(v14);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v16);
        CBaseRPCTimeout::Disarm((CBaseRPCTimeout *)Parameter);
      }
      if ( v7 >= 0 )
      {
        *v4 = v8;
        *a3 = v6;
      }
    }
  }
  else
  {
    return (unsigned int)-2147024362;
  }
  return (unsigned int)v7;
}
