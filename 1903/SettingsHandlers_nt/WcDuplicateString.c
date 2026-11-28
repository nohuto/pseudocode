/*
 * XREFs of WcDuplicateString @ 0x180211430
 * Callers:
 *     ?XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z @ 0x180211E4C (-XwpParseHotspot2Config@@YAKPEAUIXMLDOMNode@@PEAU_DOT11_AC_PROFILE@@@Z.c)
 * Callees:
 *     memcpy_0 @ 0x180019CE8 (memcpy_0.c)
 *     ?Xc_Process_user_allocate@@YAPEAX_K@Z @ 0x180210C68 (-Xc_Process_user_allocate@@YAPEAX_K@Z.c)
 */

__int64 __fastcall WcDuplicateString(_WORD *Src, _QWORD *a2)
{
  unsigned int v2; // ebx
  __int64 v4; // rax
  SIZE_T v6; // rbp
  void *v7; // rax
  void *v8; // rdi

  v2 = 0;
  *a2 = 0LL;
  v4 = -1LL;
  do
    ++v4;
  while ( Src[v4] );
  v6 = 2 * v4 + 2;
  v7 = Xc_Process_user_allocate(v6);
  v8 = v7;
  if ( v7 )
  {
    memcpy_0(v7, Src, v6);
    *a2 = v8;
  }
  else
  {
    return GetLastError();
  }
  return v2;
}
