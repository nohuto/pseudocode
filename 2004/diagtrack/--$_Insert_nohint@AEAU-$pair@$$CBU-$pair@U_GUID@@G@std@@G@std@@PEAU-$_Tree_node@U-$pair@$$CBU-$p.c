/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x18003EC10
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x18003EEA8 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??$_Insert_at@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@1@Z @ 0x18003D664 (--$_Insert_at@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180091C90 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Insert_nohint<std::pair<std::pair<_GUID,unsigned short> const,unsigned short> &,std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  __int64 *v6; // rax
  _QWORD *v7; // r15
  __int64 v8; // rsi
  __int64 v9; // rbx
  bool v10; // r14
  __int64 v11; // r8
  __int16 v12; // r12
  __int16 v13; // r14
  int v14; // eax
  __int64 v15; // rbx
  __int64 result; // rax
  __int64 v17; // rax
  __int64 v18; // rax
  __int64 v19; // rcx
  __int16 v20; // r15
  __int16 v21; // r12
  int v22; // eax
  __int64 v23; // r8
  bool v24; // al
  int v25; // [rsp+20h] [rbp-88h]
  __int64 v26; // [rsp+30h] [rbp-78h] BYREF
  __int64 *v27; // [rsp+38h] [rbp-70h] BYREF
  __int64 v28; // [rsp+40h] [rbp-68h]
  __int128 Buf2; // [rsp+48h] [rbp-60h] BYREF
  __int16 v30; // [rsp+58h] [rbp-50h]
  __int128 Buf1; // [rsp+60h] [rbp-48h] BYREF
  __int16 v32; // [rsp+70h] [rbp-38h]

  v26 = a4;
  v6 = a1;
  v27 = a1;
  v28 = a5;
  v7 = (_QWORD *)*a1;
  v8 = *a1;
  v9 = *(_QWORD *)(*a1 + 8);
  v10 = 1;
  v11 = 0LL;
  if ( !*(_BYTE *)(v9 + 25) )
  {
    v12 = *(_WORD *)(a4 + 16);
    while ( 1 )
    {
      v8 = v9;
      Buf2 = *(_OWORD *)(v9 + 28);
      v13 = *(_WORD *)(v9 + 44);
      v30 = v13;
      Buf1 = *(_OWORD *)a4;
      v32 = v12;
      v14 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
      v11 = 0LL;
      if ( v14 )
      {
        if ( v14 < 0 )
        {
          v10 = 1;
          goto LABEL_9;
        }
        v10 = 0;
      }
      else
      {
        v10 = v12 < v13;
      }
      if ( !v10 )
      {
        v9 = *(_QWORD *)(v9 + 16);
        goto LABEL_11;
      }
LABEL_9:
      v9 = *(_QWORD *)v9;
LABEL_11:
      a4 = v26;
      if ( *(_BYTE *)(v9 + 25) )
      {
        v6 = v27;
        break;
      }
    }
  }
  try
  {
    v15 = v8;
    if ( v10 )
    {
      if ( v8 == *v7 )
      {
        LOBYTE(v11) = 1;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                           v6,
                           (__int64 *)&v27,
                           v11,
                           (_QWORD *)v8,
                           v25,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v8 + 25) )
      {
        v15 = *(_QWORD *)(v8 + 16);
      }
      else
      {
        v17 = *(_QWORD *)v8;
        if ( *(_BYTE *)(*(_QWORD *)v8 + 25LL) )
        {
          v18 = *(_QWORD *)(v8 + 8);
          if ( !*(_BYTE *)(v18 + 25) )
          {
            v19 = v8;
            do
            {
              if ( v19 != *(_QWORD *)v18 )
                break;
              v15 = v18;
              v18 = *(_QWORD *)(v18 + 8);
              v19 = v15;
            }
            while ( !*(_BYTE *)(v18 + 25) );
          }
          if ( !*(_BYTE *)(v15 + 25) )
            v15 = v18;
        }
        else
        {
          do
          {
            v15 = v17;
            v17 = *(_QWORD *)(v17 + 16);
          }
          while ( !*(_BYTE *)(v17 + 25) );
        }
      }
    }
    Buf1 = *(_OWORD *)a4;
    v20 = *(_WORD *)(a4 + 16);
    v32 = v20;
    Buf2 = *(_OWORD *)(v15 + 28);
    v21 = *(_WORD *)(v15 + 44);
    v30 = v21;
    v22 = memcmp_0(&Buf2, &Buf1, 0x10uLL);
    if ( v22 )
    {
      if ( v22 < 0 )
      {
LABEL_32:
        LOBYTE(v23) = v10;
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                           v27,
                           &v26,
                           v23,
                           (_QWORD *)v8,
                           v25,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      v24 = 0;
    }
    else
    {
      v24 = v21 < v20;
    }
    if ( !v24 )
    {
      std::_Deallocate<16,0>(a5, 56LL);
      *(_QWORD *)a2 = v15;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    goto LABEL_32;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v28, 56LL);
    throw;
  }
  return result;
}
