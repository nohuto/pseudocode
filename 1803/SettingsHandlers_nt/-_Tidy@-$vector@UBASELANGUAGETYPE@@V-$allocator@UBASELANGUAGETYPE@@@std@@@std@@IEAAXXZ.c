/*
 * XREFs of ?_Tidy@?$vector@UBASELANGUAGETYPE@@V?$allocator@UBASELANGUAGETYPE@@@std@@@std@@IEAAXXZ @ 0x180229DC4
 * Callers:
 *     ??_GCDisplayLanguageLocalData@@QEAAPEAXI@Z @ 0x18010F8A8 (--_GCDisplayLanguageLocalData@@QEAAPEAXI@Z.c)
 * Callees:
 *     ?_Tidy@?$vector@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@V?$allocator@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@std@@IEAAXXZ @ 0x1800A9F90 (-_Tidy@-$vector@$$CBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@V-$allocator@$.c)
 */

void __fastcall std::vector<BASELANGUAGETYPE>::_Tidy(char **a1)
{
  char *v1; // rbx
  char *v3; // rsi

  v1 = *a1;
  if ( *a1 )
  {
    v3 = a1[1];
    if ( v1 != v3 )
    {
      do
      {
        std::vector<std::wstring const>::_Tidy((__int64)(v1 + 176));
        v1 += 200;
      }
      while ( v1 != v3 );
      v1 = *a1;
    }
    operator delete(v1);
    *a1 = 0LL;
    a1[1] = 0LL;
    a1[2] = 0LL;
  }
}
