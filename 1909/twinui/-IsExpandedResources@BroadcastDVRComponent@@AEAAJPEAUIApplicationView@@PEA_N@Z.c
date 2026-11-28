/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x18003856C
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x1800312AC (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18017F76C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180009100 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x180038F0C (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800730D8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x1800B0020 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18013160C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  int v8; // eax
  unsigned int v9; // edi
  int v10; // eax
  unsigned int v11; // edi
  __int64 v12; // rcx
  const wchar_t *v13; // rax
  unsigned __int64 v14; // r9
  __int16 v15; // dx
  NTSTATUS v16; // eax
  unsigned int v17; // ebx
  __int64 v19; // rdx
  int v20; // [rsp+28h] [rbp-E0h]
  __int64 v21; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v22; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v23; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v24; // [rsp+70h] [rbp-98h] BYREF
  _QWORD v25[3]; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  struct IApplicationView *v27; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v28; // [rsp+A8h] [rbp-60h] BYREF
  char v29; // [rsp+B8h] [rbp-50h]
  __int128 v30; // [rsp+C0h] [rbp-48h]
  __int64 v31; // [rsp+D0h] [rbp-38h]
  _BYTE CapabilitySid[48]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v31 = -2LL;
  *a3 = 0;
  v27 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v23 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2,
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
        (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v6,
        v20);
    }
    else
    {
      v25[0] = 0LL;
      v25[1] = -1LL;
      v25[2] = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *))(*(_QWORD *)v22 + 120LL))(v22, 0LL, v25);
      v9 = v8;
      v7 = -2147023728;
      if ( v8 != -2147023728 )
      {
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x8EE,
            (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v8,
            v20);
          v7 = v9;
        }
        else
        {
          v24 = 0LL;
          LODWORD(v21) = 0;
          *(_QWORD *)&v30 = &v24;
          *((_QWORD *)&v30 + 1) = &v21;
          v28 = v30;
          v29 = 1;
          v10 = QueryApplicationCapabilities(v25[0], &v24, &v21, 0LL);
          v11 = v10;
          v7 = -2147024444;
          if ( v10 != -2147024444 )
          {
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x90A,
                (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v10,
                0);
              v7 = v11;
            }
            else
            {
              *(_QWORD *)&UnicodeString.Length = 0LL;
              UnicodeString.Buffer = 0LL;
              v12 = 0x7FFFLL;
              v13 = L"expandedResources";
              do
              {
                if ( !*v13 )
                  break;
                ++v13;
                --v12;
              }
              while ( v12 );
              v14 = v12 == 0 ? 0xC000000D : 0;
              if ( v12 )
                v15 = 0x7FFF - v12;
              else
                v15 = 0;
              if ( v12 )
              {
                UnicodeString.Length = 2 * v15;
                UnicodeString.MaximumLength = 2 * v15 + 2;
                UnicodeString.Buffer = (PWCH)L"expandedResources";
                v16 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
                if ( v16 >= 0 )
                {
                  v17 = 0;
                  if ( (_DWORD)v21 )
                  {
                    while ( !EqualSid(*(PSID *)(v24 + 8LL * v17), CapabilitySid) )
                    {
                      if ( ++v17 >= (unsigned int)v21 )
                        goto LABEL_19;
                    }
                    *a3 = 1;
                  }
LABEL_19:
                  v29 = 0;
                  lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&v28);
                  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
                  Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
                  goto LABEL_20;
                }
                v14 = (unsigned int)v16;
                v19 = 2331LL;
              }
              else
              {
                v19 = 2320LL;
              }
              v7 = wil::details::in1diag3::Return_NtStatus(
                     retaddr,
                     (void *)v19,
                     (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     (const char *)v14,
                     0);
            }
          }
          v29 = 0;
          lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&v28);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(v25);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v22);
    goto LABEL_21;
  }
LABEL_20:
  v7 = 0;
LABEL_21:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v23);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v27);
  return v7;
}
