/*
 * XREFs of ?GetLogoPath@CAppInfo@StorageSenseHandlers@SystemSettings@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180217DE0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z @ 0x180124700 (--$-0$0CN@@StringReference@Internal@Windows@@QEAA@AEAY0CN@$$CBG@Z.c)
 *     ??$?0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z @ 0x180124758 (--$-0$0DN@@StringReference@Internal@Windows@@QEAA@AEAY0DN@$$CBG@Z.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1801248C4 (--$GetActivationFactory@V-$ComPtr@UIApplicationResourceResolverStatics@StateRepository@Internal@.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18019AC64 (--$GetActivationFactory@V-$ComPtr@UIApplicationStatics@StateRepository@Internal@Windows@@@WRL@Mi.c)
 *     ??$?0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z @ 0x180214A7C (--$-0$0CJ@@StringReference@Internal@Windows@@QEAA@AEAY0CJ@$$CBG@Z.c)
 *     ?GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z @ 0x180219234 (-GetPackageFullName@CAppInfo@StorageSenseHandlers@SystemSettings@@QEAAJPEAPEAUHSTRING__@@@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall SystemSettings::StorageSenseHandlers::CAppInfo::GetLogoPath(
        SystemSettings::StorageSenseHandlers::CAppInfo *this,
        HSTRING *newString)
{
  HSTRING *v4; // rsi
  int ActivationFactory; // ebx
  HSTRING v6; // rbx
  __int64 *v7; // rax
  const unsigned __int16 *v8; // rdx
  __int64 *v9; // rax
  __int64 v10; // rbx
  unsigned int v11; // edi
  __int64 v12; // rbx
  __int64 v13; // rbx
  __int64 v14; // rbx
  __int64 v15; // rbx
  unsigned int v17; // [rsp+38h] [rbp-49h] BYREF
  HSTRING string; // [rsp+40h] [rbp-41h] BYREF
  HSTRING v19; // [rsp+48h] [rbp-39h] BYREF
  __int64 v20; // [rsp+50h] [rbp-31h] BYREF
  __int64 v21; // [rsp+58h] [rbp-29h] BYREF
  __int64 v22; // [rsp+60h] [rbp-21h] BYREF
  __int64 v23; // [rsp+68h] [rbp-19h] BYREF
  __int64 v24; // [rsp+70h] [rbp-11h] BYREF
  __int64 v25; // [rsp+78h] [rbp-9h] BYREF
  __int64 v26[2]; // [rsp+80h] [rbp-1h] BYREF
  HSTRING v27[4]; // [rsp+90h] [rbp+Fh] BYREF

  v26[1] = -2LL;
  v4 = (HSTRING *)((char *)this + 112);
  if ( *((_QWORD *)this + 14) )
  {
    ActivationFactory = 0;
LABEL_23:
    WindowsDuplicateString(*v4, newString);
    return (unsigned int)ActivationFactory;
  }
  v24 = 0LL;
  v26[0] = 0LL;
  v25 = 0LL;
  v23 = 0LL;
  v20 = 0LL;
  v22 = 0LL;
  v21 = 0LL;
  string = 0LL;
  v6 = *Windows::Internal::StringReference::StringReference(v27, (const unsigned __int16 (*)[41])newString);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  ActivationFactory = RoGetActivationFactory(v6, &GUID_4408fb32_c420_41c5_b6c1_edce489bb84d, &v24);
  if ( ActivationFactory >= 0 )
  {
    v7 = (__int64 *)Windows::Internal::StringReference::StringReference(
                      v27,
                      L"Windows.Internal.StateRepository.Application");
    ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationStatics>>(
                          *v7,
                          v26);
    if ( ActivationFactory >= 0 )
    {
      v9 = (__int64 *)Windows::Internal::StringReference::StringReference(v27, (const unsigned __int16 (*)[61])v8);
      ActivationFactory = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IApplicationResourceResolverStatics>>(
                            *v9,
                            &v25);
      if ( ActivationFactory >= 0 )
      {
        WindowsDeleteString(string);
        string = 0LL;
        ActivationFactory = SystemSettings::StorageSenseHandlers::CAppInfo::GetPackageFullName(this, &string);
        if ( ActivationFactory >= 0 )
        {
          v10 = v24;
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, HSTRING, __int64 *))(*(_QWORD *)v10 + 416LL))(
                                v10,
                                0LL,
                                string,
                                &v23);
          if ( ActivationFactory >= 0 )
          {
            ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)v26[0]
                                                                                               + 304LL))(
                                  v26[0],
                                  0LL,
                                  v23,
                                  &v21);
            if ( ActivationFactory >= 0 )
            {
              v17 = 0;
              if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 56LL))(v21, &v17) < 0 || !v17 )
                ActivationFactory = -2147418113;
              if ( ActivationFactory >= 0 )
              {
                v11 = 0;
                if ( v17 )
                {
                  while ( 1 )
                  {
                    v19 = 0LL;
                    v12 = v21;
                    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v12 + 48LL))(
                                          v12,
                                          v11,
                                          &v20);
                    if ( ActivationFactory >= 0 )
                    {
                      v13 = v20;
                      WindowsDeleteString(v19);
                      v19 = 0LL;
                      ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v13 + 272LL))(
                                            v13,
                                            &v19);
                      if ( ActivationFactory >= 0 )
                        break;
                    }
                    WindowsDeleteString(v19);
                    if ( ++v11 >= v17 )
                      goto LABEL_19;
                  }
                  WindowsDeleteString(v19);
                }
LABEL_19:
                if ( ActivationFactory >= 0 )
                {
                  v14 = v25;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
                  ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64, __int64 *))(*(_QWORD *)v14 + 48LL))(
                                        v14,
                                        v20,
                                        &v22);
                  if ( ActivationFactory >= 0 )
                  {
                    v15 = v22;
                    WindowsDeleteString(*v4);
                    *v4 = 0LL;
                    ActivationFactory = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 88LL))(v15, v4);
                  }
                }
              }
            }
          }
        }
      }
    }
  }
  WindowsDeleteString(string);
  string = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v25);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v26);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v24);
  if ( ActivationFactory >= 0 )
    goto LABEL_23;
  return (unsigned int)ActivationFactory;
}
