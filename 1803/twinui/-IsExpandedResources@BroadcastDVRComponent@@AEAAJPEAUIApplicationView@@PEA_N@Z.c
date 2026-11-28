/*
 * XREFs of ?IsExpandedResources@BroadcastDVRComponent@@AEAAJPEAUIApplicationView@@PEA_N@Z @ 0x180030204
 * Callers:
 *     ?EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_NPEAPEAUHWND__@@3@Z @ 0x180030460 (-EvaluateIfViewIsGame@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUGameConfigInfo@@PEA_.c)
 *     ?EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActiveAppInfo@@@Z @ 0x18010C6A8 (-EvaluateAppForGameMode@BroadcastDVRComponent@@AEAAXPEAUIApplicationView@@PEAUBroadcastDVRActive.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ??$As@UIWinRTApplicationView@@@?$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIWinRTApplicationView@@@WRL@Microsoft@@@Details@12@@Z @ 0x18001CD64 (--$As@UIWinRTApplicationView@@@-$ComPtr@UIApplicationView@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@V-$.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ @ 0x180023C64 (-InternalRelease@-$ComPtr@UIDCompositionSurface@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003ED6C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     _lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator() @ 0x18004286C (_lambda_f5bb936b1b8c681d3e903b0b9fce9520_--operator().c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z @ 0x1800B8A9C (-Return_NtStatus@in1diag3@details@wil@@YAJPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall BroadcastDVRComponent::IsExpandedResources(
        BroadcastDVRComponent *this,
        struct IApplicationView *a2,
        bool *a3)
{
  __int64 v4; // rbx
  int v5; // eax
  unsigned int v6; // ebx
  __int64 v7; // rbx
  int v8; // eax
  int v9; // eax
  __int64 v10; // rcx
  const wchar_t *v11; // rax
  unsigned __int64 v12; // r9
  __int16 v13; // dx
  NTSTATUS v14; // eax
  unsigned int v15; // ebx
  __int64 v17; // rdx
  __int64 v18; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v19; // [rsp+60h] [rbp-A8h] BYREF
  __int64 v20; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v21; // [rsp+70h] [rbp-98h] BYREF
  struct IApplicationView *v22; // [rsp+78h] [rbp-90h] BYREF
  _UNICODE_STRING UnicodeString; // [rsp+80h] [rbp-88h] BYREF
  __int64 v24; // [rsp+90h] [rbp-78h] BYREF
  __int64 v25; // [rsp+98h] [rbp-70h]
  __int64 v26; // [rsp+A0h] [rbp-68h]
  __int128 v27; // [rsp+A8h] [rbp-60h] BYREF
  char v28; // [rsp+B8h] [rbp-50h]
  __int128 v29; // [rsp+C0h] [rbp-48h]
  __int64 v30; // [rsp+D0h] [rbp-38h]
  _BYTE CapabilitySid[48]; // [rsp+D8h] [rbp-30h] BYREF
  _BYTE CapabilityGroupSid[48]; // [rsp+108h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+150h] [rbp+48h]

  v30 = -2LL;
  *a3 = 0;
  v22 = a2;
  Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v22);
  v21 = 0LL;
  if ( (int)Microsoft::WRL::ComPtr<IApplicationView>::As<IWinRTApplicationView>(&v22, &v21) >= 0 )
  {
    v19 = 0LL;
    v4 = v21;
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    v5 = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v4 + 24LL))(v4, &v19);
    v6 = v5;
    if ( v5 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        1955LL,
        (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
        (const char *)(unsigned int)v5);
    }
    else
    {
      v24 = 0LL;
      v25 = 0LL;
      v26 = 0LL;
      v7 = v19;
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
      v25 = -1LL;
      v26 = -1LL;
      v8 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v7 + 120LL))(v7, 0LL, &v24);
      v6 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          1958LL,
          (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
          (const char *)(unsigned int)v8);
      }
      else
      {
        v20 = 0LL;
        LODWORD(v18) = 0;
        *(_QWORD *)&v29 = &v20;
        *((_QWORD *)&v29 + 1) = &v18;
        v27 = v29;
        v28 = 1;
        v9 = QueryApplicationCapabilities(v24, &v20, &v18, 0LL);
        v6 = v9;
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            1983LL,
            (__int64)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
            (const char *)(unsigned int)v9);
        }
        else
        {
          *(_DWORD *)&UnicodeString.Length = 0;
          UnicodeString.Buffer = 0LL;
          v10 = 0x7FFFLL;
          v11 = L"expandedResources";
          do
          {
            if ( !*v11 )
              break;
            ++v11;
            --v10;
          }
          while ( v10 );
          v12 = v10 == 0 ? 0xC000000D : 0;
          if ( v10 )
            v13 = 0x7FFF - v10;
          else
            v13 = 0;
          if ( v10 )
          {
            UnicodeString.Length = 2 * v13;
            UnicodeString.MaximumLength = 2 * v13 + 2;
            UnicodeString.Buffer = (PWCH)L"expandedResources";
            v14 = RtlDeriveCapabilitySidsFromName(&UnicodeString, CapabilityGroupSid, CapabilitySid);
            if ( v14 >= 0 )
            {
              v15 = 0;
              if ( (_DWORD)v18 )
              {
                while ( !EqualSid(*(PSID *)(v20 + 8LL * v15), CapabilitySid) )
                {
                  if ( ++v15 >= (unsigned int)v18 )
                    goto LABEL_15;
                }
                *a3 = 1;
              }
LABEL_15:
              v28 = 0;
              lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&v27);
              Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
              Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
              goto LABEL_16;
            }
            v12 = (unsigned int)v14;
            v17 = 2000LL;
          }
          else
          {
            v17 = 1989LL;
          }
          v6 = wil::details::in1diag3::Return_NtStatus(
                 retaddr,
                 (void *)v17,
                 (unsigned int)"shell\\twinui\\broadcastdvrcomponent\\lib\\broadcastdvrprovider.cpp",
                 (const char *)v12,
                 0);
        }
        v28 = 0;
        lambda_f5bb936b1b8c681d3e903b0b9fce9520_::operator()(&v27);
      }
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&v24);
    }
    Microsoft::WRL::ComPtr<IDCompositionSurface>::InternalRelease(&v19);
    goto LABEL_17;
  }
LABEL_16:
  v6 = 0;
LABEL_17:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return v6;
}
