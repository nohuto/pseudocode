/*
 * XREFs of ?Dereference@AppIdCache@Diagnostics@Microsoft@@AEAAXV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Z @ 0x1800FF840
 * Callers:
 *     ??0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z @ 0x1800F9084 (--0ProcessInfo@AppIdMetadata@Diagnostics@Microsoft@@QEAA@AEBU0123@@Z.c)
 *     ?Clear@?$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800F9F9C (-Clear@-$IteratorSmartRef@VAppIdCache@Diagnostics@Microsoft@@V-$_List_iterator@V-$_List_val@U-$_.c)
 * Callees:
 *     ??$_Buynode@AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@?$_List_buy@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@V?$allocator@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@PEAX@1@PEAU21@0AEBV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@@Z @ 0x1800A32C4 (--$_Buynode@AEBV-$_List_iterator@V-$_List_val@U-$_List_simple_types@U-$pair@$$CB_KUAppIdCacheEnt.c)
 *     ?_Hash_bytes@std@@YA_KPEBE_K@Z @ 0x1800C3164 (-_Hash_bytes@std@@YA_KPEBE_K@Z.c)
 *     ?erase@?$list@PEAVITriggerInst@Diagnostics@Microsoft@@V?$allocator@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@PEAVITriggerInst@Diagnostics@Microsoft@@@std@@@std@@@2@@Z @ 0x1800FD788 (-erase@-$list@PEAVITriggerInst@Diagnostics@Microsoft@@V-$allocator@PEAVITriggerInst@Diagnostics@.c)
 *     ?erase@?$list@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V?$allocator@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@2@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1800FFD94 (-erase@-$list@U-$pair@$$CB_KUAppIdCacheEntry@AppIdCache@Diagnostics@Microsoft@@@std@@V-$allocato.c)
 */

void __fastcall Microsoft::Diagnostics::AppIdCache::Dereference(_QWORD *a1, __int64 a2)
{
  _QWORD *v4; // rsi
  __int64 *v5; // r8
  __int64 v6; // rbx
  __int64 v7; // rax
  __int64 v8; // rcx
  __int64 v9; // rdx
  __int64 v10; // rax
  __int64 *v11; // rax
  __int64 v12; // rbx
  __int64 *v13; // rsi
  __int64 v14; // rdx
  __int64 v15; // rax
  __int64 v16; // [rsp+48h] [rbp+10h] BYREF
  __int64 v17; // [rsp+50h] [rbp+18h] BYREF
  char v18; // [rsp+58h] [rbp+20h] BYREF

  v16 = a2;
  if ( (*(_QWORD *)(a2 + 144))-- == 1LL )
  {
    if ( a1[9] >= 0x14uLL )
    {
      v4 = a1 + 1;
      do
      {
        v5 = *(__int64 **)(a1[8] + 8LL);
        v6 = v5[2];
        std::list<Microsoft::Diagnostics::ITriggerInst *>::erase((__int64)(a1 + 8), &v17, v5);
        v7 = std::_Hash_bytes((const unsigned __int8 *)(v6 + 16), 8uLL);
        v8 = a1[3];
        v9 = 2 * (a1[6] & v7);
        if ( *(_QWORD *)(v8 + 16 * (a1[6] & v7) + 8) == v6 )
        {
          if ( *(_QWORD *)(v8 + 16 * (a1[6] & v7)) == v6 )
          {
            *(_QWORD *)(v8 + 16 * (a1[6] & v7)) = *v4;
            v8 = a1[3];
            v10 = *v4;
          }
          else
          {
            v10 = *(_QWORD *)(v6 + 8);
          }
          *(_QWORD *)(v8 + 8 * v9 + 8) = v10;
        }
        else if ( *(_QWORD *)(v8 + 16 * (a1[6] & v7)) == v6 )
        {
          *(_QWORD *)(v8 + 16 * (a1[6] & v7)) = *(_QWORD *)v6;
        }
        std::list<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>::erase(
          v4,
          &v18,
          v6);
      }
      while ( a1[9] >= 0x14uLL );
    }
    v11 = (__int64 *)a1[8];
    v12 = *v11;
    v13 = *(__int64 **)(*v11 + 8);
    v14 = std::_List_buy<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>>>::_Buynode<std::_List_iterator<std::_List_val<std::_List_simple_types<std::pair<unsigned __int64 const,Microsoft::Diagnostics::AppIdCache::AppIdCacheEntry>>>> const &>(
            (__int64)a1,
            *v11,
            (__int64)v13,
            &v16);
    v15 = a1[9];
    if ( v15 == 0xAAAAAAAAAAAAAA9LL )
      std::_Xlength_error("list<T> too long");
    a1[9] = v15 + 1;
    *(_QWORD *)(v12 + 8) = v14;
    *v13 = v14;
  }
}
