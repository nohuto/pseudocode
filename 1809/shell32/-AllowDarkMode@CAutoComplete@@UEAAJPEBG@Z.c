/*
 * XREFs of ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x180100220
 * Callers:
 *     <none>
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180030EDC (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x18003133C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B721C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800FF8BC (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x18010031C (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 */

__int64 __fastcall CAutoComplete::AllowDarkMode(CAutoComplete *this, const unsigned __int16 *a2)
{
  _QWORD *v2; // rsi
  int refreshed; // ebx
  _WORD *v6; // rax
  char *v7; // r9
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int16 v10; // r8
  __int64 v12; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (_QWORD *)((char *)this + 1440);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1440);
  if ( a2 )
  {
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
                  (__int64)v2,
                  (__int64)a2,
                  0xFFFFFFFFFFFFFFFFuLL);
    if ( refreshed < 0 )
    {
      v12 = 721LL;
      goto LABEL_18;
    }
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                  v2,
                  (char *)L"::ComboBox",
                  0xAuLL);
    if ( refreshed < 0 )
    {
      v12 = 722LL;
      goto LABEL_18;
    }
  }
  else
  {
    refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
                  (__int64)v2,
                  0x1BuLL);
    if ( refreshed < 0 )
    {
      v12 = 726LL;
      goto LABEL_18;
    }
    v6 = (_WORD *)*v2;
    v7 = (char *)L"AddressComposited::ComboBox" - *v2;
    v8 = 28LL;
    while ( 1 )
    {
      v9 = v8 - 1;
      if ( v8 == 1 )
        break;
      v10 = *(_WORD *)((char *)v6 + (_QWORD)v7);
      if ( !v10 )
        break;
      *v6 = v10;
      --v8;
      ++v6;
      if ( !v9 )
        goto LABEL_7;
    }
    if ( !v8 )
LABEL_7:
      --v6;
    *v6 = 0;
    v2[1] = 27LL;
  }
  refreshed = CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
  if ( refreshed >= 0 )
  {
    *((_BYTE *)this + 1385) = 1;
    return 0LL;
  }
  v12 = 728LL;
LABEL_18:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v12,
    (__int64)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)refreshed);
  return (unsigned int)refreshed;
}
