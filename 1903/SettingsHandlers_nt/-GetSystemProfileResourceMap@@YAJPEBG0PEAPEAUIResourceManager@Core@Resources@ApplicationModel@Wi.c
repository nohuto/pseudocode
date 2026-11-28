/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x1800DA834
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x1800DA738 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x180011AF0 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013414 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     __security_check_cookie @ 0x180019600 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800A0DF0 (_guard_dispatch_icall_nop.c)
 *     ?CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z @ 0x1800AF600 (-CreateReference@HStringReference@Wrappers@WRL@Microsoft@@AEAAXPEBGII@Z.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  __int64 v5; // rbx
  int ActivationFactory; // ebx
  __int64 v7; // rbx
  __int64 v8; // rbx
  unsigned int v9; // r8d
  __int64 v10; // rdi
  HSTRING_HEADER *v11; // rbx
  unsigned int v12; // r8d
  __int64 v13; // rdi
  HSTRING_HEADER *v14; // rbx
  struct Windows::ApplicationModel::Resources::Core::IResourceMap *v15; // rax
  const wchar_t *v17; // [rsp+28h] [rbp-39h] BYREF
  __int64 v18; // [rsp+30h] [rbp-31h] BYREF
  __int64 v19; // [rsp+38h] [rbp-29h] BYREF
  __int64 v20; // [rsp+40h] [rbp-21h] BYREF
  __int64 v21; // [rsp+48h] [rbp-19h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+50h] [rbp-11h] BYREF
  const WCHAR *v23[2]; // [rsp+58h] [rbp-9h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp+7h] BYREF
  __int64 v25; // [rsp+80h] [rbp+1Fh]
  HSTRING_HEADER v26; // [rsp+88h] [rbp+27h] BYREF

  v23[1] = (const WCHAR *)-2LL;
  v23[0] = (const WCHAR *)L"Resources";
  v17 = L"Windows.UI.SettingsHandlers-nt";
  v22 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::Wrappers::HStringReference::CreateReference(
    &hstringHeader,
    L"Windows.ApplicationModel.Resources.Core.ResourceManager",
    0x38u,
    0x37u);
  v5 = v25;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  ActivationFactory = RoGetActivationFactory(v5, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v22);
  if ( ActivationFactory < 0 )
    goto LABEL_13;
  v21 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  ActivationFactory = (**v22)(v22, &GUID_4a8eac58_b652_459d_8de1_239471e8b22b, &v21);
  if ( ActivationFactory >= 0 )
  {
    v20 = 0LL;
    v7 = v21;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v7 + 48LL))(v7, &v20);
    if ( ActivationFactory >= 0 )
    {
      v19 = 0LL;
      v8 = v20;
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v8 + 56LL))(v8, &v19);
      if ( ActivationFactory >= 0 )
      {
        v18 = 0LL;
        v10 = v19;
        v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, (const WCHAR **)&v17, v9);
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, __int64 *))(*(_QWORD *)v10 + 48LL))(
                              v10,
                              v11[1].Reserved.Reserved1,
                              &v18);
        if ( ActivationFactory >= 0 )
        {
          v17 = 0LL;
          v13 = v18;
          v14 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v26, v23, v12);
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
          ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, const wchar_t **))(*(_QWORD *)v13 + 72LL))(
                                v13,
                                v14[1].Reserved.Reserved1,
                                &v17);
          if ( ActivationFactory >= 0 )
          {
            v15 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v17;
            v17 = 0LL;
            *a4 = v15;
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v17);
        }
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
      }
      Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v19);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v20);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v21);
  if ( ActivationFactory < 0 )
LABEL_13:
    *a4 = 0LL;
  v25 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v22);
  return (unsigned int)ActivationFactory;
}
