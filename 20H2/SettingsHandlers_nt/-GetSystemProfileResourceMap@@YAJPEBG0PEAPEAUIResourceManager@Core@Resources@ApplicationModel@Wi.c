/*
 * XREFs of ?GetSystemProfileResourceMap@@YAJPEBG0PEAPEAUIResourceManager@Core@Resources@ApplicationModel@Windows@@PEAPEAUIResourceMap@2345@@Z @ 0x18005BDD8
 * Callers:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z @ 0x18005C244 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAUHSTRING__@@@Z.c)
 * Callees:
 *     ?RaiseException@Details@WRL@Microsoft@@YAXJK@Z @ 0x180010F58 (-RaiseException@Details@WRL@Microsoft@@YAXJK@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001746C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023E130 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall GetSystemProfileResourceMap(
        const unsigned __int16 *a1,
        const unsigned __int16 *a2,
        struct IResourceManager **a3,
        struct Windows::ApplicationModel::Resources::Core::IResourceMap **a4)
{
  HRESULT v5; // eax
  int ActivationFactory; // ebx
  __int64 v7; // rbx
  HSTRING_HEADER *v8; // rdi
  _QWORD *v9; // rcx
  _QWORD *v10; // rbx
  HSTRING_HEADER *v11; // rdi
  const WCHAR *v12; // rcx
  const WCHAR *v13; // rcx
  _QWORD *v14; // rcx
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 v17; // rcx
  __int64 (__fastcall ***v18)(_QWORD, GUID *, _QWORD *); // rcx
  const WCHAR *v20; // [rsp+28h] [rbp-49h] BYREF
  _QWORD *v21; // [rsp+30h] [rbp-41h] BYREF
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-39h] BYREF
  __int64 v23; // [rsp+40h] [rbp-31h] BYREF
  __int64 v24; // [rsp+48h] [rbp-29h] BYREF
  __int64 v25; // [rsp+50h] [rbp-21h] BYREF
  const WCHAR *v26[2]; // [rsp+58h] [rbp-19h] BYREF
  HSTRING_HEADER hstringHeader; // [rsp+68h] [rbp-9h] BYREF
  HSTRING string; // [rsp+80h] [rbp+Fh] BYREF
  HSTRING_HEADER v29; // [rsp+88h] [rbp+17h] BYREF

  v26[1] = (const WCHAR *)-2LL;
  v26[0] = (const WCHAR *)L"Resources";
  v20 = (const WCHAR *)L"Windows.UI.SettingsHandlers-nt";
  v22 = 0LL;
  string = 0LL;
  v5 = WindowsCreateStringReference(
         L"Windows.ApplicationModel.Resources.Core.ResourceManager",
         0x37u,
         &hstringHeader,
         &string);
  if ( v5 < 0 )
  {
    Microsoft::WRL::Details::RaiseException((Microsoft::WRL::Details *)(unsigned int)v5);
    JUMPOUT(0x18005C089LL);
  }
  ActivationFactory = RoGetActivationFactory(string, &GUID_1cc0fdfc_69ee_4e43_9901_47f12687baf7, &v22);
  if ( ActivationFactory < 0 )
    goto LABEL_25;
  v25 = 0LL;
  ActivationFactory = (**v22)(v22, &GUID_4a8eac58_b652_459d_8de1_239471e8b22b, &v25);
  if ( ActivationFactory >= 0 )
  {
    v24 = 0LL;
    ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v25 + 48LL))(v25, &v24);
    if ( ActivationFactory >= 0 )
    {
      v23 = 0LL;
      ActivationFactory = (*(__int64 (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v24 + 56LL))(v24, &v23);
      if ( ActivationFactory >= 0 )
      {
        v21 = 0LL;
        v7 = v23;
        v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, &v20);
        v9 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(_QWORD *, _QWORD))(*v9 + 16LL))(v9, *v9);
        }
        ActivationFactory = (*(__int64 (__fastcall **)(__int64, PVOID, _QWORD **))(*(_QWORD *)v7 + 48LL))(
                              v7,
                              v8[1].Reserved.Reserved1,
                              &v21);
        if ( ActivationFactory >= 0 )
        {
          v20 = 0LL;
          v10 = v21;
          v11 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v29, v26);
          v12 = v20;
          if ( v20 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(const WCHAR *, _QWORD))(*(_QWORD *)v12 + 16LL))(v12, *(_QWORD *)v12);
          }
          ActivationFactory = (*(__int64 (__fastcall **)(_QWORD *, PVOID, const WCHAR **))(*v10 + 72LL))(
                                v10,
                                v11[1].Reserved.Reserved1,
                                &v20);
          if ( ActivationFactory < 0 )
          {
            v13 = v20;
          }
          else
          {
            v13 = 0LL;
            *a4 = (struct Windows::ApplicationModel::Resources::Core::IResourceMap *)v20;
          }
          if ( v13 )
          {
            v20 = 0LL;
            (*(void (__fastcall **)(const WCHAR *))(*(_QWORD *)v13 + 16LL))(v13);
          }
        }
        v14 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(_QWORD *))(*v14 + 16LL))(v14);
        }
      }
      v15 = v23;
      if ( v23 )
      {
        v23 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    v16 = v24;
    if ( v24 )
    {
      v24 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
  }
  v17 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v17 + 16LL))(v17);
  }
  if ( ActivationFactory < 0 )
LABEL_25:
    *a4 = 0LL;
  string = 0LL;
  v18 = v22;
  if ( v22 )
  {
    v22 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, GUID *, _QWORD *)))(*v18)[2])(v18);
  }
  return (unsigned int)ActivationFactory;
}
