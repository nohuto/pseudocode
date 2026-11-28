/*
 * XREFs of ?GetCaption@ShellDragUIOverride@@UEAAJPEAPEAG@Z @ 0x1801F31A0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x18002D668 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x18006E848 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z @ 0x180120FA8 (-FindAndSize@ResourceString@Internal@Windows@@SA_NPEAUHINSTANCE__@@IGPEAPEBGPEAG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall ShellDragUIOverride::GetCaption(
        ShellDragUIOverride *this,
        wchar_t **ppszCaption,
        unsigned __int16 a3)
{
  unsigned int v4; // ebx
  HRESULT v5; // edi
  wchar_t *pszStringData; // rax
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short> > spszCaption; // [rsp+38h] [rbp-18h] BYREF
  void *retaddr; // [rsp+68h] [rbp+18h]
  wchar_t v10; // [rsp+78h] [rbp+28h] BYREF
  wchar_t *plen; // [rsp+80h] [rbp+30h] BYREF

  v4 = 0;
  *ppszCaption = 0LL;
  memset(&spszCaption, 0, sizeof(spszCaption));
  v5 = -2147467259;
  if ( Windows::Internal::ResourceString::FindAndSize(
         (HMODULE)&CLSID_OpenControlPanel,
         0xD6D8u,
         a3,
         (const wchar_t **)&plen,
         &v10)
    && (v5 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
               &spszCaption,
               plen,
               v10),
        v5 >= 0) )
  {
    pszStringData = spszCaption._pszStringData;
    memset(&spszCaption, 0, sizeof(spszCaption));
    *ppszCaption = pszStringData;
  }
  else
  {
    wil::details::in1diag3::Return_Hr(retaddr, 0xF4u, "shell\\twinui\\dragdrop\\lib\\dragview.cpp", v5);
    v4 = v5;
  }
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free(&spszCaption);
  return v4;
}
