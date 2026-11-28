/*
 * XREFs of ?AllowDarkMode@CAutoComplete@@UEAAJPEBG@Z @ 0x1800FA930
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18003FC1C (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_EnsureCapacity@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_K@Z @ 0x1800A8F3C (-_EnsureCapacity@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJ_.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800AAF04 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?RefreshThemeColors@CAutoComplete@@IEAAJXZ @ 0x1800FAA30 (-RefreshThemeColors@CAutoComplete@@IEAAJXZ.c)
 *     ?_Concat@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180100558 (-_Concat@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z.c)
 */

__int64 __fastcall CAutoComplete::AllowDarkMode(CAutoComplete *this, const unsigned __int16 *a2)
{
  LPVOID *v2; // rbx
  int v5; // esi
  _WORD *v6; // rcx
  char *v7; // rax
  __int64 v8; // rdx
  __int64 v9; // r8
  __int16 v10; // r9
  _WORD *v11; // rax
  int refreshed; // ebx
  __int64 v14; // rdx
  __int64 v15; // rdx
  wil::details::in1diag3 *retaddr; // [rsp+28h] [rbp+0h]

  v2 = (LPVOID *)((char *)this + 1440);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)this + 1440);
  if ( a2 )
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
           (__int64)v2,
           (__int64)a2,
           0xFFFFFFFFFFFFFFFFuLL);
    if ( v5 >= 0 )
    {
      refreshed = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Concat(
                    v2,
                    L"::ComboBox");
      if ( refreshed < 0 )
      {
        v15 = 721LL;
LABEL_17:
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)v15,
          (__int64)"shell\\shell32\\autocomp.cpp",
          (const char *)(unsigned int)refreshed);
        return (unsigned int)refreshed;
      }
LABEL_12:
      refreshed = CAutoComplete::RefreshThemeColors((CAutoComplete *)((char *)this - 8));
      if ( refreshed >= 0 )
      {
        *((_BYTE *)this + 1385) = 1;
        return 0LL;
      }
      v15 = 727LL;
      goto LABEL_17;
    }
    v14 = 720LL;
  }
  else
  {
    v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_EnsureCapacity(
           v2,
           0x1BuLL);
    if ( v5 >= 0 )
    {
      v6 = *v2;
      v7 = (char *)((char *)L"AddressComposited::ComboBox" - (_BYTE *)*v2);
      v8 = 28LL;
      do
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
      }
      while ( v9 );
      v11 = v6 - 1;
      if ( v8 )
        v11 = v6;
      *v11 = 0;
      v2[1] = (LPVOID)27;
      goto LABEL_12;
    }
    v14 = 725LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v14,
    (__int64)"shell\\shell32\\autocomp.cpp",
    (const char *)(unsigned int)v5);
  return (unsigned int)v5;
}
