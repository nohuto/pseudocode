/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U?$pair@U_GUID@@G@std@@GULessPairGuidInt16@@V?$allocator@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@2@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU?$pair@U_GUID@@G@std@@G@1@PEAU?$_Tree_node@U?$pair@$$CBU?$pair@U_GUID@@G@std@@G@std@@PEAX@1@@Z @ 0x1801C5C4C
 * Callers:
 *     ?IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ @ 0x1801C6630 (-IsThrottlingNeeded@ConsumerDropRateMonitor@Diagnostics@Microsoft@@AEAA_NXZ.c)
 * Callees:
 *     ?_Deallocate@std@@YAXPEAX_K1@Z @ 0x180005D90 (-_Deallocate@std@@YAXPEAX_K1@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     memcmp_0 @ 0x18001D9C7 (memcmp_0.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x180102A34 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$tuple@KKVScenarioType@Diagnostics@Microsoft@@@std@@@std@.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<std::pair<_GUID,unsigned short>,unsigned short,LessPairGuidInt16,std::allocator<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>>,0>>::_Insert_nohint<std::pair<std::pair<_GUID,unsigned short> const,unsigned short> &,std::_Tree_node<std::pair<std::pair<_GUID,unsigned short> const,unsigned short>,void *> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        __int128 *a4,
        char *a5)
{
  _QWORD *v6; // rax
  __int64 **v7; // r15
  __int64 *v8; // rbx
  char *v9; // rsi
  char v10; // r14
  __int16 v11; // r12
  __int16 v12; // r14
  int v13; // eax
  char *v14; // rbx
  __int64 result; // rax
  char *v16; // rax
  __int64 v17; // rax
  char *v18; // rcx
  __int16 v19; // r15
  __int16 v20; // r12
  int v21; // eax
  bool v22; // al
  int v23; // [rsp+20h] [rbp-98h]
  int v24[2]; // [rsp+30h] [rbp-88h] BYREF
  int v25[2]; // [rsp+38h] [rbp-80h] BYREF
  char *v26; // [rsp+40h] [rbp-78h]
  __int64 v27; // [rsp+48h] [rbp-70h]
  __int128 Buf2; // [rsp+50h] [rbp-68h] BYREF
  __int16 v29; // [rsp+60h] [rbp-58h]
  __int128 Buf1; // [rsp+68h] [rbp-50h] BYREF
  __int16 v31; // [rsp+78h] [rbp-40h]

  v27 = -2LL;
  *(_QWORD *)v24 = a4;
  v6 = a1;
  *(_QWORD *)v25 = a1;
  v26 = a5;
  try
  {
    v7 = (__int64 **)*a1;
    v8 = *(__int64 **)(*a1 + 8LL);
    v9 = (char *)*a1;
    v10 = 1;
    if ( !*((_BYTE *)v8 + 25) )
    {
      v11 = *((_WORD *)a4 + 8);
      while ( 1 )
      {
        v9 = (char *)v8;
        Buf2 = *(_OWORD *)((char *)v8 + 28);
        v12 = *((_WORD *)v8 + 22);
        v29 = v12;
        Buf1 = *a4;
        v31 = v11;
        v13 = memcmp_0(&Buf1, &Buf2, 0x10uLL);
        if ( v13 )
        {
          if ( v13 < 0 )
          {
            v10 = 1;
            goto LABEL_10;
          }
          v10 = 0;
        }
        else
        {
          v10 = v11 < v12;
        }
        if ( !v10 )
        {
          v8 = (__int64 *)v8[2];
          goto LABEL_12;
        }
LABEL_10:
        v8 = (__int64 *)*v8;
LABEL_12:
        a4 = *(__int128 **)v24;
        if ( *((_BYTE *)v8 + 25) )
        {
          v6 = *(_QWORD **)v25;
          break;
        }
      }
    }
    v14 = v9;
    if ( v10 )
    {
      if ( v9 == (char *)*v7 )
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
                           v6,
                           (char **)v25,
                           1,
                           (char **)v9,
                           v23,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
        return a2;
      }
      if ( v9[25] )
      {
        v14 = (char *)*((_QWORD *)v9 + 2);
      }
      else
      {
        v16 = *(char **)v9;
        if ( *(_BYTE *)(*(_QWORD *)v9 + 25LL) )
        {
          v17 = *((_QWORD *)v9 + 1);
          if ( !*(_BYTE *)(v17 + 25) )
          {
            v18 = v9;
            do
            {
              if ( v18 != *(char **)v17 )
                break;
              v14 = (char *)v17;
              v17 = *(_QWORD *)(v17 + 8);
              v18 = v14;
            }
            while ( !*(_BYTE *)(v17 + 25) );
          }
          if ( !v14[25] )
            v14 = (char *)v17;
        }
        else
        {
          do
          {
            v14 = v16;
            v16 = (char *)*((_QWORD *)v16 + 2);
          }
          while ( !v16[25] );
        }
      }
    }
    Buf1 = *a4;
    v19 = *((_WORD *)a4 + 8);
    v31 = v19;
    Buf2 = *(_OWORD *)(v14 + 28);
    v20 = *((_WORD *)v14 + 22);
    v29 = v20;
    v21 = memcmp_0(&Buf2, &Buf1, 0x10uLL);
    if ( v21 )
    {
      if ( v21 < 0 )
      {
LABEL_34:
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>,LessGuid,std::allocator<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>>,0>>::_Insert_at<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>> &,std::_Tree_node<std::pair<_GUID const,std::tuple<unsigned long,unsigned long,Microsoft::Diagnostics::ScenarioType>>,void *> *>(
                           *(_QWORD **)v25,
                           (char **)v24,
                           v10,
                           (char **)v9,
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
      std::_Deallocate(a5, 1uLL, 0x38uLL);
      *(_QWORD *)a2 = v14;
      *(_BYTE *)(a2 + 8) = 0;
      return a2;
    }
    goto LABEL_34;
  }
  catch ( ... )
  {
    std::_Deallocate(v26, 1uLL, 0x38uLL);
    throw;
  }
  return result;
}
