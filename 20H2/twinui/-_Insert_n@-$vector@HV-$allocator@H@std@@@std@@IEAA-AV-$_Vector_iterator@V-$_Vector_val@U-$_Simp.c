/*
 * XREFs of ?_Insert_n@?$vector@HV?$allocator@H@std@@@std@@IEAA?AV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@V?$_Vector_const_iterator@V?$_Vector_val@U?$_Simple_types@H@std@@@std@@@2@_KAEBH@Z @ 0x180261ACC
 * Callers:
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@CAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180253BDC (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@CAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@FAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180253C78 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@FAEAV-$CompactBinaryReader@.c)
 *     ??$DeserializeElements@V?$vector@HV?$allocator@H@std@@@std@@V?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@bond@@@bond@@YAXAEAV?$vector@HV?$allocator@H@std@@@std@@AEBV?$value@HAEAV?$CompactBinaryReader@VInputBuffer@bond@@@bond@@X@0@I@Z @ 0x180253D14 (--$DeserializeElements@V-$vector@HV-$allocator@H@std@@@std@@V-$value@HAEAV-$CompactBinaryReader@.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800B7A64 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800B7B98 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B7BE8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     memmove_0 @ 0x1800B8CEB (memmove_0.c)
 */

_QWORD *__fastcall std::vector<int>::_Insert_n(__int64 a1, _QWORD *a2, _BYTE *a3, unsigned __int64 a4, int *a5)
{
  __int64 v8; // r13
  _BYTE *v9; // r15
  __int64 v10; // r15
  unsigned __int64 v11; // r12
  unsigned __int64 v12; // rdi
  unsigned __int64 v13; // rdx
  char *v14; // rdi
  const void *v15; // rdx
  __int64 v16; // r15
  char *v17; // r8
  unsigned __int64 v18; // rcx
  unsigned __int64 v19; // r14
  unsigned __int64 v20; // r8
  int v21; // r12d
  __int64 v22; // rax
  char *v23; // rdi
  unsigned __int64 v24; // r14
  unsigned __int64 i; // rcx
  unsigned __int64 v26; // rdx
  unsigned __int64 v27; // rcx
  bool v28; // cc
  char *v29; // rdi
  _DWORD *v30; // rdi
  _QWORD *result; // rax
  void *v32; // [rsp+60h] [rbp+8h]
  __int64 v33; // [rsp+60h] [rbp+8h]

  v8 = (__int64)&a3[-*(_QWORD *)a1] >> 2;
  if ( a4 )
  {
    v9 = *(_BYTE **)(a1 + 8);
    if ( (__int64)(*(_QWORD *)(a1 + 16) - (_QWORD)v9) >> 2 >= a4 )
    {
      v20 = (v9 - a3) >> 2;
      v21 = *a5;
      v22 = 4 * a4;
      v33 = 4 * a4;
      if ( v20 >= a4 )
      {
        v29 = &v9[-v22];
        *(_QWORD *)(a1 + 8) = (char *)memmove_0(v9, &v9[-v22], 4 * a4) + v33;
        memmove_0(&v9[-4 * ((v29 - a3) >> 2)], a3, 4 * ((v29 - a3) >> 2));
        v27 = (unsigned __int64)(v33 + 3) >> 2;
        v28 = a3 <= &a3[v33];
      }
      else
      {
        memmove_0(&a3[4 * a4], a3, 4 * v20);
        v23 = *(char **)(a1 + 8);
        v24 = a4 - ((v23 - a3) >> 2);
        if ( v24 )
        {
          for ( i = v24; i; --i )
          {
            *(_DWORD *)v23 = v21;
            v23 += 4;
          }
        }
        v26 = *(_QWORD *)(a1 + 8);
        *(_QWORD *)(a1 + 8) = v26 + v33;
        v27 = (v26 - (unsigned __int64)a3 + 3) >> 2;
        v28 = (unsigned __int64)a3 <= v26;
      }
      if ( !v28 )
        v27 = 0LL;
      if ( v27 )
      {
        v30 = a3;
        while ( v27 )
        {
          *v30++ = v21;
          --v27;
        }
      }
    }
    else
    {
      v10 = (__int64)&v9[-*(_QWORD *)a1] >> 2;
      if ( 0x3FFFFFFFFFFFFFFFLL - v10 < a4 )
        std::_Xlength_error("vector<T> too long");
      v11 = v10 + a4;
      v12 = (__int64)(*(_QWORD *)(a1 + 16) - *(_QWORD *)a1) >> 2;
      v13 = 0LL;
      if ( 0x3FFFFFFFFFFFFFFFLL - (v12 >> 1) >= v12 )
        v13 = v12 + (v12 >> 1);
      if ( v13 >= v11 )
        v11 = v13;
      v14 = 0LL;
      v32 = 0LL;
      if ( v11 )
      {
        if ( v11 > 0x3FFFFFFFFFFFFFFFLL || (v14 = (char *)operator new(4 * v11), (v32 = v14) == 0LL) )
          std::_Xbad_alloc();
      }
      v15 = *(const void **)a1;
      v16 = (__int64)&a3[-*(_QWORD *)a1] >> 2;
      try
      {
        v17 = &v14[4 * v16];
        v18 = a4;
        if ( a4 )
        {
          do
          {
            *(_DWORD *)v17 = *a5;
            v17 += 4;
            --v18;
          }
          while ( v18 );
          v15 = *(const void **)a1;
        }
        memmove_0(v14, v15, (a3 - (_BYTE *)v15) & 0xFFFFFFFFFFFFFFFCuLL);
        memmove_0(&v14[4 * v16 + 4 * a4], a3, (*(_QWORD *)(a1 + 8) - (_QWORD)a3) & 0xFFFFFFFFFFFFFFFCuLL);
        v19 = ((__int64)(*(_QWORD *)(a1 + 8) - *(_QWORD *)a1) >> 2) + a4;
        if ( *(_QWORD *)a1 )
          operator delete(*(void **)a1);
        *(_QWORD *)(a1 + 16) = &v14[4 * v11];
        *(_QWORD *)(a1 + 8) = &v14[4 * v19];
        *(_QWORD *)a1 = v14;
      }
      catch ( ... )
      {
        operator delete(v32);
        throw;
      }
    }
  }
  result = a2;
  *a2 = *(_QWORD *)a1 + 4 * v8;
  return result;
}
