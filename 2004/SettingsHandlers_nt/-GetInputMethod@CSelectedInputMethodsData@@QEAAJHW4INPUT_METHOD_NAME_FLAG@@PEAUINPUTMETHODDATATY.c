/*
 * XREFs of ?GetInputMethod@CSelectedInputMethodsData@@QEAAJHW4INPUT_METHOD_NAME_FLAG@@PEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EA134
 * Callers:
 *     ?EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x1800C72B0 (-EnumerateInstalledKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 *     ?SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z @ 0x1800C74D0 (-SetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEBG@Z.c)
 *     ?GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z @ 0x1800C76BC (-GetKeyboardOverride@CKeyboardLogicSingleton@@QEAAJPEAH@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FE848 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z @ 0x1801EA990 (-SetInputMethodOverride@CSelectedInputMethodsData@@QEAAJH@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001315C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ??$?0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z @ 0x18001745C (--$-0PEBG@HStringReference@Wrappers@WRL@Microsoft@@QEAA@AEBQEBGUDummy@Details@23@@Z.c)
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005D068 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z @ 0x1801EB8F4 (-GetInputMethodProperties@@YAJPEBGPEAUINPUTMETHODDATATYPE@@@Z.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CSelectedInputMethodsData::GetInputMethod(__int64 a1, int a2, int a3, char *a4)
{
  __int64 v7; // r12
  unsigned __int16 **v8; // r8
  int v9; // ebx
  __int64 v10; // rdx
  int ResourceStringById; // eax
  void *v13; // rdi
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  HSTRING_HEADER *v17; // rax
  int LocalizedName; // eax
  __int64 v19; // rdx
  HSTRING v20; // rcx
  HSTRING_HEADER *v21; // rax
  HSTRING string; // [rsp+48h] [rbp-C0h] BYREF
  const WCHAR *v23; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID pv; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v25; // [rsp+60h] [rbp-A8h]
  __int64 v26; // [rsp+68h] [rbp-A0h]
  __int64 v27; // [rsp+70h] [rbp-98h]
  HSTRING_HEADER v28; // [rsp+78h] [rbp-90h] BYREF
  __int64 v29; // [rsp+90h] [rbp-78h]
  HSTRING_HEADER v30; // [rsp+98h] [rbp-70h] BYREF
  __int64 v31; // [rsp+B0h] [rbp-58h]
  char v32[512]; // [rsp+B8h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+300h] [rbp+1F8h]

  v27 = -2LL;
  a4[1028] = 0;
  v7 = 684LL * a2;
  if ( (int)GetInputMethodProperties(
              (const unsigned __int16 *)(v7 + *(_QWORD *)(a1 + 1040)),
              (struct INPUTMETHODDATATYPE *)a4) >= 0 )
  {
    a4[1028] = 1;
  }
  else
  {
    v8 = (unsigned __int16 **)(a1 + 524);
    if ( !*(_WORD *)(a1 + 524) )
    {
      a4[1028] = 0;
      pv = 0LL;
      v25 = -1LL;
      v26 = -1LL;
      ResourceStringById = SystemSettings::DataModel::GetResourceStringById(
                             (SystemSettings::DataModel *)L"SystemSettings_Language_InputMethod_UnavailableInputMethod",
                             (unsigned __int16 **)&pv,
                             v8);
      v9 = ResourceStringById;
      v13 = pv;
      if ( ResourceStringById >= 0 )
      {
        if ( pv && *(_WORD *)pv )
        {
          v16 = StringCchCopyW(a4, 256LL, (char *)pv);
          v9 = v16;
          if ( v16 >= 0 )
          {
            CoTaskMemFree(v13);
            goto LABEL_18;
          }
          v14 = (unsigned int)v16;
          v15 = 66LL;
        }
        else
        {
          v9 = -2147467259;
          v14 = 2147500037LL;
          v15 = 65LL;
        }
      }
      else
      {
        v14 = (unsigned int)ResourceStringById;
        v15 = 64LL;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)v14);
      if ( v13 )
        CoTaskMemFree(v13);
      return (unsigned int)v9;
    }
    if ( wcscpy_s((wchar_t *)a4, 0x100uLL, (const wchar_t *)v8) == 34 )
    {
      v9 = -2147024809;
      v10 = 57LL;
LABEL_5:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v10,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)(unsigned int)v9);
      return (unsigned int)v9;
    }
  }
LABEL_18:
  if ( a3 != 1 )
    return 0LL;
  memset_0(v32, 0, sizeof(v32));
  v9 = StringCchCopyW(v32, 256LL, a4);
  if ( v9 < 0 )
  {
    v10 = 77LL;
    goto LABEL_5;
  }
  v23 = (const WCHAR *)(v7 + *(_QWORD *)(a1 + 1040) + 512LL);
  WindowsDeleteString(0LL);
  string = 0LL;
  v17 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v28, &v23);
  LocalizedName = Bcp47GetLocalizedName(v17[1].Reserved.Reserved1, &string);
  v9 = LocalizedName;
  v29 = 0LL;
  if ( LocalizedName >= 0 )
  {
    v20 = string;
    if ( !string )
    {
      WindowsDeleteString(0LL);
      string = 0LL;
      v21 = Microsoft::WRL::Wrappers::HStringReference::HStringReference(&v30, &v23);
      LocalizedName = Bcp47GetEnglishName(v21[1].Reserved.Reserved1, &string);
      v9 = LocalizedName;
      v31 = 0LL;
      if ( LocalizedName < 0 )
      {
        v19 = 217LL;
        goto LABEL_23;
      }
      v20 = string;
    }
    pv = (LPVOID)WindowsGetStringRawBuffer(v20, 0LL);
    v25 = (__int64)v32;
    if ( !FormatMessageW(0x2400u, L"%1 - %2", 0, 0, (LPWSTR)a4, 0x100u, (va_list *)&pv) )
    {
      v9 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0xE0,
        (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
        (const char *)0x80004005LL);
      WindowsDeleteString(string);
LABEL_32:
      v10 = 81LL;
      goto LABEL_5;
    }
    WindowsDeleteString(string);
    v9 = 0;
    goto LABEL_31;
  }
  v19 = 213LL;
LABEL_23:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v19,
    (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
    (const char *)(unsigned int)LocalizedName);
  WindowsDeleteString(string);
LABEL_31:
  if ( v9 < 0 )
    goto LABEL_32;
  return 0LL;
}
