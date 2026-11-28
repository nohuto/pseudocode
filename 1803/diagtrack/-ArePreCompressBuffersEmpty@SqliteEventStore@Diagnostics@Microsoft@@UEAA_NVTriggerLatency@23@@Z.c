/*
 * XREFs of ?ArePreCompressBuffersEmpty@SqliteEventStore@Diagnostics@Microsoft@@UEAA_NVTriggerLatency@23@@Z @ 0x18003DB00
 * Callers:
 *     <none>
 * Callees:
 *     ?IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ @ 0x18005EFA4 (-IsEmpty@AsimovEventBuffer@Diagnostics@Microsoft@@QEBA_NXZ.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall Microsoft::Diagnostics::SqliteEventStore::ArePreCompressBuffersEmpty(__int64 a1, char a2)
{
  struct _Mtx_internal_imp_t *v4; // rdi
  int v5; // eax
  __int64 v6; // r10
  char v7; // si
  __int64 *v8; // r10
  __int64 v9; // rax
  __int64 v10; // rcx
  Microsoft::Diagnostics::AsimovEventBuffer *v11; // rcx
  int v12; // eax
  __int64 v14; // [rsp+40h] [rbp+8h] BYREF

  v4 = (struct _Mtx_internal_imp_t *)(a1 + 16);
  v5 = _Mtx_lock((_Mtx_t)(a1 + 16));
  if ( v5 )
    std::_Throw_C_error(v5);
  v6 = *(_QWORD *)(a1 + 104);
  v7 = 1;
  v8 = *(__int64 **)(v6 + 8);
  v9 = *v8;
  v14 = *v8;
  while ( (__int64 *)v9 != v8 )
  {
    if ( a2 )
    {
      if ( a2 == 1 )
      {
        v11 = (Microsoft::Diagnostics::AsimovEventBuffer *)(*(_QWORD *)(v9 + 40) + 320LL);
      }
      else
      {
        if ( a2 != 2 )
          goto LABEL_12;
        v11 = (Microsoft::Diagnostics::AsimovEventBuffer *)(*(_QWORD *)(v9 + 40) + 480LL);
      }
    }
    else
    {
      v7 &= Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(*(Microsoft::Diagnostics::AsimovEventBuffer **)(v9 + 40));
      v11 = (Microsoft::Diagnostics::AsimovEventBuffer *)(v10 + 160);
    }
    v7 &= Microsoft::Diagnostics::AsimovEventBuffer::IsEmpty(v11);
LABEL_12:
    std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(&v14);
    v9 = v14;
  }
  v12 = _Mtx_unlock(v4);
  if ( v12 )
    std::_Throw_C_error(v12);
  return v7;
}
