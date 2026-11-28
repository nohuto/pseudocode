/*
 * XREFs of ?_Eqrange@?$_Tree@V?$_Tmap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@U?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@URadialControllerActionsCache@Input@Data@Windows@@@std@@@std@@@std@@@std@@V12@@2@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@2@@Z @ 0x1801A6190
 * Callers:
 *     ?RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEBG@Z @ 0x1801A4AB8 (-RemoveCustomizedApp@RadialControllerSingleton@RadialControllerSettings@SystemSettings@@QEAAJPEB.c)
 * Callees:
 *     <none>
 */

__int64 *__fastcall std::_Tree<std::_Tmap_traits<std::wstring,Windows::Data::Input::RadialControllerActionsCache,std::less<std::wstring>,std::allocator<std::pair<std::wstring const,Windows::Data::Input::RadialControllerActionsCache>>,0>>::_Eqrange(
        __int64 *a1,
        __int64 *a2,
        __int64 a3)
{
  __int64 v3; // r14
  __int64 v6; // rbp
  __int64 v7; // r15
  __int64 v8; // r9
  unsigned __int64 v9; // rsi
  _WORD **v10; // rdx
  _WORD *v11; // r8
  unsigned __int64 v12; // rdi
  _WORD *v13; // rcx
  unsigned __int64 v14; // rax
  int v15; // ecx
  int v16; // eax
  _WORD *v17; // rcx
  unsigned __int64 v18; // rax
  bool i; // zf
  int v20; // ecx
  int v21; // eax
  __int64 v22; // rcx
  unsigned __int64 v23; // rdi
  _QWORD *v24; // rax
  unsigned __int64 v25; // rbx
  _WORD *v26; // r8
  __int64 v27; // rdx
  bool j; // zf
  int v29; // edx
  int v30; // eax
  __int64 *result; // rax

  v3 = *a1;
  v6 = *a1;
  v7 = *a1 + 8;
  v8 = *(_QWORD *)v7;
  if ( !*(_BYTE *)(*(_QWORD *)v7 + 25LL) )
  {
    v9 = *(_QWORD *)(a3 + 16);
    do
    {
      v10 = (_WORD **)(v8 + 32);
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
        v11 = (_WORD *)a3;
      else
        v11 = *(_WORD **)a3;
      v12 = *(_QWORD *)(v8 + 48);
      if ( *(_QWORD *)(v8 + 56) < 8uLL )
        v13 = (_WORD *)(v8 + 32);
      else
        v13 = *v10;
      v14 = v9;
      if ( v12 < v9 )
        v14 = *(_QWORD *)(v8 + 48);
      if ( v14 )
      {
        while ( *v13 == *v11 )
        {
          ++v13;
          ++v11;
          if ( !--v14 )
            goto LABEL_14;
        }
        v15 = *v13 < *v11 ? -1 : 1;
      }
      else
      {
LABEL_14:
        v15 = 0;
      }
      v16 = v12 != v9;
      if ( v12 < v9 )
        v16 = -1;
      if ( v15 )
        v16 = v15;
      if ( v16 >= 0 )
      {
        if ( *(_BYTE *)(v6 + 25) )
        {
          if ( *(_QWORD *)(v8 + 56) >= 8uLL )
            v10 = (_WORD **)*v10;
          if ( *(_QWORD *)(a3 + 24) < 8uLL )
            v17 = (_WORD *)a3;
          else
            v17 = *(_WORD **)a3;
          v18 = *(_QWORD *)(v8 + 48);
          if ( v9 < v12 )
            v18 = v9;
          for ( i = v18 == 0; ; i = v18 == 0 )
          {
            if ( i )
            {
              v20 = 0;
              goto LABEL_35;
            }
            if ( *v17 != *(_WORD *)v10 )
              break;
            ++v17;
            v10 = (_WORD **)((char *)v10 + 2);
            --v18;
          }
          v20 = *v17 < *(_WORD *)v10 ? -1 : 1;
LABEL_35:
          v21 = v9 != v12;
          if ( v9 < v12 )
            v21 = -1;
          if ( v20 )
            v21 = v20;
          if ( v21 < 0 )
            v6 = v8;
        }
        v3 = v8;
        v8 = *(_QWORD *)v8;
      }
      else
      {
        v8 = *(_QWORD *)(v8 + 16);
      }
    }
    while ( !*(_BYTE *)(v8 + 25) );
  }
  if ( !*(_BYTE *)(v6 + 25) )
    v7 = v6;
  v22 = *(_QWORD *)v7;
  if ( !*(_BYTE *)(*(_QWORD *)v7 + 25LL) )
  {
    v23 = *(_QWORD *)(a3 + 16);
    do
    {
      v24 = (_QWORD *)(v22 + 32);
      v25 = *(_QWORD *)(v22 + 48);
      if ( *(_QWORD *)(v22 + 56) >= 8uLL )
        v24 = (_QWORD *)*v24;
      if ( *(_QWORD *)(a3 + 24) < 8uLL )
        v26 = (_WORD *)a3;
      else
        v26 = *(_WORD **)a3;
      v27 = *(_QWORD *)(v22 + 48);
      if ( v23 < v25 )
        v27 = *(_QWORD *)(a3 + 16);
      for ( j = v27 == 0; ; j = v27 == 0 )
      {
        if ( j )
        {
          v29 = 0;
          goto LABEL_60;
        }
        if ( *v26 != *(_WORD *)v24 )
          break;
        ++v26;
        v24 = (_QWORD *)((char *)v24 + 2);
        --v27;
      }
      v29 = *v26 < *(_WORD *)v24 ? -1 : 1;
LABEL_60:
      v30 = v23 != v25;
      if ( v23 < v25 )
        v30 = -1;
      if ( v29 )
        v30 = v29;
      if ( v30 >= 0 )
      {
        v22 = *(_QWORD *)(v22 + 16);
      }
      else
      {
        v6 = v22;
        v22 = *(_QWORD *)v22;
      }
    }
    while ( !*(_BYTE *)(v22 + 25) );
  }
  result = a2;
  a2[1] = v6;
  *a2 = v3;
  return result;
}
