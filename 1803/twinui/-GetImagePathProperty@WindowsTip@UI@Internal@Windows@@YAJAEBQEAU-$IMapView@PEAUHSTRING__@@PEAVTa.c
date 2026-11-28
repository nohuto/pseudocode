/*
 * XREFs of ?GetImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x18034BDA0
 * Callers:
 *     ?GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x18034C22C (-GetOptionalImagePathProperty@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU-$IMapView@PEAUHSTRING__.c)
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18034E1B4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetImagePathProperty(_QWORD *a1, const WCHAR *a2, HSTRING *a3)
{
  __int64 v5; // rax
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  __int64 v9; // rbx
  int v10; // eax
  HSTRING v11; // rcx
  HSTRING v12; // rax
  HSTRING v14; // [rsp+20h] [rbp-50h] BYREF
  __int64 v15; // [rsp+28h] [rbp-48h] BYREF
  __int64 (__fastcall ***v16)(_QWORD, GUID *, __int64 *); // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v17; // [rsp+38h] [rbp-38h] BYREF
  char v18[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v16 = 0LL;
  v17 = a2;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v18, &v17);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD))(*(_QWORD *)*a1 + 48LL))(*a1, *(_QWORD *)(v5 + 24), &v16);
  v7 = v6;
  if ( v6 >= 0 )
  {
    v15 = 0LL;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v8 = (**v16)(v16, &GUID_c766afef_ffdc_40be_8294_2297ae97f9c4, &v15);
    v7 = v8;
    if ( v8 >= 0 )
    {
      v9 = v15;
      WindowsDeleteString(0LL);
      v14 = 0LL;
      v10 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v9 + 48LL))(v9, &v14);
      v7 = v10;
      if ( v10 >= 0 )
      {
        v12 = v14;
        v11 = 0LL;
        v14 = 0LL;
        v7 = 0;
        *a3 = v12;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          635LL,
          (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
          (const char *)(unsigned int)v10);
        v11 = v14;
      }
      WindowsDeleteString(v11);
      v14 = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        633LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v8);
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      631LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v6);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((__int64 *)&v16);
  return v7;
}
