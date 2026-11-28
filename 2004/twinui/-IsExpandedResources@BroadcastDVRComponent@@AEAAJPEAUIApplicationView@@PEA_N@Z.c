/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x1800443C8
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180035628 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18015FF5C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180011594 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180013C04 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180041E90 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x180042EE0 (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F6C4 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B65B0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C8490 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x180130548 (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3)
{
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rbx
  int v9; // eax
  unsigned int v10; // edi
  int v11; // eax
  unsigned int v12; // edi
  __int64 v13; // rcx
  const wchar_t *v14; // rax
  unsigned __int64 v15; // r9
  __int16 v16; // dx
  NTSTATUS v17; // eax
  unsigned int v18; // ebx
  __int64 v20; // rdx
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  __int64 v25; // [rsp+78h] [rbp-90h] BYREF
  __int64 v26; // [rsp+80h] [rbp-88h]
  __int64 v27; // [rsp+88h] [rbp-80h]
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  void **v29[2]; // [rsp+A0h] [rbp-68h] BYREF
  char v30; // [rsp+B0h] [rbp-58h]
  __int64 v31[2]; // [rsp+B8h] [rbp-50h] BYREF
  _BYTE CapabilitySid[48]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+F8h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v31[1] = -2LL;
  *a3 = 0;
  v31[0] = (__int64)a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_d8b456d0_bec6_4f57_bb1d_50559a14384b,
         &v23) >= 0 )
  {
    v22 = 0LL;
    v5 = v23;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v22);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8E9,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      v25 = 0LL;
      v26 = 0LL;
      v27 = 0LL;
      v8 = v22;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
      v26 = -1LL;
      v27 = -1LL;
      v9 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v8 + 120LL))(v8, 0LL, &v25);
      v10 = v9;
      v7 = -2147023728;
      if ( v9 != -2147023728 )
      {
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8EE,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v9);
          v7 = v10;
        }
        else
        {
          v24 = 0LL;
          LODWORD(v21) = 0;
          v29[0] = (void **)&v24;
          v29[1] = (void **)&v21;
          v30 = 1;
          v11 = QueryApplicationCapabilities(v25, &v24, &v21, 0LL);
          v12 = v11;
          v7 = -2147024444;
          if ( v11 != -2147024444 )
          {
            if ( v11 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x90A,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v11);
              v7 = v12;
            }
            else
            {
              UnicodeString = 0LL;
              v13 = 0x7FFFLL;
              v14 = L"expandedResources";
              do
              {
                if ( !*v14 )
                  break;
                ++v14;
                --v13;
              }
              while ( v13 );
              v15 = v13 == 0 ? 0xC000000D : 0;
              if ( v13 )
                v16 = 0x7FFF - v13;
              else
                v16 = 0;
              if ( v13 )
              {
                UnicodeString.Length = 2 * v16;
                UnicodeString.MaximumLength = 2 * v16 + 2;
                UnicodeString.Buffer = (PWCH)L"expandedResources";
                v17 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
                if ( v17 >= 0 )
                {
                  v18 = 0;
                  if ( (_DWORD)v21 )
                  {
                    while ( !EqualSid(*(PSID *)(v24 + 8LL * v18), CapabilitySid) )
                    {
                      if ( ++v18 >= (unsigned int)v21 )
                        goto LABEL_19;
                    }
                    *a3 = 1;
                  }
LABEL_19:
                  v30 = 0;
                  lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(v29);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
                  goto LABEL_20;
                }
                v15 = (unsigned int)v17;
                v20 = 2331LL;
              }
              else
              {
                v20 = 2320LL;
              }
              v7 = wil::details::in1diag3::Return_NtStatus(
                     retaddr,
                     (void *)v20,
                     (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     (const char *)v15,
                     0);
            }
          }
          v30 = 0;
          lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(v29);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v25);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    goto LABEL_21;
  }
LABEL_20:
  v7 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v31);
  return v7;
}
