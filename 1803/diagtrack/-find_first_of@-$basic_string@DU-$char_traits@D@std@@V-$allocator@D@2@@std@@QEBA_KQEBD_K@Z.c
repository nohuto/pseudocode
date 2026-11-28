/*
 * XREFs of ?find_first_of@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEBA_KQEBD_K@Z @ 0x1800A0294
 * Callers:
 *     ?split@json_pointer@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@CA?AV?$vector@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@V?$allocator@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@2@@std@@AEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@5@@Z @ 0x1800A1960 (-split@json_pointer@-$basic_json@Vmap@std@@Vvector@2@V-$basic_string@DU-$char_traits@D@std@@V-$a.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::string::find_first_of(char *a1, _BYTE *a2, unsigned __int64 a3)
{
  size_t v4; // rsi
  char *v5; // rdi
  unsigned __int64 v6; // rax
  unsigned __int64 v7; // rbp
  char *i; // rbx

  v4 = -1LL;
  do
    ++v4;
  while ( a2[v4] );
  v5 = a1;
  if ( *((_QWORD *)a1 + 3) >= 0x10uLL )
    v5 = *(char **)a1;
  if ( v4 )
  {
    v6 = *((_QWORD *)a1 + 2);
    if ( a3 < v6 )
    {
      v7 = (unsigned __int64)&v5[v6];
      for ( i = &v5[a3]; (unsigned __int64)i < v7; ++i )
      {
        if ( memchr(a2, *i, v4) )
          return i - v5;
      }
    }
  }
  return -1LL;
}
