/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180040AAC
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x18003E2F4 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18016470C (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x18004244C (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18007F9B0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x18010F15C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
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
  __int64 v20; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v21; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v22; // [rsp+68h] [rbp-A0h] BYREF
  LPVOID pv; // [rsp+70h] [rbp-98h] BYREF
  __int64 v24; // [rsp+78h] [rbp-90h]
  __int64 v25; // [rsp+80h] [rbp-88h]
  __int64 v26; // [rsp+88h] [rbp-80h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+90h] [rbp-78h] BYREF
  struct IApplicationView *v28; // [rsp+A0h] [rbp-68h] BYREF
  __int128 v29; // [rsp+A8h] [rbp-60h] BYREF
  char v30; // [rsp+B8h] [rbp-50h]
  __int128 v31; // [rsp+C0h] [rbp-48h]
  __int64 v32; // [rsp+D0h] [rbp-38h]
  _BYTE CapabilitySid[48]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+160h] [rbp+58h]

  v32 = -2LL;
  *a3 = 0;
  v28 = a2;
  if ( a2 )
    (*(void (__fastcall **)(struct IApplicationView *))(*(_QWORD *)a2 + 8LL))(a2);
  v22 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  if ( (**(int (__fastcall ***)(struct IApplicationView *, GUID *, __int64 *))a2)(
         a2,
         &GUID_3e46ed27_6707_4c99_aff4_ad6824b65aa2,
         &v22) >= 0 )
  {
    v21 = 0LL;
    v5 = v22;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    v6 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v5 + 24LL))(v5, &v21);
    v7 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x7E3,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v6);
    }
    else
    {
      pv = 0LL;
      v24 = -1LL;
      v25 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, LPVOID *))(*(_QWORD *)v21 + 120LL))(v21, 0LL, &pv);
      v9 = v8;
      v7 = -2147023728;
      if ( v8 != -2147023728 )
      {
        if ( v8 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x7E8,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v8);
          v7 = v9;
        }
        else
        {
          v26 = 0LL;
          LODWORD(v20) = 0;
          *(_QWORD *)&v31 = &v26;
          *((_QWORD *)&v31 + 1) = &v20;
          v29 = v31;
          v30 = 1;
          v10 = QueryApplicationCapabilities(pv, &v26, &v20, 0LL);
          v11 = v10;
          v7 = -2147024444;
          if ( v10 != -2147024444 )
          {
            if ( v10 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x804,
                (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                (const char *)(unsigned int)v10);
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
                  if ( (_DWORD)v20 )
                  {
                    while ( !EqualSid(*(PSID *)(v26 + 8LL * v17), CapabilitySid) )
                    {
                      if ( ++v17 >= (unsigned int)v20 )
                        goto LABEL_19;
                    }
                    *a3 = 1;
                  }
LABEL_19:
                  v30 = 0;
                  lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&v29);
                  if ( pv )
                  {
                    CoTaskMemFree(pv);
                    pv = 0LL;
                  }
                  v24 = 0LL;
                  v25 = 0LL;
                  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
                  goto LABEL_22;
                }
                v14 = (unsigned int)v16;
                v19 = 2069LL;
              }
              else
              {
                v19 = 2058LL;
              }
              v7 = wil::details::in1diag3::Return_NtStatus(
                     retaddr,
                     (void *)v19,
                     (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                     (const char *)v14,
                     0);
            }
          }
          v30 = 0;
          lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&v29);
        }
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&pv);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
    goto LABEL_23;
  }
LABEL_22:
  v7 = 0;
LABEL_23:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v22);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v28);
  return v7;
}
