/*
 * XREFs of ?GetAppName@CAppInstanceView@@UEAAJPEAPEAUHSTRING__@@@Z @ 0x180315270
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z @ 0x1800375B0 (-_InitializeHelper@String@Internal@Windows@@AEAAJPEBG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ?DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z @ 0x18030CD94 (-DisplayNameOfAsString@@YAJPEAUIShellFolder@@PEFBU_ITEMIDLIST_RELATIVE@@KPEAPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall CAppInstanceView::GetAppName(CAppInstanceView *this, HSTRING *a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // eax
  int v7; // eax
  HSTRING v8; // rbx
  unsigned __int64 v9; // r9
  __int64 v10; // rdx
  HRESULT v11; // eax
  struct _ITEMIDLIST_RELATIVE *v12; // rcx
  HSTRING string[2]; // [rsp+20h] [rbp-10h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+18h]
  LPVOID pv; // [rsp+50h] [rbp+20h] BYREF
  struct _ITEMIDLIST_RELATIVE *v17; // [rsp+60h] [rbp+30h] BYREF
  __int64 v18; // [rsp+68h] [rbp+38h] BYREF

  string[1] = (HSTRING)-2LL;
  v18 = 0LL;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  v4 = (***((__int64 (__fastcall ****)(_QWORD, GUID *, __int64 *))this + 25))(
         *((_QWORD *)this + 25),
         &GUID_1ac3d9f0_175c_11d1_95be_00609797ea4f,
         &v18);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v17 = 0LL;
    v6 = (*(__int64 (__fastcall **)(__int64, struct _ITEMIDLIST_RELATIVE **))(*(_QWORD *)v18 + 40LL))(v18, &v17);
    v5 = v6;
    if ( v6 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x351,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v6);
LABEL_19:
      v12 = v17;
      v17 = 0LL;
      CoTaskMemFree(v12);
      goto LABEL_20;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v7 = DisplayNameOfAsString(0LL, (const ITEMIDLIST *)v17, 0, (LPWSTR *)&pv);
    v5 = v7;
    if ( v7 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x355,
        (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
        (const char *)(unsigned int)v7);
LABEL_18:
      CoTaskMemFree(pv);
      goto LABEL_19;
    }
    v8 = 0LL;
    string[0] = 0LL;
    if ( pv )
    {
      v5 = Windows::Internal::String::_InitializeHelper(string, (const WCHAR *)pv);
      v8 = string[0];
    }
    else
    {
      v5 = -2147467261;
    }
    if ( v5 >= 0 )
    {
      v11 = WindowsDuplicateString(v8, a2);
      v5 = v11;
      if ( v11 >= 0 )
      {
        v5 = 0;
LABEL_16:
        if ( v8 )
          WindowsDeleteString(v8);
        goto LABEL_18;
      }
      v9 = (unsigned int)v11;
      v10 = 858LL;
    }
    else
    {
      v9 = (unsigned int)v5;
      v10 = 857LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
      (const char *)v9);
    goto LABEL_16;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x34F,
    (__int64)"shell\\twinui\\picker\\apptoapp\\appinstview.cpp",
    (const char *)(unsigned int)v4);
LABEL_20:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v18);
  return (unsigned int)v5;
}
