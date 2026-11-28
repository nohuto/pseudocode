/*
 * XREFs of ?CreateInstance@CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@SAJPEBGW4EnrollmentEnrollType@@PEAPEAV123@@Z @ 0x180182C48
 * Callers:
 *     ?GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEAPEAUIInspectable@@@Z @ 0x180185260 (-GetProperty@CEnrollmentProfileSetting@WorkplaceHandlers@SystemSettings@@UEAAJPEAUHSTRING__@@PEA.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D894 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ??0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ @ 0x180181F18 (--0CEnrollmentRemoveProfileSetting@WorkplaceHandlers@SystemSettings@@QEAA@XZ.c)
 */

__int64 __fastcall SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CreateInstance(
        char *a1,
        int a2,
        SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting **a3)
{
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v5; // rbx
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v7; // rax
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v8; // rsi
  unsigned int v9; // edi
  __int64 v10; // rdx
  __int64 v11; // r9
  int v12; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]
  SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *v15; // [rsp+50h] [rbp+18h] BYREF

  *a3 = 0LL;
  v5 = 0LL;
  v15 = 0LL;
  v7 = (SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting *)operator new(
                                                                               0x100uLL,
                                                                               (const struct std::nothrow_t *)&std::nothrow);
  v8 = 0LL;
  if ( v7 )
  {
    v5 = SystemSettings::WorkplaceHandlers::CEnrollmentRemoveProfileSetting::CEnrollmentRemoveProfileSetting(v7);
    v15 = v5;
    v8 = v5;
  }
  if ( v8 )
  {
    v12 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
            (__int64)v8 + 216,
            a1,
            0xFFFFFFFFFFFFFFFFuLL);
    v9 = v12;
    if ( v12 >= 0 )
    {
      v15 = 0LL;
      *((_DWORD *)v5 + 62) = a2;
      v9 = 0;
      *a3 = v8;
      goto LABEL_9;
    }
    v11 = (unsigned int)v12;
    v10 = 1567LL;
  }
  else
  {
    v9 = -2147024882;
    v10 = 1566LL;
    v11 = 2147942414LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v10,
    (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\workplace\\src\\corpdevicemanagement.cpp",
    (const char *)v11);
LABEL_9:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v15);
  return v9;
}
