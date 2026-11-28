/*
 * XREFs of ?CreateInstance@PCSystemShieldProviderItem@DataModel@SystemSettings@@SAJW4PillarHealth@@PEBG111PEAPEAV123@@Z @ 0x18005E454
 * Callers:
 *     ?AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings@@AEAAJW4PillarHealth@@K@Z @ 0x18005E170 (-AddProviderInfoToList@CWindowsDefenderSecurityCenterProviderCollection@DataModel@SystemSettings.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x1800130D0 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D174 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??0PCSystemShieldProviderItem@DataModel@SystemSettings@@QEAA@XZ @ 0x18005DF7C (--0PCSystemShieldProviderItem@DataModel@SystemSettings@@QEAA@XZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093038 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 */

__int64 __fastcall SystemSettings::DataModel::PCSystemShieldProviderItem::CreateInstance(
        int a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        SystemSettings::DataModel::PCSystemShieldProviderItem *a6)
{
  _QWORD *v6; // r14
  SystemSettings::DataModel::PCSystemShieldProviderItem *v9; // rbx
  SystemSettings::DataModel::PCSystemShieldProviderItem *v12; // rax
  SystemSettings::DataModel::PCSystemShieldProviderItem *v13; // rsi
  unsigned int v14; // edi
  __int64 v15; // rdx
  __int64 v16; // r9
  int v17; // eax
  int v19; // [rsp+20h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v6 = a6;
  v9 = 0LL;
  a6 = 0LL;
  *v6 = 0LL;
  v12 = (SystemSettings::DataModel::PCSystemShieldProviderItem *)operator new(
                                                                   0x158uLL,
                                                                   (const struct std::nothrow_t *)&std::nothrow);
  v13 = 0LL;
  if ( v12 )
  {
    v9 = SystemSettings::DataModel::PCSystemShieldProviderItem::PCSystemShieldProviderItem(v12);
    a6 = v9;
    v13 = v9;
  }
  if ( v13 )
  {
    v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (char *)v13 + 216,
            a2,
            -1LL);
    v14 = v17;
    if ( v17 >= 0 )
    {
      v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
              (char *)v13 + 240,
              a3,
              -1LL);
      v14 = v17;
      if ( v17 >= 0 )
      {
        v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                (char *)v13 + 264,
                a4,
                -1LL);
        v14 = v17;
        if ( v17 >= 0 )
        {
          v17 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (char *)v13 + 288,
                  a5,
                  -1LL);
          v14 = v17;
          if ( v17 >= 0 )
          {
            a6 = 0LL;
            *((_DWORD *)v9 + 78) = a1;
            v14 = 0;
            *v6 = v13;
            goto LABEL_16;
          }
          v15 = 89LL;
        }
        else
        {
          v15 = 88LL;
        }
      }
      else
      {
        v15 = 87LL;
      }
    }
    else
    {
      v15 = 86LL;
    }
    v16 = (unsigned int)v17;
  }
  else
  {
    v14 = -2147024882;
    v15 = 84LL;
    v16 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v15,
    (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\defender\\defender.cpp",
    (const char *)v16,
    v19);
LABEL_16:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&a6);
  return v14;
}
