/*
 * XREFs of ??$_Insert_at@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@1@_NPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@1@1@Z @ 0x18008EC00
 * Callers:
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@ULessGuid@@V?$allocator@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@3@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@V?$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft@@@std@@@std@@PEAX@1@@Z @ 0x1800C80C0 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@V-$shared_ptr@VEscalationWorkItem@Diagnostics@Microsoft.c)
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x180090600 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<_GUID,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>,LessGuid,std::allocator<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>>,0>>::_Insert_at<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>> &,std::_Tree_node<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::EscalationWorkItem>>,void *> *>(
        _QWORD *a1,
        _QWORD *a2,
        char a3,
        _QWORD *a4,
        int a5,
        _QWORD *a6)
{
  unsigned __int64 v6; // rax
  std::_Ref_count_base *v9; // rcx
  __int64 v10; // rax
  _QWORD *v11; // rdx
  _QWORD *v12; // rcx
  _QWORD *v13; // rdi
  __int64 *v14; // r9
  _QWORD *v15; // r8
  _QWORD *v16; // rax
  _QWORD *v17; // r9
  _QWORD *v18; // rax
  __int64 v19; // rax
  __int64 v20; // rcx
  _QWORD *result; // rax
  _QWORD *v22; // rax
  __int64 v23; // rax
  _QWORD *v24; // rax
  _QWORD *v25; // rcx
  _QWORD *v26; // r8
  _QWORD *v27; // rax
  __int64 v28; // rax
  _QWORD *v29; // rax

  v6 = a1[1];
  if ( v6 >= 0x3FFFFFFFFFFFFFELL )
  {
    v9 = (std::_Ref_count_base *)a6[7];
    if ( v9 )
      std::_Ref_count_base::_Decref(v9);
    operator delete(a6, (const struct std::nothrow_t *)0x40);
    std::_Xlength_error("map/set<T> too long");
  }
  a1[1] = v6 + 1;
  a6[1] = a4;
  if ( a4 == (_QWORD *)*a1 )
  {
    *(_QWORD *)(*a1 + 8LL) = a6;
    *(_QWORD *)*a1 = a6;
    v10 = *a1;
    goto LABEL_10;
  }
  if ( !a3 )
  {
    a4[2] = a6;
    v10 = *a1;
    if ( a4 != *(_QWORD **)(*a1 + 16LL) )
      goto LABEL_11;
LABEL_10:
    *(_QWORD *)(v10 + 16) = a6;
    goto LABEL_11;
  }
  *a4 = a6;
  if ( a4 == *(_QWORD **)*a1 )
    *(_QWORD *)*a1 = a6;
LABEL_11:
  v11 = a6;
  while ( !*(_BYTE *)(v11[1] + 24LL) )
  {
    v12 = (_QWORD *)v11[1];
    v13 = v11 + 1;
    v14 = (__int64 *)v12[1];
    v15 = v12 + 1;
    v16 = (_QWORD *)*v14;
    if ( v12 == (_QWORD *)*v14 )
    {
      v16 = (_QWORD *)v14[2];
      if ( !*((_BYTE *)v16 + 24) )
        goto LABEL_55;
      v17 = (_QWORD *)v12[2];
      if ( v11 == v17 )
      {
        v11 = (_QWORD *)v11[1];
        v12[2] = *v17;
        if ( !*(_BYTE *)(*v17 + 25LL) )
          *(_QWORD *)(*v17 + 8LL) = v12;
        v17[1] = *v15;
        if ( v12 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v17;
        }
        else
        {
          v18 = (_QWORD *)*v15;
          if ( v12 == *(_QWORD **)*v15 )
            *v18 = v17;
          else
            v18[2] = v17;
        }
        *v17 = v12;
        v13 = v12 + 1;
        *v15 = v17;
      }
      else
      {
        v17 = (_QWORD *)v11[1];
      }
      *((_BYTE *)v17 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v13 + 8LL) + 24LL) = 0;
      v25 = *(_QWORD **)(*v13 + 8LL);
      v26 = (_QWORD *)*v25;
      *v25 = *(_QWORD *)(*v25 + 16LL);
      v28 = v26[2];
      if ( !*(_BYTE *)(v28 + 25) )
        *(_QWORD *)(v28 + 8) = v25;
      v26[1] = v25[1];
      if ( v25 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v26;
      }
      else
      {
        v29 = (_QWORD *)v25[1];
        if ( v25 == (_QWORD *)v29[2] )
          v29[2] = v26;
        else
          *v29 = v26;
      }
      v26[2] = v25;
    }
    else
    {
      if ( !*((_BYTE *)v16 + 24) )
      {
LABEL_55:
        *((_BYTE *)v12 + 24) = 1;
        *((_BYTE *)v16 + 24) = 1;
        *(_BYTE *)(*(_QWORD *)(*v13 + 8LL) + 24LL) = 0;
        v11 = *(_QWORD **)(*v13 + 8LL);
        continue;
      }
      v22 = (_QWORD *)*v12;
      if ( v11 == (_QWORD *)*v12 )
      {
        v11 = (_QWORD *)v11[1];
        v12 = (_QWORD *)*v12;
        *v11 = v22[2];
        v23 = v22[2];
        if ( !*(_BYTE *)(v23 + 25) )
          *(_QWORD *)(v23 + 8) = v11;
        v12[1] = *v15;
        if ( v11 == *(_QWORD **)(*a1 + 8LL) )
        {
          *(_QWORD *)(*a1 + 8LL) = v12;
        }
        else
        {
          v24 = (_QWORD *)*v15;
          if ( v11 == *(_QWORD **)(*v15 + 16LL) )
            v24[2] = v12;
          else
            *v24 = v12;
        }
        v12[2] = v11;
        v13 = v15;
        *v15 = v12;
      }
      *((_BYTE *)v12 + 24) = 1;
      *(_BYTE *)(*(_QWORD *)(*v13 + 8LL) + 24LL) = 0;
      v25 = *(_QWORD **)(*v13 + 8LL);
      v26 = (_QWORD *)v25[2];
      v25[2] = *v26;
      if ( !*(_BYTE *)(*v26 + 25LL) )
        *(_QWORD *)(*v26 + 8LL) = v25;
      v26[1] = v25[1];
      if ( v25 == *(_QWORD **)(*a1 + 8LL) )
      {
        *(_QWORD *)(*a1 + 8LL) = v26;
        *v26 = v25;
      }
      else
      {
        v27 = (_QWORD *)v25[1];
        if ( v25 == (_QWORD *)*v27 )
          *v27 = v26;
        else
          v27[2] = v26;
        *v26 = v25;
      }
    }
    v25[1] = v26;
  }
  v19 = *a1;
  *a2 = a6;
  v20 = *(_QWORD *)(v19 + 8);
  result = a2;
  *(_BYTE *)(v20 + 24) = 1;
  return result;
}
