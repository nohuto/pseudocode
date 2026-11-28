/*
 * XREFs of ?Initialize@ShellExperienceAppidRegistration@@QEAAJPEAU?$ITypedEventHandler@PEAUIViewWrapper@ViewManagerInterop@Shell@Internal@Windows@@PEAUIViewEventArgs@2345@@Foundation@Windows@@PEAUHSTRING__@@1W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@4@PEAUIViewEventDispatcher@ViewManagerInterop@894@@Z @ 0x18009C3B0
 * Callers:
 *     ?RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellExperienceRegistrationFlags@Experience@Shell@Internal@Windows@@PEAU?$ITypedEventHandler@PEAVShellExperienceDispatcher@Experience@Shell@Internal@Windows@@PEAUIShellExperienceViewStateChangedEventArgs@2345@@Foundation@7@PEAUEventRegistrationToken@@@Z @ 0x18009CBC0 (-RegisterForShellExperienceViewEvents@CShellExperienceDispatcher@@UEAAJPEAUHSTRING__@@00W4ShellE.c)
 * Callees:
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z @ 0x180010E1C (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJAEBQEAUHSTRING__@@@Z.c)
 *     ?InternalAddRef@?$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ @ 0x18001BC38 (-InternalAddRef@-$ComPtr@UIInspectable@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall ShellExperienceAppidRegistration::Initialize(
        HSTRING *a1,
        __int64 a2,
        HSTRING a3,
        __int64 a4,
        char a5,
        __int64 (__fastcall ***a6)(_QWORD, GUID *, __int64 *))
{
  int v9; // eax
  unsigned int v10; // edi
  bool v12; // zf
  __int64 (__fastcall ***v13)(_QWORD, GUID *, __int64 *); // rdi
  int v14; // eax
  unsigned int v15; // esi
  int v16; // eax
  __int64 v17; // rdx
  __int64 v18[2]; // [rsp+40h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+28h]
  __int64 (__fastcall ***v20)(_QWORD, GUID *, __int64 *); // [rsp+80h] [rbp+30h] BYREF
  HSTRING v21; // [rsp+90h] [rbp+40h] BYREF

  v21 = a3;
  v18[1] = -2LL;
  v9 = Microsoft::WRL::Wrappers::HString::Set(a1, &v21);
  v10 = v9;
  if ( v9 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      85LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v9);
    return v10;
  }
  v12 = (a5 & 1) == 0;
  *((_DWORD *)a1 + 2) = a5 & 1;
  v13 = a6;
  if ( !v12 )
  {
    v18[0] = (__int64)a6;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef(v18);
    v20 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    v16 = (**v13)(v13, &GUID_f36451a9_014a_43ea_9492_ff81c012e15f, (__int64 *)&v20);
    v15 = v16;
    if ( v16 >= 0 )
    {
      v16 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, HSTRING, __int64, _DWORD, HSTRING *))(*v20)[6])(
              v20,
              a2,
              *a1,
              a4,
              *((_DWORD *)a1 + 2),
              a1 + 3);
      v15 = v16;
      if ( v16 >= 0 )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
        goto LABEL_13;
      }
      v17 = 96LL;
    }
    else
    {
      v17 = 95LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v17,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v16);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v18);
    return v15;
  }
  v14 = ((__int64 (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *), __int64, HSTRING, __int64, HSTRING *))(*a6)[6])(
          a6,
          a2,
          *a1,
          a4,
          a1 + 3);
  v15 = v14;
  if ( v14 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      89LL,
      (__int64)"onecoreuap\\shell\\onecore\\coreexperiencebrokercomponents\\shellexperiencedispatcher\\lib\\shellexperien"
               "cedispatcher.cpp",
      (const char *)(unsigned int)v14);
    return v15;
  }
LABEL_13:
  if ( a1[2] != (HSTRING)v13 )
  {
    v20 = v13;
    Microsoft::WRL::ComPtr<IInspectable>::InternalAddRef((__int64 *)&v20);
    v20 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))a1[2];
    a1[2] = (HSTRING)v13;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v20);
  }
  return 0LL;
}
