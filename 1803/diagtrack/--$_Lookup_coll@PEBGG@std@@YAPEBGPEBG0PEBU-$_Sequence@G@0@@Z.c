/*
 * XREFs of ??$_Lookup_coll@PEBGG@std@@YAPEBGPEBG0PEBU?$_Sequence@G@0@@Z @ 0x18012DE00
 * Callers:
 *     ?_Do_class@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z @ 0x1801367F4 (-_Do_class@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@AEAA_NPEAV_Node_base@2@@Z.c)
 *     ?_Skip@?$_Matcher@PEBGGV?$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z @ 0x180137DFC (-_Skip@-$_Matcher@PEBGGV-$regex_traits@G@std@@PEBG@std@@QEAAPEBGPEBG0PEAV_Node_base@2@@Z.c)
 * Callees:
 *     <none>
 */

__int16 *__fastcall std::_Lookup_coll<unsigned short const *,unsigned short>(
        __int16 *a1,
        __int16 *a2,
        unsigned int *a3)
{
  __int64 v4; // r9
  unsigned __int64 v5; // rbx
  __int16 *v6; // r11
  _WORD *v7; // rcx
  __int16 v8; // ax

  while ( 1 )
  {
    if ( !a3 )
      return a1;
    v4 = 0LL;
    if ( a3[3] )
      break;
LABEL_9:
    a3 = (unsigned int *)*((_QWORD *)a3 + 3);
  }
  while ( 1 )
  {
    v5 = 0LL;
    v6 = a1;
    if ( *a3 )
    {
      v7 = (_WORD *)(*((_QWORD *)a3 + 2) + 2 * v4);
      do
      {
        v8 = *v6++;
        if ( v8 != *v7 )
          break;
        ++v5;
        ++v7;
      }
      while ( v5 < *a3 );
    }
    if ( v6 == a2 )
      return a2;
    v4 = *a3 + (unsigned int)v4;
    if ( (unsigned int)v4 >= a3[3] )
      goto LABEL_9;
  }
}
