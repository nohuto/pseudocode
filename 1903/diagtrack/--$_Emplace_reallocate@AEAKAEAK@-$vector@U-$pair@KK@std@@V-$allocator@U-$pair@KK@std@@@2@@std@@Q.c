/*
 * XREFs of ??$_Emplace_reallocate@AEAKAEAK@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@QEAAPEAU?$pair@KK@1@QEAU21@AEAK1@Z @ 0x18020E290
 * Callers:
 *     ?ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@_K00_N0@Z @ 0x18021F370 (-ReceiveSetting@EventTranscriptManager@Diagnostics@Microsoft@@UEAA_NV-$basic_string_view@_WU-$ch.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@PEAXV?$allocator@PEAX@std@@@std@@AEBA_K_K@Z @ 0x1800DCD7C (-_Calculate_growth@-$vector@PEAXV-$allocator@PEAX@std@@@std@@AEBA_K_K@Z.c)
 *     ?_Change_array@?$vector@U?$pair@KK@std@@V?$allocator@U?$pair@KK@std@@@2@@std@@AEAAXQEAU?$pair@KK@2@_K1@Z @ 0x1800DCE1C (-_Change_array@-$vector@U-$pair@KK@std@@V-$allocator@U-$pair@KK@std@@@2@@std@@AEAAXQEAU-$pair@KK.c)
 */

__int64 __fastcall std::vector<std::pair<unsigned long,unsigned long>>::_Emplace_reallocate<unsigned long &,unsigned long &>(
        unsigned __int64 *a1,
        unsigned __int64 a2,
        _DWORD *a3,
        _DWORD *a4)
{
  __int64 v8; // rsi
  __int64 v9; // rax
  __int64 v10; // r13
  unsigned __int64 v11; // r12
  size_t v12; // rcx
  unsigned __int64 v13; // r9
  _QWORD *v14; // rax
  __int64 v15; // r10
  unsigned __int64 v16; // rax
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  unsigned __int64 v19; // r8
  __int64 v20; // r9
  _QWORD *v21; // r8
  __int64 v22; // r11
  unsigned __int64 v23; // rdx
  __int64 v24; // r9
  _QWORD *v25; // rdx
  unsigned __int64 v26; // r9
  unsigned __int64 v27; // rdi
  __int64 result; // rax
  void *v29; // [rsp+68h] [rbp+10h]

  v8 = (__int64)(a2 - *a1) >> 3;
  v9 = (__int64)(a1[1] - *a1) >> 3;
  if ( v9 == 0x1FFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v10 = v9 + 1;
  v11 = std::vector<void *>::_Calculate_growth(a1, v9 + 1);
  v12 = 8 * v11;
  if ( v11 > v13 )
    v12 = -1LL;
  v14 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = (__int64)v14;
  v29 = v14;
  try
  {
    LODWORD(v14[v8]) = *a3;
    HIDWORD(v14[v8]) = *a4;
    v16 = a1[1];
    v17 = 0LL;
    if ( a2 == v16 )
    {
      v18 = (_QWORD *)*a1;
      v19 = (v16 - *a1 + 7) >> 3;
      if ( *a1 > v16 )
        v19 = 0LL;
      if ( v19 )
      {
        v20 = v15 - (_QWORD)v18;
        do
        {
          *(_QWORD *)((char *)v18 + v20) = *v18;
          ++v18;
          ++v17;
        }
        while ( v17 != v19 );
      }
    }
    else
    {
      v21 = (_QWORD *)v15;
      v22 = 0LL;
      v23 = (a2 - *a1 + 7) >> 3;
      if ( *a1 > a2 )
        v23 = 0LL;
      if ( v23 )
      {
        v24 = *a1 - v15;
        do
        {
          *v21 = *(_QWORD *)((char *)v21 + v24);
          ++v21;
          ++v22;
        }
        while ( v22 != v23 );
        v16 = a1[1];
      }
      v25 = (_QWORD *)(v15 + 8 * (v8 + 1));
      v26 = (v16 - a2 + 7) >> 3;
      if ( a2 > v16 )
        v26 = 0LL;
      if ( v26 )
      {
        v27 = a2 - (_QWORD)v25;
        do
        {
          *v25 = *(_QWORD *)((char *)v25 + v27);
          ++v25;
          ++v17;
        }
        while ( v17 != v26 );
      }
    }
    std::vector<std::pair<unsigned long,unsigned long>>::_Change_array((__int64)a1, v15, v10, v11);
    result = *a1 + 8 * v8;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v29, 8 * v11);
    throw;
  }
  return result;
}
