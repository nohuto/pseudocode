/*
 * XREFs of ?compare@?$char_traits@G@std@@SAHPEBG0_K@Z @ 0x1800CCA50
 * Callers:
 *     ?find@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA_KPEBG_K1@Z @ 0x18002B0B8 (-find@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA_KPEBG_K1@Z.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall std::char_traits<unsigned short>::compare(__int64 a1, unsigned __int16 *a2, __int64 a3)
{
  __int64 result; // rax
  __int64 v4; // r10
  unsigned __int16 v5; // cx

  result = 0LL;
  if ( a3 )
  {
    v4 = a1 - (_QWORD)a2;
    while ( 1 )
    {
      v5 = *(unsigned __int16 *)((char *)a2 + v4);
      if ( v5 != *a2 )
        break;
      ++a2;
      if ( !--a3 )
        return result;
    }
    return v5 < *a2 ? -1 : 1;
  }
  return result;
}
