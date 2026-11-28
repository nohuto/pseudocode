/*
 * XREFs of ??$WriteResultString@PBG@details@wil@@YGPAEPAE0PBGPAPBG@Z @ 0x69A1D3EB
 * Callers:
 *     ?Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z @ 0x69A1E313 (-Set@ThreadLocalFailureInfo@details_abi@wil@@QAEXABUFailureInfo@3@I@Z.c)
 *     ?SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z @ 0x69A1E403 (-SetFailureInfo@StoredFailureInfo@wil@@QAEXABUFailureInfo@2@@Z.c)
 * Callees:
 *     ??$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z @ 0x69981621 (--$assign_null_to_opt_param@PBG@wil@@YGXPAPBG@Z.c)
 *     ?ResultStringSize@details@wil@@YGIPBG@Z @ 0x69A1E26C (-ResultStringSize@details@wil@@YGIPBG@Z.c)
 *     memcpy_s_0 @ 0x69A1E946 (memcpy_s_0.c)
 */

char *__fastcall wil::details::WriteResultString<unsigned short const *>(char *a1, char *a2, _WORD *Src, _DWORD *a4)
{
  unsigned int v6; // eax
  unsigned int v7; // ebx
  size_t v9; // [esp-4h] [ebp-14h]
  wil::details *v10; // [esp+0h] [ebp-10h]
  const unsigned __int16 *v11; // [esp+4h] [ebp-Ch]
  unsigned int v12; // [esp+Ch] [ebp-4h]

  if ( a1 != a2 && Src && *Src && (v6 = wil::details::ResultStringSize(v10, v11), v7 = a2 - a1, v12 = v6, v7 >= v6) )
  {
    LODWORD(v9) = v6;
    memcpy_s_0(a1, v7, Src, v9);
    if ( a4 )
      *a4 = a1;
    return &a1[v12];
  }
  else
  {
    wil::assign_null_to_opt_param<unsigned short const *>(a4);
    return a1;
  }
}
