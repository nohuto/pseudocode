/*
 * XREFs of ??$_Uninitialized_copy_al_unchecked@PEBEPEA_KV?$allocator@_K@std@@@std@@YAPEA_KPEBE0PEA_KAEAV?$allocator@_K@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x1801C6EE0
 * Callers:
 *     ??$_Range_construct_or_tidy@PEBE@?$vector@_KV?$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterator_tag@1@@Z @ 0x1801C6E68 (--$_Range_construct_or_tidy@PEBE@-$vector@_KV-$allocator@_K@std@@@std@@AEAAXPEBE0Uforward_iterat.c)
 * Callees:
 *     <none>
 */

_QWORD *__fastcall std::_Uninitialized_copy_al_unchecked<unsigned char const *,unsigned __int64 *,std::allocator<unsigned __int64>>(
        unsigned __int8 *a1,
        unsigned __int64 a2,
        _QWORD *a3)
{
  __int64 v3; // r9
  unsigned __int64 v4; // r10

  try
  {
    v3 = 0LL;
    v4 = a2 - (_QWORD)a1;
    if ( (unsigned __int64)a1 > a2 )
      v4 = 0LL;
    if ( v4 )
    {
      do
      {
        *a3++ = *a1++;
        ++v3;
      }
      while ( v3 != v4 );
    }
  }
  catch ( ... )
  {
    throw;
  }
  return a3;
}
