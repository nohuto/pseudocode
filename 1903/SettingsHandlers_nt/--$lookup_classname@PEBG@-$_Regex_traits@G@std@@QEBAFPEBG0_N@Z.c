/*
 * XREFs of ??$lookup_classname@PEBG@?$_Regex_traits@G@std@@QEBAFPEBG0_N@Z @ 0x18012B7A0
 * Callers:
 *     ?_CharacterClassEscape@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAA_N_N@Z @ 0x18012E8C8 (-_CharacterClassEscape@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAA_N_N@Z.c)
 *     ?_Do_ex_class@?$_Parser@PEBGGV?$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z @ 0x18012F2CC (-_Do_ex_class@-$_Parser@PEBGGV-$regex_traits@G@std@@@std@@AEAAXW4_Meta_type@2@@Z.c)
 * Callees:
 *     ??$_Same@PEBGPEBGU?$_Cmp_icase@V?$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U?$_Cmp_icase@V?$_Regex_traits@G@std@@@0@@Z @ 0x18012B3DC (--$_Same@PEBGPEBGU-$_Cmp_icase@V-$_Regex_traits@G@std@@@std@@@std@@YA_NPEBG000U-$_Cmp_icase@V-$_.c)
 */

__int16 __fastcall std::_Regex_traits<unsigned short>::lookup_classname<unsigned short const *>(
        __int64 a1,
        unsigned __int16 *a2,
        unsigned __int16 *a3,
        char a4)
{
  unsigned __int16 *v6; // r8
  int v9; // ebx
  __int64 v10; // rdi
  __int64 v11; // rax
  __int16 result; // ax

  v6 = std::_Regex_traits<unsigned short>::_Names;
  v9 = 0;
  if ( std::_Regex_traits<unsigned short>::_Names )
  {
    v10 = 0LL;
    v11 = 0LL;
    do
    {
      if ( std::_Same<unsigned short const *,unsigned short const *,std::_Cmp_icase<std::_Regex_traits<unsigned short>>>(
             a2,
             a3,
             v6,
             &v6[*((unsigned int *)&std::_Regex_traits<unsigned short>::_Names + 2 * v11 + 2)],
             a1) )
      {
        break;
      }
      ++v10;
      ++v9;
      v11 = 2 * v10;
      v6 = (&std::_Regex_traits<unsigned short>::_Names)[2 * v10];
    }
    while ( v6 );
  }
  result = 0;
  if ( (&std::_Regex_traits<unsigned short>::_Names)[2 * v9] )
    result = *((_WORD *)&std::_Regex_traits<unsigned short>::_Names + 8 * v9 + 6);
  if ( a4 )
  {
    if ( (result & 3) != 0 )
      return result | 3;
  }
  return result;
}
