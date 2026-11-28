/*
 * XREFs of ?GetCultureFromLCID@@YAJKPEAPEAUHSTRING__@@@Z @ 0x1802228A0
 * Callers:
 *     ?GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV?$ComPtr@UIUIAutomationElement@@@WRL@Microsoft@@UtagPOINT@@AEAV?$ComPtr@VStringFeedbackItem@Feedback@Internal@Windows@@@67@_N3@Z @ 0x180223240 (-GetElementInfo@CaptureEngine@Feedback@Internal@Windows@@SAJV-$ComPtr@UIUIAutomationElement@@@WR.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?StringCchCatW@@YAJPEAG_KPEBG@Z @ 0x1800680B8 (-StringCchCatW@@YAJPEAG_KPEBG@Z.c)
 *     ??_U@YAPEAX_K@Z @ 0x18009DFE8 (--_U@YAPEAX_K@Z.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall GetCultureFromLCID(LCID Locale, HSTRING *string)
{
  int LocaleInfoW; // edi
  int v6; // esi
  int v7; // eax
  unsigned __int64 v8; // r15
  int v9; // r13d
  WCHAR *v10; // rbx
  __int64 v11; // rdx
  __int64 v12; // rcx
  __int64 v13; // rdx
  WCHAR *v14; // rax
  __int64 v15; // r9
  __int64 v16; // rdx
  char *v17; // r8
  __int64 v18; // rcx
  signed __int64 v19; // r9
  __int16 v20; // ax
  char *v21; // rcx
  size_t *v22; // rdi
  __int64 v23; // r9
  __int64 v24; // rdx
  int v25; // eax
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+0h]

  if ( !string )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x58,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)0x80070057LL);
    return 2147942487LL;
  }
  LocaleInfoW = GetLocaleInfoW(Locale, 0x59u, 0LL, 0);
  if ( LocaleInfoW > 0 )
  {
    v7 = GetLocaleInfoW(Locale, 0x5Au, 0LL, 0);
    v8 = v7;
    if ( v7 <= 0 )
    {
      v6 = -2147467259;
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x5E,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)0x80004005LL);
      return (unsigned int)v6;
    }
    v9 = v7 + LocaleInfoW;
    v10 = (WCHAR *)operator new[](saturated_mul(v7 + LocaleInfoW, 2uLL));
    if ( GetLocaleInfoW(Locale, 0x59u, v10, LocaleInfoW) <= 0 )
    {
      v6 = -2147467259;
      v11 = 100LL;
LABEL_40:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v11,
        (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
        (const char *)(unsigned int)v6);
      goto LABEL_41;
    }
    v12 = LocaleInfoW + 1;
    v6 = 0;
    if ( (unsigned __int64)(v12 - 1) > 0x7FFFFFFE )
      v6 = -2147024809;
    if ( v6 < 0 )
    {
      v15 = 0LL;
    }
    else
    {
      v13 = LocaleInfoW + 1;
      v14 = v10;
      do
      {
        if ( !*v14 )
          break;
        ++v14;
        --v13;
      }
      while ( v13 );
      v6 = -2147024809;
      if ( v13 )
        v6 = 0;
      v15 = 0LL;
      if ( v13 )
        v15 = v12 - v13;
    }
    if ( v6 < 0 )
      goto LABEL_39;
    v16 = v12 - v15;
    v17 = (char *)&v10[v15];
    if ( v12 != v15 )
    {
      v18 = 2147483646LL;
      v19 = (char *)L"-" - v17;
      do
      {
        if ( !v18 )
          break;
        v20 = *(_WORD *)&v17[v19];
        if ( !v20 )
          break;
        *(_WORD *)v17 = v20;
        v17 += 2;
        --v18;
        --v16;
      }
      while ( v16 );
    }
    v21 = v17 - 2;
    if ( v16 )
      v21 = v17;
    *(_WORD *)v21 = 0;
    v6 = -2147024774;
    if ( !v16 )
    {
LABEL_39:
      v11 = 102LL;
      goto LABEL_40;
    }
    v22 = (size_t *)operator new[](saturated_mul(v8, 2uLL));
    if ( GetLocaleInfoW(Locale, 0x5Au, (LPWSTR)v22, v8) > 0 )
    {
      v25 = StringCchCatW((unsigned __int16 *)v10, v9, v22);
      v6 = v25;
      if ( v25 >= 0 )
      {
        v25 = WindowsCreateString(v10, v9 - 1, string);
        v6 = v25;
        if ( v25 >= 0 )
        {
LABEL_38:
          operator delete[](v22);
LABEL_41:
          operator delete[](v10);
          return (unsigned int)v6;
        }
        v24 = 113LL;
      }
      else
      {
        v24 = 108LL;
      }
      v23 = (unsigned int)v25;
    }
    else
    {
      v6 = -2147467259;
      v23 = 2147500037LL;
      v24 = 106LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v24,
      (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
      (const char *)v23);
    goto LABEL_38;
  }
  v6 = -2147467259;
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x5C,
    (__int64)"shell\\twinui\\stringfeedback\\lib\\captureengine.cpp",
    (const char *)0x80004005LL);
  return (unsigned int)v6;
}
