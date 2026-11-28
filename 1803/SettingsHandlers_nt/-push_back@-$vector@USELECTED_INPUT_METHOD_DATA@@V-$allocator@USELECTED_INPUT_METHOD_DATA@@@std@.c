/*
 * XREFs of ?push_back@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@QEAAXAEBUSELECTED_INPUT_METHOD_DATA@@@Z @ 0x180228BF0
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1802286A8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x180228B38 (-_Reserve@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@.c)
 */

__int64 __fastcall std::vector<SELECTED_INPUT_METHOD_DATA>::push_back(__int64 *a1, unsigned __int64 a2)
{
  unsigned __int64 v2; // r8
  unsigned __int64 v3; // rdi
  __int64 v6; // rcx
  __int64 v7; // rdi
  __int64 v8; // rdx
  __int64 v9; // rcx
  __int128 v10; // xmm1
  __int64 result; // rax
  __int64 v12; // rdx
  __int128 v13; // xmm1

  v2 = a1[1];
  v3 = a2;
  if ( a2 < v2 && *a1 <= a2 )
  {
    v6 = *a1;
    v7 = (__int64)(a2 - v6) / 684;
    if ( v2 == a1[2] )
    {
      std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(a1);
      v6 = *a1;
      v2 = a1[1];
    }
    v8 = 5LL;
    v9 = 684 * v7 + v6;
    do
    {
      *(_OWORD *)v2 = *(_OWORD *)v9;
      *(_OWORD *)(v2 + 16) = *(_OWORD *)(v9 + 16);
      *(_OWORD *)(v2 + 32) = *(_OWORD *)(v9 + 32);
      *(_OWORD *)(v2 + 48) = *(_OWORD *)(v9 + 48);
      *(_OWORD *)(v2 + 64) = *(_OWORD *)(v9 + 64);
      *(_OWORD *)(v2 + 80) = *(_OWORD *)(v9 + 80);
      *(_OWORD *)(v2 + 96) = *(_OWORD *)(v9 + 96);
      v2 += 128LL;
      v10 = *(_OWORD *)(v9 + 112);
      v9 += 128LL;
      *(_OWORD *)(v2 - 16) = v10;
      --v8;
    }
    while ( v8 );
    *(_OWORD *)v2 = *(_OWORD *)v9;
    *(_OWORD *)(v2 + 16) = *(_OWORD *)(v9 + 16);
    *(_QWORD *)(v2 + 32) = *(_QWORD *)(v9 + 32);
    result = *(unsigned int *)(v9 + 40);
  }
  else
  {
    if ( v2 == a1[2] )
    {
      std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(a1);
      v2 = a1[1];
    }
    v12 = 5LL;
    do
    {
      *(_OWORD *)v2 = *(_OWORD *)v3;
      *(_OWORD *)(v2 + 16) = *(_OWORD *)(v3 + 16);
      *(_OWORD *)(v2 + 32) = *(_OWORD *)(v3 + 32);
      *(_OWORD *)(v2 + 48) = *(_OWORD *)(v3 + 48);
      *(_OWORD *)(v2 + 64) = *(_OWORD *)(v3 + 64);
      *(_OWORD *)(v2 + 80) = *(_OWORD *)(v3 + 80);
      *(_OWORD *)(v2 + 96) = *(_OWORD *)(v3 + 96);
      v2 += 128LL;
      v13 = *(_OWORD *)(v3 + 112);
      v3 += 128LL;
      *(_OWORD *)(v2 - 16) = v13;
      --v12;
    }
    while ( v12 );
    *(_OWORD *)v2 = *(_OWORD *)v3;
    *(_OWORD *)(v2 + 16) = *(_OWORD *)(v3 + 16);
    *(_QWORD *)(v2 + 32) = *(_QWORD *)(v3 + 32);
    result = *(unsigned int *)(v3 + 40);
  }
  *(_DWORD *)(v2 + 40) = result;
  a1[1] += 684LL;
  return result;
}
