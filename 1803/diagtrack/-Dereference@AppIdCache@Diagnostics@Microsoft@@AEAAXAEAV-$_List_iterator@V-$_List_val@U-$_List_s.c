/*
 * XREFs of ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXAEAV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800D7AF4
 * Callers:
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800D223C (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800D3030 (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 * Callees:
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x18009DCEC (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ??$_Buynode@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$_List_buy@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800D76EC (--$_Buynode@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCacheEnt.c)
 *     ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800D7F84 (-erase@-$list@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800D7FC4 (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::AppIdCache::Dereference(_QWORD *a1, _QWORD *a2)
{
  __int64 result; // rax
  _QWORD *v5; // r14
  __int64 v6; // r8
  __int64 v7; // rbx
  __int64 v8; // rax
  __int64 v9; // rcx
  __int64 v10; // rdx
  __int64 v11; // rax
  _QWORD **v12; // rax
  __int64 v13; // rbx
  char **v14; // r14
  char *v15; // rdx
  __int64 v16; // rax
  char v17; // [rsp+48h] [rbp+10h] BYREF
  char v18; // [rsp+50h] [rbp+18h] BYREF

  --*(_QWORD *)(*a2 + 144LL);
  result = *a2;
  if ( !*(_QWORD *)(*a2 + 144LL) )
  {
    if ( a1[9] >= 0x14uLL )
    {
      v5 = a1 + 1;
      do
      {
        v6 = *(_QWORD *)(a1[8] + 8LL);
        v7 = *(_QWORD *)(v6 + 16);
        std::list<Microsoft::Diagnostics::ITriggerInst *>::erase(a1 + 8, &v17, v6);
        v8 = std::_Hash_bytes((const unsigned __int8 *)(v7 + 16), 8uLL);
        v9 = a1[3];
        v10 = 2 * (a1[6] & v8);
        if ( *(_QWORD *)(v9 + 16 * (a1[6] & v8) + 8) == v7 )
        {
          if ( *(_QWORD *)(v9 + 16 * (a1[6] & v8)) == v7 )
          {
            *(_QWORD *)(v9 + 16 * (a1[6] & v8)) = *v5;
            v9 = a1[3];
            v11 = *v5;
          }
          else
          {
            v11 = *(_QWORD *)(v7 + 8);
          }
          *(_QWORD *)(v9 + 8 * v10 + 8) = v11;
        }
        else if ( *(_QWORD *)(v9 + 16 * (a1[6] & v8)) == v7 )
        {
          *(_QWORD *)(v9 + 16 * (a1[6] & v8)) = *(_QWORD *)v7;
        }
        std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::erase(
          v5,
          &v18,
          v7);
      }
      while ( a1[9] >= 0x14uLL );
    }
    v12 = (_QWORD **)a1[8];
    v13 = (__int64)*v12;
    v14 = (char **)(*v12)[1];
    v15 = std::_List_buy<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::_Buynode<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>> const &>(
            (__int64)a1,
            *v12,
            v14,
            a2);
    v16 = a1[9];
    if ( v16 == 0xAAAAAAAAAAAAAA9LL )
      std::_Xlength_error("list<T> too long");
    result = v16 + 1;
    a1[9] = result;
    *(_QWORD *)(v13 + 8) = v15;
    *v14 = v15;
  }
  return result;
}
