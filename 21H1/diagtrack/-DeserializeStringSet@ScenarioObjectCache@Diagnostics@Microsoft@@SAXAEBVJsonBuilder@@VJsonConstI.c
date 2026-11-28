/*
 * XREFs of ?DeserializeStringSet@ScenarioObjectCache@Diagnostics@Microsoft@@SAXAEBVJsonBuilder@@VJsonConstIterator@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$set@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@7@@Z @ 0x180052D80
 * Callers:
 *     ?ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A71C0 (-ParseFromBinary@TelemetryProtocolFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonCo.c)
 *     ?ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterator@@@Z @ 0x1800A8450 (-ParseFromBinary@FileInfoFilterDef@Diagnostics@Microsoft@@UEAAXAEBVJsonBuilder@@VJsonConstIterat.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Insert_nohint@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@2@@?$_Tree@V?$_Tset_traits@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@U?$less@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@std@@@std@@@std@@_N@1@_NAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@1@PEAU?$_Tree_node@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@PEAX@1@@Z @ 0x180053A90 (--$_Insert_nohint@AEAV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@st_ea_180053A90.c)
 *     ??$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAAEAV01@_KV_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@Z @ 0x1800545D0 (--$_Reallocate_for@V_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_@@PEB_W@-$basic_string@_WU-$char_tr.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18009F57C (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     memmove_0 @ 0x1802A6123 (memmove_0.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::ScenarioObjectCache::DeserializeStringSet(
        __int64 *a1,
        __int64 a2,
        __int128 *a3,
        _QWORD *a4)
{
  __int64 result; // rax
  _QWORD *v5; // rsi
  __int64 v7; // r8
  __int64 v8; // r15
  unsigned int v9; // r9d
  _QWORD *v10; // rdi
  __int64 v11; // rcx
  int v12; // esi
  unsigned int i; // edx
  unsigned __int16 *v14; // r8
  __int64 v15; // rbx
  unsigned __int16 v16; // r11
  __int64 v17; // r10
  __int64 v18; // rdx
  __int64 v19; // rcx
  __int64 v20; // r14
  unsigned int *v21; // r8
  __int64 v22; // r12
  __int64 v23; // rcx
  const void *v24; // rbp
  unsigned __int64 v25; // rbx
  char v26; // al
  size_t v27; // rbx
  int v28; // r8d
  int v29; // r9d
  unsigned int *v30; // r9
  int v31; // [rsp+20h] [rbp-58h]
  void *v32; // [rsp+20h] [rbp-58h]
  __int128 v33; // [rsp+30h] [rbp-48h]
  int v34; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h] BYREF

  result = (__int64)&retaddr;
  v5 = a4;
  v33 = *a3;
  if ( *(__int64 **)a2 != a1 )
    __int2c();
  v7 = *(unsigned int *)(a2 + 8);
  v8 = 0LL;
  v9 = 0;
  v10 = (_QWORD *)*((unsigned int *)a1 + 2);
  if ( !(_DWORD)v10 )
    goto LABEL_19;
  v11 = *a1;
  if ( *(_BYTE *)(v11 + 4 * v7 + 7) < 0xFEu )
    goto LABEL_19;
  result = (unsigned int)v7 + ((2 * (*(_DWORD *)(v11 + 4 * v7 + 4) & 0xFFFFFFu) + 15) >> 2);
  v12 = *(_DWORD *)(v11 + 4 * v7 + 8);
  if ( (_DWORD)result == v12 )
    goto LABEL_18;
  for ( i = *(_DWORD *)(v11 + 4 * result); ; i = *(_DWORD *)(v11 + 4LL * i) )
  {
    if ( *(_BYTE *)(v11 + 4LL * i + 7) == 0xFD )
      goto LABEL_15;
    result = *(_DWORD *)(v11 + 4LL * i + 4) & 0xFFFFFF;
    v14 = (unsigned __int16 *)(v11 + 12 + 4LL * i);
    if ( result != *((_QWORD *)&v33 + 1) )
      goto LABEL_15;
    result = *((_QWORD *)&v33 + 1);
    if ( !*((_QWORD *)&v33 + 1) )
      break;
    v15 = v33 - (_QWORD)v14;
    while ( 1 )
    {
      v16 = *(unsigned __int16 *)((char *)v14 + v15);
      if ( *v14 < v16 || *v14 > v16 )
        break;
      if ( result == 1 )
        goto LABEL_17;
      --result;
      ++v14;
    }
LABEL_15:
    if ( i == v12 )
      goto LABEL_18;
  }
LABEL_17:
  v9 = i;
LABEL_18:
  v5 = a4;
LABEL_19:
  if ( !v9 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E6,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52501LL,
      v31);
    __debugbreak();
  }
  v17 = v9;
  v18 = *a1;
  if ( *(_BYTE *)(*a1 + 4LL * v9 + 7) != 0xFE )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x2E7,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
      (const char *)0x87C52502LL,
      v31);
    __debugbreak();
  }
  LODWORD(v19) = 0;
  if ( (_DWORD)v10 )
  {
    result = v9 + ((2 * (*(_DWORD *)(v18 + 4LL * v9 + 4) & 0xFFFFFFu) + 15) >> 2);
    v30 = (unsigned int *)(v18 + 4 * result);
    do
    {
      v19 = *v30;
      v30 = (unsigned int *)(v18 + 4 * v19);
    }
    while ( *((_BYTE *)v30 + 7) == 0xFD );
  }
  LODWORD(v20) = 0;
  if ( (_DWORD)v10 )
  {
    result = *(unsigned int *)(v18 + 4 * v17 + 8);
    v21 = (unsigned int *)(v18 + 4 * result);
    do
    {
      v20 = *v21;
      v21 = (unsigned int *)(v18 + 4 * v20);
    }
    while ( *((_BYTE *)v21 + 7) == 0xFD );
  }
  while ( 2 )
  {
    if ( (_DWORD)v19 != (_DWORD)v20 )
    {
      v22 = (unsigned int)v19;
      v23 = v18 + 4LL * (unsigned int)v19;
      if ( *(_BYTE *)(v23 + 7) == 0xF5 )
      {
        v24 = (const void *)(v23 + 4 * ((2 * (unsigned __int64)(*(_DWORD *)(v23 + 4) & 0xFFFFFF) + 15) >> 2));
        v25 = (unsigned __int64)*(unsigned int *)(v23 + 8) >> 1;
        v26 = 0;
      }
      else
      {
        v24 = 0LL;
        v25 = 0LL;
        v26 = 1;
      }
      if ( v26 )
      {
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          (void *)0x2EB,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\include\\scenarios\\ScenarioObjectCache.h",
          (const char *)0x87C52502LL,
          v31);
      }
      else
      {
        v8 = *v5;
        v5 = std::_Allocate<16,std::_Default_allocate_traits,0>(0x40uLL);
        v10 = v5 + 4;
        v5[6] = 0LL;
        v5[7] = 7LL;
        *((_WORD *)v5 + 16) = 0;
        if ( v25 <= v5[7] )
        {
          if ( v5[7] >= 8uLL )
            v10 = (_QWORD *)*v10;
          v5[6] = v25;
          v27 = 2 * v25;
          memmove_0(v10, v24, v27);
          *(_WORD *)((char *)v10 + v27) = 0;
          goto LABEL_33;
        }
      }
      std::wstring::_Reallocate_for<_lambda_3fa8b2c8193a0f3144fc4b1b8f243931_,wchar_t const *>(v10);
LABEL_33:
      *v5 = v8;
      v5[1] = v8;
      v5[2] = v8;
      v8 = 0LL;
      *((_WORD *)v5 + 12) = 0;
      v29 = (_DWORD)v5 + 32;
      v32 = v5;
      v5 = a4;
      std::_Tree<std::_Tset_traits<std::wstring,std::less<std::wstring>,std::allocator<std::wstring>,0>>::_Insert_nohint<std::wstring &,std::_Tree_node<std::wstring,void *> *>(
        (int)a4,
        (int)&v34,
        v28,
        v29,
        v32);
      v18 = *a1;
      result = *a1 + 4 * v22;
      do
      {
        v19 = *(unsigned int *)result;
        result = v18 + 4 * v19;
      }
      while ( *(_BYTE *)(result + 7) == 0xFD );
      continue;
    }
    return result;
  }
}
