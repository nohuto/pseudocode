/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x180033224
 * Callers:
 *     ??0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ @ 0x180024F14 (--0BrailleNotificationTimeoutSettings@Accessibility@SystemSettings@@QEAA@XZ.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x18002F650 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@0@Z @ 0x180035818 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_180035818.c)
 * Callees:
 *     ?_Xran@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x180014E0C (-_Xran@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x180014FC8 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180015108 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     memcpy_0 @ 0x1802358D8 (memcpy_0.c)
 *     memmove_0 @ 0x1802358E4 (memmove_0.c)
 */

_QWORD *__fastcall std::wstring::insert(_QWORD *a1, __int64 a2, _QWORD *a3, unsigned __int64 a4, unsigned __int64 a5)
{
  unsigned __int64 v5; // rax
  __int64 v7; // rcx
  unsigned __int64 v8; // r14
  _QWORD *v9; // rsi
  unsigned __int64 v10; // rdi
  unsigned __int64 v11; // rax
  __int64 v12; // rbp
  _QWORD *v13; // rdx
  _QWORD *v14; // rax
  __int64 v15; // r8
  _QWORD *v16; // rdx
  void *v17; // rcx
  void *v18; // rcx
  bool v19; // cf
  _QWORD *v20; // rax

  v5 = a3[2];
  v7 = a1[2];
  v8 = a4;
  v9 = a3;
  if ( v5 < a4 )
    std::wstring::_Xran();
  v10 = a5;
  v11 = v5 - a4;
  if ( v11 < a5 )
    v10 = v11;
  if ( ~v7 <= v10 )
    std::wstring::_Xlen();
  if ( v10 )
  {
    v12 = v7 + v10;
    if ( std::wstring::_Grow((void **)a1, v7 + v10, 0) )
    {
      if ( a1[3] < 8uLL )
        v13 = a1;
      else
        v13 = (_QWORD *)*a1;
      if ( a1[3] < 8uLL )
        v14 = a1;
      else
        v14 = (_QWORD *)*a1;
      v15 = a1[2];
      if ( v15 )
        memmove_0((char *)v14 + 2 * v10, v13, 2 * v15);
      if ( a1 == v9 )
      {
        if ( a1[3] < 8uLL )
          v16 = a1;
        else
          v16 = (_QWORD *)*a1;
        if ( a1[3] < 8uLL )
          v17 = a1;
        else
          v17 = (void *)*a1;
        if ( v8 )
          v8 += v10;
        memmove_0(v17, (char *)v16 + 2 * v8, 2 * v10);
      }
      else
      {
        if ( v9[3] >= 8uLL )
          v9 = (_QWORD *)*v9;
        if ( a1[3] < 8uLL )
          v18 = a1;
        else
          v18 = (void *)*a1;
        memcpy_0(v18, (char *)v9 + 2 * v8, 2 * v10);
      }
      v19 = a1[3] < 8uLL;
      a1[2] = v12;
      if ( v19 )
        v20 = a1;
      else
        v20 = (_QWORD *)*a1;
      *((_WORD *)v20 + v12) = 0;
    }
  }
  return a1;
}
