/*
 * XREFs of ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KPEBG@Z @ 0x180034D60
 * Callers:
 *     _anonymous_namespace_::ListCompatibleDrivers @ 0x18002093C (_anonymous_namespace_--ListCompatibleDrivers.c)
 *     SystemSettings::DataModel::_anonymous_namespace_::EnsureRegistryKeyExists @ 0x180078204 (SystemSettings--DataModel--_anonymous_namespace_--EnsureRegistryKeyExists.c)
 *     ?GetSubkeyForPayloadType@SessionIdStore@@CA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@W4PayloadType@@@Z @ 0x1800D1B88 (-GetSubkeyForPayloadType@SessionIdStore@@CA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator.c)
 * Callees:
 *     ?_Xlen@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBAXXZ @ 0x180014FC8 (-_Xlen@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBAXXZ.c)
 *     ?_Grow@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA_N_K_N@Z @ 0x180015108 (-_Grow@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA_N_K_N@Z.c)
 *     ?insert@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z @ 0x180039194 (-insert@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@_KAEBV12@00@Z.c)
 *     memcpy_0 @ 0x180237158 (memcpy_0.c)
 *     memmove_0 @ 0x180237164 (memmove_0.c)
 */

const void **__fastcall std::wstring::insert(const void **a1, __int64 a2, char *a3)
{
  const void **v4; // rbx
  unsigned __int64 v5; // rdi
  char *v6; // rax
  unsigned __int64 v7; // rcx
  char *v8; // rbp
  unsigned __int64 v9; // rax
  const void *v10; // rdx
  const void **v11; // rcx
  const void *v12; // r8
  void *v13; // rcx
  bool v14; // cf
  const void **v15; // rax

  v4 = a1;
  if ( *(_WORD *)a3 )
  {
    v5 = -1LL;
    do
      ++v5;
    while ( *(_WORD *)&a3[2 * v5] );
  }
  else
  {
    v5 = 0LL;
  }
  if ( (unsigned __int64)a1[3] < 8 )
    v6 = (char *)a1;
  else
    v6 = (char *)*a1;
  if ( a3 < v6 )
    goto LABEL_13;
  if ( (unsigned __int64)a1[3] >= 8 )
    a1 = (const void **)*a1;
  if ( (char *)a1 + 2 * (_QWORD)v4[2] > a3 )
    return (const void **)std::wstring::insert(v4, v5);
LABEL_13:
  v7 = (unsigned __int64)v4[2];
  if ( ~v7 <= v5 )
    std::wstring::_Xlen();
  if ( v5 )
  {
    v8 = (char *)(v7 + v5);
    if ( std::wstring::_Grow((void **)v4, v7 + v5, 0) )
    {
      v9 = (unsigned __int64)v4[3];
      if ( v9 < 8 )
        v10 = v4;
      else
        v10 = *v4;
      if ( v9 < 8 )
        v11 = v4;
      else
        v11 = (const void **)*v4;
      v12 = v4[2];
      if ( v12 )
      {
        memmove_0((char *)v11 + 2 * v5, v10, 2LL * (_QWORD)v12);
        v9 = (unsigned __int64)v4[3];
      }
      if ( v9 < 8 )
        v13 = v4;
      else
        v13 = (void *)*v4;
      memcpy_0(v13, a3, 2 * v5);
      v14 = (unsigned __int64)v4[3] < 8;
      v4[2] = v8;
      if ( v14 )
        v15 = v4;
      else
        v15 = (const void **)*v4;
      *((_WORD *)v15 + (_QWORD)v8) = 0;
    }
  }
  return v4;
}
