/*
 * XREFs of _lambda_83e98d1a4926b3425bac7d6da330651b_::operator() @ 0x1801ECC84
 * Callers:
 *     ?_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z @ 0x1801ECBC8 (-_GetInputMethodsListFromLanguage@CSelectedInputMethodsData@@AEAAJPEBG@Z.c)
 * Callees:
 *     ?StringCchCopyW@@YAJPEAG_KPEBG@Z @ 0x18001316C (-StringCchCopyW@@YAJPEAG_KPEBG@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154D8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Reserve@?$vector@USELECTED_INPUT_METHOD_DATA@@V?$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@@std@@IEAAX_K@Z @ 0x1801ECF2C (-_Reserve@-$vector@USELECTED_INPUT_METHOD_DATA@@V-$allocator@USELECTED_INPUT_METHOD_DATA@@@std@@.c)
 *     __security_check_cookie @ 0x1802392C0 (__security_check_cookie.c)
 */

__int64 __fastcall lambda_83e98d1a4926b3425bac7d6da330651b_::operator()(__int64 a1, char *a2)
{
  int v4; // eax
  int v5; // eax
  _QWORD *v6; // rdi
  __int64 *v7; // rbx
  unsigned __int64 v8; // r8
  __int64 v10; // r9
  __int64 v11; // rdi
  __int64 v12; // rdx
  unsigned __int16 *v13; // rcx
  __int128 v14; // xmm1
  __int64 v15; // rdx
  __int128 v16; // xmm1
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int128 v19; // xmm0
  __int128 v20; // xmm1
  __int128 v21; // xmm0
  __int128 v22; // xmm1
  __int64 result; // rax
  char v24[512]; // [rsp+20h] [rbp-2C8h] BYREF
  unsigned __int16 v25[88]; // [rsp+220h] [rbp-C8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2E8h] [rbp+0h]

  v4 = StringCchCopyW((char *)v25, 86LL, *(char **)(a1 + 8));
  if ( v4 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xED,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v4);
    __debugbreak();
  }
  if ( *((_QWORD *)a2 + 3) >= 8uLL )
    a2 = *(char **)a2;
  v5 = StringCchCopyW(v24, 256LL, a2);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0xF1,
      (__int64)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\selectedinputmethodsdata.cpp",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x1801ECEB4LL);
  }
  v6 = *(_QWORD **)a1;
  v7 = v6 + 130;
  v8 = v6[131];
  if ( (unsigned __int64)v24 < v8 && *v7 <= (unsigned __int64)v24 )
  {
    v10 = *v7;
    v11 = (__int64)&v24[-*v7] / 684;
    if ( v8 == v7[2] )
    {
      std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(v7);
      v10 = *v7;
      v8 = v7[1];
    }
    v12 = 5LL;
    v13 = (unsigned __int16 *)(v10 + 684 * v11);
    do
    {
      *(_OWORD *)v8 = *(_OWORD *)v13;
      *(_OWORD *)(v8 + 16) = *((_OWORD *)v13 + 1);
      *(_OWORD *)(v8 + 32) = *((_OWORD *)v13 + 2);
      *(_OWORD *)(v8 + 48) = *((_OWORD *)v13 + 3);
      *(_OWORD *)(v8 + 64) = *((_OWORD *)v13 + 4);
      *(_OWORD *)(v8 + 80) = *((_OWORD *)v13 + 5);
      *(_OWORD *)(v8 + 96) = *((_OWORD *)v13 + 6);
      v8 += 128LL;
      v14 = *((_OWORD *)v13 + 7);
      v13 += 64;
      *(_OWORD *)(v8 - 16) = v14;
      --v12;
    }
    while ( v12 );
  }
  else
  {
    if ( v8 == v6[132] )
    {
      std::vector<SELECTED_INPUT_METHOD_DATA>::_Reserve(v6 + 130);
      v8 = v6[131];
    }
    v15 = 5LL;
    v13 = (unsigned __int16 *)v24;
    do
    {
      v16 = *((_OWORD *)v13 + 1);
      *(_OWORD *)v8 = *(_OWORD *)v13;
      v17 = *((_OWORD *)v13 + 2);
      *(_OWORD *)(v8 + 16) = v16;
      v18 = *((_OWORD *)v13 + 3);
      *(_OWORD *)(v8 + 32) = v17;
      v19 = *((_OWORD *)v13 + 4);
      *(_OWORD *)(v8 + 48) = v18;
      v20 = *((_OWORD *)v13 + 5);
      *(_OWORD *)(v8 + 64) = v19;
      v21 = *((_OWORD *)v13 + 6);
      *(_OWORD *)(v8 + 80) = v20;
      v22 = *((_OWORD *)v13 + 7);
      v13 += 64;
      *(_OWORD *)(v8 + 96) = v21;
      v8 += 128LL;
      *(_OWORD *)(v8 - 16) = v22;
      --v15;
    }
    while ( v15 );
  }
  *(_OWORD *)v8 = *(_OWORD *)v13;
  *(_OWORD *)(v8 + 16) = *((_OWORD *)v13 + 1);
  *(_QWORD *)(v8 + 32) = *((_QWORD *)v13 + 4);
  result = *((unsigned int *)v13 + 10);
  *(_DWORD *)(v8 + 40) = result;
  v7[1] += 684LL;
  return result;
}
