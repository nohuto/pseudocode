/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_K0G@Z @ 0x180042FC4
 * Callers:
 *     ?_Iput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEAD_K@Z @ 0x1800327D8 (-_Iput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?_Fput@?$num_put@GV?$ostreambuf_iterator@GU?$char_traits@G@std@@@std@@@std@@AEBA?AV?$ostreambuf_iterator@GU?$char_traits@G@std@@@2@V32@AEAVios_base@2@GPEBD_K333@Z @ 0x180032C70 (-_Fput@-$num_put@GV-$ostreambuf_iterator@GU-$char_traits@G@std@@@std@@@std@@AEBA-AV-$ostreambuf_.c)
 *     ?PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ @ 0x18014D98C (-PopulateEnrollmentID@CEnrollmentHelper@WorkplaceHandlers@SystemSettings@@SAJXZ.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x180014E0C (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x180014FC8 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180015108 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

void **__fastcall std::wstring::insert(void **a1, unsigned __int64 a2, unsigned __int64 a3, __int16 a4)
{
  unsigned __int64 v6; // rcx
  unsigned __int64 v9; // rbp
  unsigned __int64 v10; // rax
  char *v11; // rdx
  char *v12; // rcx
  char *v13; // r8
  char *v14; // rax
  char *v15; // rax
  char *v16; // rdi
  unsigned __int64 i; // rcx
  bool v18; // cf
  char *v19; // rax

  v6 = (unsigned __int64)a1[2];
  if ( v6 < a2 )
    std::wstring::_Xran();
  if ( ~v6 <= a3 )
    std::wstring::_Xlen();
  if ( a3 )
  {
    v9 = v6 + a3;
    if ( std::wstring::_Grow(a1, v6 + a3, 0) )
    {
      v10 = (unsigned __int64)a1[3];
      if ( v10 < 8 )
        v11 = (char *)a1;
      else
        v11 = (char *)*a1;
      if ( v10 < 8 )
        v12 = (char *)a1;
      else
        v12 = (char *)*a1;
      v13 = (char *)a1[2] - a2;
      if ( v13 )
      {
        memmove_0(&v12[2 * a2 + 2 * a3], &v11[2 * a2], 2LL * (_QWORD)v13);
        v10 = (unsigned __int64)a1[3];
      }
      if ( a3 == 1 )
      {
        if ( v10 < 8 )
          v14 = (char *)a1;
        else
          v14 = (char *)*a1;
        *(_WORD *)&v14[2 * a2] = a4;
      }
      else
      {
        if ( v10 < 8 )
          v15 = (char *)a1;
        else
          v15 = (char *)*a1;
        v16 = &v15[2 * a2];
        for ( i = a3; i; --i )
        {
          *(_WORD *)v16 = a4;
          v16 += 2;
        }
      }
      v18 = (unsigned __int64)a1[3] < 8;
      a1[2] = (void *)v9;
      if ( v18 )
        v19 = (char *)a1;
      else
        v19 = (char *)*a1;
      *(_WORD *)&v19[2 * v9] = 0;
    }
  }
  return a1;
}
