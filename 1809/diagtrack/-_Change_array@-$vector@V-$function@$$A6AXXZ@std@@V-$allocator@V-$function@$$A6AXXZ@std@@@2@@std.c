/*
 * XREFs of ?_Change_array@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@AEAAXQEAV?$function@$$A6AXXZ@2@_K1@Z @ 0x1800A18CC
 * Callers:
 *     ??$_Emplace_reallocate@V?$function@$$A6AXXZ@std@@@?$vector@V?$function@$$A6AXXZ@std@@V?$allocator@V?$function@$$A6AXXZ@std@@@2@@std@@QEAAPEAV?$function@$$A6AXXZ@1@QEAV21@$$QEAV21@@Z @ 0x18009D354 (--$_Emplace_reallocate@V-$function@$$A6AXXZ@std@@@-$vector@V-$function@$$A6AXXZ@std@@V-$allocato.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??_G?$function@$$A6AXXZ@std@@QEAAPEAXI@Z @ 0x1800418E0 (--_G-$function@$$A6AXXZ@std@@QEAAPEAXI@Z.c)
 */

void __fastcall std::vector<std::function<void (void)>>::_Change_array(char **a1, char *a2, __int64 a3, __int64 a4)
{
  char *v4; // rbx
  char *v9; // r14

  v4 = *a1;
  if ( *a1 )
  {
    v9 = a1[1];
    if ( v4 != v9 )
    {
      do
      {
        std::function<void (void)>::`scalar deleting destructor'((__int64)v4);
        v4 += 64;
      }
      while ( v4 != v9 );
      v4 = *a1;
    }
    std::_Deallocate<16,0>(v4, (const struct std::nothrow_t *)((a1[2] - v4) & 0xFFFFFFFFFFFFFFC0uLL));
  }
  *a1 = a2;
  a1[1] = &a2[64 * a3];
  a1[2] = &a2[64 * a4];
}
