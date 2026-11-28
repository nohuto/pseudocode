/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x1802242DC
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x180224D2C (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180004EF8 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18002C3C3 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@KU?$less@UProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@6@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std@@PEAX@1@AEAU?$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@1@1@Z @ 0x18011DDD0 (--$_Insert_at@AEAU-$pair@$$CBUProviderPackedKeywordPair@ETWConsumer@Diagnostics@Microsoft@@K@std.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Insert_nohint<std::pair<std::pair<_GUID,unsigned short> const,unsigned short> &,std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *> *>(
        __int64 *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        _QWORD *a5)
{
  __int64 *v6; // rax
  _QWORD *v7; // r15
  __int64 v8; // rbx
  __int64 v9; // rsi
  char v10; // r14
  __int16 v11; // r12
  __int16 v12; // r14
  int v13; // eax
  __int64 v14; // rbx
  __int64 result; // rax
  __int64 v16; // rax
  __int64 v17; // rax
  __int64 v18; // rcx
  __int16 v19; // r15
  __int16 v20; // r12
  int v21; // eax
  bool v22; // al
  int v23; // [rsp+20h] [rbp-98h]
  __int128 *v24; // [rsp+30h] [rbp-88h] BYREF
  __int64 *v25; // [rsp+38h] [rbp-80h] BYREF
  void *v26; // [rsp+40h] [rbp-78h]
  __int64 v27; // [rsp+48h] [rbp-70h]
  __int128 Buf2; // [rsp+50h] [rbp-68h] BYREF
  __int16 v29; // [rsp+60h] [rbp-58h]
  __int128 Buf1; // [rsp+68h] [rbp-50h] BYREF
  __int16 v31; // [rsp+78h] [rbp-40h]

  v27 = -2LL;
  v24 = a4;
  v6 = a1;
  v25 = a1;
  v26 = a5;
  v7 = (_QWORD *)*a1;
  v8 = *(_QWORD *)(*a1 + 8);
  v9 = *a1;
  v10 = 1;
  if ( !*(_BYTE *)(v8 + 25) )
  {
    v11 = *((_WORD *)a4 + 8);
    while ( 1 )
    {
      v9 = v8;
      Buf2 = *(_OWORD *)(v8 + 28);
      v12 = *(_WORD *)(v8 + 44);
      v29 = v12;
      Buf1 = *a4;
      v31 = v11;
      v13 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
      if ( v13 )
      {
        if ( v13 < 0 )
        {
          v10 = 1;
          goto LABEL_9;
        }
        v10 = 0;
      }
      else
      {
        v10 = v11 < v12;
      }
      if ( !v10 )
      {
        v8 = *(_QWORD *)(v8 + 16);
        goto LABEL_11;
      }
LABEL_9:
      v8 = *(_QWORD *)v8;
LABEL_11:
      a4 = v24;
      if ( *(_BYTE *)(v8 + 25) )
      {
        v6 = v25;
        break;
      }
    }
  }
  try
  {
    v14 = v9;
    if ( v10 )
    {
      if ( v9 == *v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                           v6,
                           &v25,
                           1,
                           (_QWORD *)v9,
                           v23,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( *(_BYTE *)(v9 + 25) )
      {
        v14 = *(_QWORD *)(v9 + 16);
      }
      else
      {
        v16 = *(_QWORD *)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          v17 = *(_QWORD *)(v9 + 8);
          if ( !*(_BYTE *)(v17 + 25) )
          {
            v18 = v9;
            do
            {
              if ( v18 != *(_QWORD *)v17 )
                break;
              v14 = v17;
              v17 = *(_QWORD *)(v17 + 8);
              v18 = v14;
            }
            while ( !*(_BYTE *)(v17 + 25) );
          }
          if ( !*(_BYTE *)(v14 + 25) )
            v14 = v17;
        }
        else
        {
          do
          {
            v14 = v16;
            v16 = *(_QWORD *)(v16 + 16);
          }
          while ( !*(_BYTE *)(v16 + 25) );
        }
      }
    }
    Buf1 = *a4;
    v19 = *((_WORD *)a4 + 8);
    v31 = v19;
    Buf2 = *(_OWORD *)(v14 + 28);
    v20 = *(_WORD *)(v14 + 44);
    v29 = v20;
    v21 = memcmp_0(&Buf2, &Buf1, 0x10uLL);
    if ( v21 )
    {
      if ( v21 < 0 )
      {
LABEL_33:
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair,unsigned long,std::less<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair>,std::allocator<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>>,0>>::_Insert_at<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long> &,std::_Tree_node<std::pair<Microsoft::Diagnostics::ETWConsumer::ProviderPackedKeywordPair const,unsigned long>,void *> *>(
                           v25,
                           &v24,
                           v10,
                           (_QWORD *)v9,
                           v23,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      v22 = 0;
    }
    else
    {
      v22 = v20 < v19;
    }
    if ( !v22 )
    {
      std::_Deallocate<16,0>(a5, (const struct std::nothrow_t *)0x38);
      *(_QWORD *)a2 = v14;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    goto LABEL_33;
  }
  catch ( ... )
  {
    std::_Deallocate<16,0>(v26, (const struct std::nothrow_t *)0x38);
    throw;
  }
  return result;
}
