/*
 * XREFs of ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800D4CBC
 * Callers:
 *     ?SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@Z @ 0x1800D4E5C (-SubmitEscalationWorkItem@EscalationEngine@Diagnostics@Microsoft@@AEAAJAEAV-$shared_ptr@VEscalat.c)
 * Callees:
 *     ??$_Freenode@V?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@std@@@?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@SAXAEAV?$allocator@U?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@std@@@1@PEAU01@@Z @ 0x1800666E4 (--$_Freenode@V-$allocator@U-$_Tree_node@U-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWorkItem@Di.c)
 *     ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18007E0B0 (--$_Insert_at@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@s.c)
 *     memcmp_0 @ 0x1802A750B (memcmp_0.c)
 */

__int64 __fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Insert_nohint<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *> *>(
        _QWORD *a1,
        __int64 a2,
        __int64 a3,
        const void *a4,
        _QWORD *a5)
{
  _QWORD *v8; // r14
  _QWORD *v9; // rsi
  __int64 *v10; // rbx
  char v11; // r15
  _QWORD *v12; // rbx
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rcx
  __int64 v16; // rcx
  __int64 result; // rax
  __int64 v18; // rax
  _QWORD *v19; // rdx
  int v20; // [rsp+20h] [rbp-38h]
  __int64 v21; // [rsp+60h] [rbp+8h] BYREF

  v8 = (_QWORD *)*a1;
  v9 = (_QWORD *)*a1;
  v10 = *(__int64 **)(*a1 + 8LL);
  v11 = 1;
  try
  {
    while ( !*((_BYTE *)v10 + 25) )
    {
      v9 = v10;
      if ( memcmp_0(a4, v10 + 4, 0x10uLL) < 0 )
      {
        v11 = 1;
        v10 = (__int64 *)*v10;
      }
      else
      {
        v11 = 0;
        v10 = (__int64 *)v10[2];
      }
    }
    v12 = v9;
    v13 = v9;
    if ( !v11 )
      goto LABEL_9;
    if ( v9 != (_QWORD *)*v8 )
    {
      if ( *((_BYTE *)v9 + 25) )
      {
        v12 = (_QWORD *)v9[2];
      }
      else
      {
        v14 = *v9;
        if ( *(_BYTE *)(*v9 + 25LL) )
        {
          v18 = v9[1];
          if ( !*(_BYTE *)(v18 + 25) )
          {
            v19 = v9;
            do
            {
              v13 = v19;
              if ( v19 != *(_QWORD **)v18 )
                break;
              v12 = (_QWORD *)v18;
              v18 = *(_QWORD *)(v18 + 8);
              v19 = v12;
              v13 = v12;
            }
            while ( !*(_BYTE *)(v18 + 25) );
          }
          if ( !*((_BYTE *)v12 + 25) )
          {
            v12 = (_QWORD *)v18;
            v13 = (_QWORD *)v18;
          }
          goto LABEL_9;
        }
        do
        {
          v12 = (_QWORD *)v14;
          v14 = *(_QWORD *)(v14 + 16);
        }
        while ( !*(_BYTE *)(v14 + 25) );
      }
      v13 = v12;
LABEL_9:
      if ( memcmp_0(v13 + 4, a4, 0x10uLL) >= 0 )
      {
        std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(
          v15,
          a5);
        *(_QWORD *)a2 = v12;
        *(_BYTE *)(a2 + 8) = 0;
      }
      else
      {
        *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *> *>(
                           a1,
                           &v21,
                           v11,
                           v9,
                           v20,
                           a5);
        *(_BYTE *)(a2 + 8) = 1;
      }
      return a2;
    }
    *(_QWORD *)a2 = *std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *> *>(
                       a1,
                       &v21,
                       1,
                       v9,
                       v20,
                       a5);
    *(_BYTE *)(a2 + 8) = 1;
    result = a2;
  }
  catch ( ... )
  {
    std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>::_Freenode<std::allocator<std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *>>>(
      v16,
      a5);
    throw;
  }
  return result;
}
