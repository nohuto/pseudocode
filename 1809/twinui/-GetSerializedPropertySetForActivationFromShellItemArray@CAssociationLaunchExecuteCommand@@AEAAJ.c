/*
 * XREFs of ?GetSerializedPropertySetForActivationFromShellItemArray@CAssociationLaunchExecuteCommand@@AEAAJPEAUHSTRING__@@PEAPEAUIBuffer@Streams@Storage@Windows@@@Z @ 0x180128ED0
 * Callers:
 *     ?Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ @ 0x180019250 (-Execute@CAssociationLaunchExecuteCommand@@UEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AC0 (-InternalRelease@-$ComPtr@UIPackagePolicyStatics@StateRepository@Internal@Windows@@@WRL@Microsof.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x180046358 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 *     ??$ActivateInstance@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x1800561DC (--$ActivateInstance@V-$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@@Fou.c)
 *     ??$As@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@?$ComPtr@UIPropertySet@Collections@Foundation@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@U?$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x18005EC64 (--$As@U-$IMap@PEAUHSTRING__@@PEAUIInspectable@@@Collections@Foundation@Windows@@@-$ComPtr@UIProp.c)
 *     ??$GetActivationFactory@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Foundation@Windows@@YAJPEAUHSTRING__@@V?$ComPtrRef@V?$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Details@WRL@Microsoft@@@Z @ 0x18005FEC8 (--$GetActivationFactory@V-$ComPtr@UIPropertyValueStatics@Foundation@Windows@@@WRL@Microsoft@@@Fo.c)
 *     __security_check_cookie @ 0x18009C4C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ??$?0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z @ 0x18011ABE8 (--$-0$0CB@@StringReference@Internal@Windows@@QEAA@AEAY0CB@$$CBG@Z.c)
 *     ?SerializePropertySet@LauncherMiscHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@PEAPEAUIBuffer@Streams@Storage@5@@Z @ 0x18012978C (-SerializePropertySet@LauncherMiscHelpers@@YAJPEAUIPropertySet@Collections@Foundation@Windows@@P.c)
 *     ?CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windows@@@Z @ 0x180405328 (-CreateUriRuntimeClassFromShellItem@@YAJPEAUIShellItem@@PEAPEAUIUriRuntimeClass@Foundation@Windo.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall CAssociationLaunchExecuteCommand::GetSerializedPropertySetForActivationFromShellItemArray(
        CAssociationLaunchExecuteCommand *this,
        HSTRING a2,
        struct Windows::Storage::Streams::IBuffer **a3)
{
  __int64 *v6; // rax
  int v7; // eax
  unsigned int v8; // ebx
  int v9; // eax
  int v10; // eax
  __int64 v11; // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rbx
  __int64 v15; // rbx
  int v16; // eax
  __int64 v17; // rdx
  struct Windows::Foundation::IUriRuntimeClass *v18; // rbx
  __int64 v19; // rbx
  __int64 v20; // rbx
  __int64 v21; // rbx
  __int64 v22; // rbx
  struct Windows::Storage::Streams::IBuffer **v23; // r8
  _BYTE v25[8]; // [rsp+38h] [rbp-39h] BYREF
  __int64 v26; // [rsp+40h] [rbp-31h] BYREF
  HSTRING string; // [rsp+48h] [rbp-29h] BYREF
  __int64 v28; // [rsp+50h] [rbp-21h] BYREF
  __int64 v29; // [rsp+58h] [rbp-19h] BYREF
  struct IShellItem *v30; // [rsp+60h] [rbp-11h] BYREF
  struct Windows::Foundation::IUriRuntimeClass *v31; // [rsp+68h] [rbp-9h] BYREF
  LauncherMiscHelpers *v32[2]; // [rsp+70h] [rbp-1h] BYREF
  HSTRING_HEADER v33; // [rsp+80h] [rbp+Fh] BYREF
  __int64 v34; // [rsp+98h] [rbp+27h]
  wil::details::in1diag3 *retaddr; // [rsp+D0h] [rbp+5Fh]

  v32[1] = (LauncherMiscHelpers *)-2LL;
  v29 = 0LL;
  v6 = (__int64 *)Windows::Internal::StringReference::StringReference(
                    (HSTRING *)&v33,
                    L"Windows.Foundation.PropertyValue");
  v7 = Windows::Foundation::GetActivationFactory<Microsoft::WRL::ComPtr<Windows::Foundation::IPropertyValueStatics>>(
         *v6,
         &v29);
  v8 = v7;
  if ( v7 >= 0 )
  {
    v32[0] = 0LL;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(
      &v33,
      L"Windows.Foundation.Collections.ValueSet",
      0x28u,
      0x27u);
    v9 = Windows::Foundation::ActivateInstance<Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>>(
           v34,
           (__int64 *)v32);
    v8 = v9;
    v34 = 0LL;
    if ( v9 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB6,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        (const char *)(unsigned int)v9);
LABEL_33:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease((__int64 *)v32);
      goto LABEL_34;
    }
    v28 = 0LL;
    v10 = Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IPropertySet>::As<Windows::Foundation::Collections::IMap<HSTRING__ *,IInspectable *>>(
            v32,
            &v28);
    v8 = v10;
    if ( v10 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xB9,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        (const char *)(unsigned int)v10);
LABEL_32:
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
      goto LABEL_33;
    }
    v25[0] = 0;
    v26 = 0LL;
    v11 = v29;
    Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v26);
    v12 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v11 + 80LL))(v11, 0LL, &v26);
    v8 = v12;
    if ( v12 < 0 )
    {
      v13 = 188LL;
LABEL_11:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v13,
        (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
        (const char *)(unsigned int)v12);
LABEL_31:
      Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v26);
      goto LABEL_32;
    }
    v14 = v28;
    v34 = 0LL;
    Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v33, L"LauncherPluginActivationType", 0x1Du, 0x1Cu);
    v12 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v14 + 80LL))(v14, v34, v26, v25);
    v8 = v12;
    v34 = 0LL;
    if ( v12 < 0 )
    {
      v13 = 189LL;
      goto LABEL_11;
    }
    v31 = 0LL;
    string = 0LL;
    v30 = 0LL;
    v15 = *((_QWORD *)this + 19);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    v16 = (*(__int64 (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v15 + 64LL))(v15, 0LL, &v30);
    v8 = v16;
    if ( v16 >= 0 )
    {
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
      v16 = CreateUriRuntimeClassFromShellItem(v30, &v31);
      v8 = v16;
      if ( v16 >= 0 )
      {
        v18 = v31;
        WindowsDeleteString(string);
        string = 0LL;
        v16 = (*(__int64 (__fastcall **)(struct Windows::Foundation::IUriRuntimeClass *, HSTRING *))(*(_QWORD *)v18 + 128LL))(
                v18,
                &string);
        v8 = v16;
        if ( v16 >= 0 )
        {
          v19 = v29;
          Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v26);
          v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v19 + 144LL))(v19, string, &v26);
          v8 = v16;
          if ( v16 >= 0 )
          {
            v20 = v28;
            v34 = 0LL;
            Microsoft::WRL::Wrappers::HStringReference::CreateReference(&v33, L"RawURI", 7u, 6u);
            v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v20 + 80LL))(
                    v20,
                    v34,
                    v26,
                    v25);
            v8 = v16;
            v34 = 0LL;
            if ( v16 >= 0 )
            {
              v21 = v29;
              Microsoft::WRL::ComPtr<Windows::Internal::StateRepository::IPackagePolicyStatics>::InternalRelease(&v26);
              v16 = (*(__int64 (__fastcall **)(__int64, HSTRING, __int64 *))(*(_QWORD *)v21 + 144LL))(v21, a2, &v26);
              v8 = v16;
              if ( v16 >= 0 )
              {
                v22 = v28;
                v34 = 0LL;
                Microsoft::WRL::Wrappers::HStringReference::CreateReference(
                  &v33,
                  L"CallerPackageFamilyName",
                  0x18u,
                  0x17u);
                v16 = (*(__int64 (__fastcall **)(__int64, __int64, __int64, _BYTE *))(*(_QWORD *)v22 + 80LL))(
                        v22,
                        v34,
                        v26,
                        v25);
                v8 = v16;
                v34 = 0LL;
                if ( v16 >= 0 )
                {
                  v16 = LauncherMiscHelpers::SerializePropertySet(
                          v32[0],
                          (struct Windows::Foundation::Collections::IPropertySet *)a3,
                          v23);
                  v8 = v16;
                  if ( v16 >= 0 )
                  {
                    v8 = 0;
                    goto LABEL_30;
                  }
                  v17 = 203LL;
                }
                else
                {
                  v17 = 201LL;
                }
              }
              else
              {
                v17 = 200LL;
              }
            }
            else
            {
              v17 = 198LL;
            }
          }
          else
          {
            v17 = 197LL;
          }
        }
        else
        {
          v17 = 196LL;
        }
      }
      else
      {
        v17 = 195LL;
      }
    }
    else
    {
      v17 = 194LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v17,
      (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
      (const char *)(unsigned int)v16);
LABEL_30:
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v30);
    WindowsDeleteString(string);
    string = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v31);
    goto LABEL_31;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0xB4,
    (__int64)"shell\\twinui\\associationlaunch\\lib\\associationlaunchexecutecommand.cpp",
    (const char *)(unsigned int)v7);
LABEL_34:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
  return v8;
}
