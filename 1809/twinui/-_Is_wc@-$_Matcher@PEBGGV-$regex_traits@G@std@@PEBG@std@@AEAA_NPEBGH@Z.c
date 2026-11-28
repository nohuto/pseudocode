/*
 * XREFs of ?_Is_wc@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEBGH@Z @ 0x1803FF9DC
 * Callers:
 *     ?_Match_pat@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1803FFAF0 (-_Match_pat@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

char __fastcall std::_Matcher<unsigned short const *,unsigned short,std::regex_traits<unsigned short>,unsigned short const *>::_Is_wc(
        __int64 a1,
        unsigned __int16 *a2,
        int a3)
{
  char v3; // bl
  int v5; // edx

  v3 = 0;
  if ( a3 == -1 )
  {
    if ( a2 != *(unsigned __int16 **)(a1 + 152) )
    {
LABEL_7:
      --a2;
      goto LABEL_8;
    }
    if ( (*(_DWORD *)(a1 + 188) & 0x100) == 0 )
      return 0;
  }
  if ( a3 )
    goto LABEL_7;
  if ( a2 == *(unsigned __int16 **)(a1 + 160) )
    return 0;
LABEL_8:
  v5 = *a2;
  if ( v5 == (char)v5 )
  {
    if ( strchr("abcdefghijklmnopqrstuvwxyzABCDEFGHIJKLMNOPQRSTUVWXYZ0123456789_", v5) )
      return 1;
  }
  return v3;
}
