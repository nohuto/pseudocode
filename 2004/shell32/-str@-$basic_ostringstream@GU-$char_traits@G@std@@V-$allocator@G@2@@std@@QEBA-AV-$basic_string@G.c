/*
 * XREFs of ?str@?$basic_ostringstream@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18012AF1C
 * Callers:
 *     GetPidlsFromTaskbarLayout @ 0x1800A98D8 (GetPidlsFromTaskbarLayout.c)
 * Callees:
 *     ?str@?$basic_stringbuf@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@XZ @ 0x18012AF40 (-str@-$basic_stringbuf@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV-$basic_string@GU-$c.c)
 */

__int64 __fastcall std::basic_ostringstream<unsigned short>::str(__int64 a1, __int64 a2)
{
  std::basic_stringbuf<unsigned short>::str(a1 + 8);
  return a2;
}
