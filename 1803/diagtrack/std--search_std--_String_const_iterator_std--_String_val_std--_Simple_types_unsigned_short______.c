/*
 * XREFs of std::search_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short_______lambda_d1987b0b70362cb3f0133a9ce6c3311b___ @ 0x1800346F8
 * Callers:
 *     ?IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEBV56@_K@Z @ 0x180036138 (-IFindSeqeunce@String@Utils@Diagnostics@Microsoft@@SA_KAEAV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1801CF598 (-ICheckWildcardMatch@String@Utils@Diagnostics@Microsoft@@SA_NAEBV-$basic_string@GU-$char_traits@.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::search_std::_String_const_iterator_std::_String_val_std::_Simple_types_unsigned_short______std::_String_iterator_std::_String_val_std::_Simple_types_unsigned_short_______lambda_d1987b0b70362cb3f0133a9ce6c3311b___(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        unsigned __int16 *a4,
        unsigned __int16 *a5)
{
  __int64 v6; // r15
  __int64 v8; // r14
  __int64 v9; // r12
  unsigned __int16 *i; // r13
  unsigned int v11; // ebp
  int v12; // esi
  _QWORD *result; // rax
  _QWORD *v14; // [rsp+60h] [rbp+8h]
  __int64 v15; // [rsp+68h] [rbp+10h]

  v14 = a1;
  v6 = (a3 - a2) >> 1;
  v15 = a5 - a4;
  v8 = a2;
  if ( v15 <= v6 )
  {
    v9 = a2 - (_QWORD)a4;
    while ( 2 )
    {
      for ( i = a4; ; ++i )
      {
        if ( i == a5 )
        {
          a1 = v14;
          goto LABEL_10;
        }
        v11 = *i;
        v12 = _o_tolower(*(unsigned __int16 *)((char *)i + v9));
        if ( v12 != (unsigned int)_o_tolower(v11) )
          break;
      }
      v8 += 2LL;
      v9 += 2LL;
      if ( v15 <= --v6 )
        continue;
      break;
    }
    a1 = v14;
  }
  v8 = a3;
LABEL_10:
  result = a1;
  *a1 = v8;
  return result;
}
