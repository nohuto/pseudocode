/*
 * XREFs of ?GetPropertyPath@WindowsTip@UI@Internal@Windows@@YAJAEBQEAU?$IMapView@PEAUHSTRING__@@PEAVTargetedContentValue@TargetedContent@Services@Windows@@@Collections@Foundation@4@PEBGPEAPEAUHSTRING__@@@Z @ 0x18034C460
 * Callers:
 *     ?RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z @ 0x18034E1B4 (-RuntimeClassInitialize@CWindowsTipPresenter@WindowsTip@UI@Internal@Windows@@QEAAJPEBG0@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18003C2F4 (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall Windows::Internal::UI::WindowsTip::GetPropertyPath(_QWORD *a1, const WCHAR *a2, HSTRING *a3)
{
  __int64 v5; // rax
  unsigned int v6; // ebx
  __int64 v7; // rdx
  __int64 v8; // rax
  int v9; // eax
  __int64 v10; // rbx
  int v11; // eax
  HSTRING v12; // rcx
  HSTRING v13; // rax
  char v15[8]; // [rsp+20h] [rbp-50h] BYREF
  HSTRING v16; // [rsp+28h] [rbp-48h] BYREF
  __int64 v17; // [rsp+30h] [rbp-40h] BYREF
  const WCHAR *v18; // [rsp+38h] [rbp-38h] BYREF
  _BYTE v19[32]; // [rsp+40h] [rbp-30h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+18h]

  *a3 = 0LL;
  v18 = a2;
  v5 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, &v18);
  v6 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, char *))(*(_QWORD *)*a1 + 64LL))(*a1, *(_QWORD *)(v5 + 24), v15);
  if ( (v6 & 0x80000000) != 0 )
  {
    v7 = 658LL;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)v6);
    return v6;
  }
  if ( !v15[0] )
  {
    v6 = -2147023728;
    v7 = 659LL;
    goto LABEL_3;
  }
  v17 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  v8 = Microsoft::WRL::Wrappers::HStringReference::HStringReference((__int64)v19, &v18);
  v9 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, __int64 *))(*(_QWORD *)*a1 + 48LL))(*a1, *(_QWORD *)(v8 + 24), &v17);
  v6 = v9;
  if ( v9 >= 0 )
  {
    v16 = 0LL;
    v10 = v17;
    WindowsDeleteString(0LL);
    v16 = 0LL;
    v11 = (*(__int64 (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v10 + 56LL))(v10, &v16);
    v6 = v11;
    if ( v11 >= 0 )
    {
      v13 = v16;
      v12 = 0LL;
      v16 = 0LL;
      v6 = 0;
      *a3 = v13;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        664LL,
        (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
        (const char *)(unsigned int)v11);
      v12 = v16;
    }
    WindowsDeleteString(v12);
    v16 = 0LL;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      662LL,
      (__int64)"shell\\twinui\\softlanding\\lib\\windowstippresenter.cpp",
      (const char *)(unsigned int)v9);
  }
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v17);
  return v6;
}
