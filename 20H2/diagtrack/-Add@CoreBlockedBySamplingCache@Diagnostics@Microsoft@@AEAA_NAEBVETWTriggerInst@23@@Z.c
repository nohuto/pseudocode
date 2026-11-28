/*
 * XREFs of ?Add@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_NAEBVETWTriggerInst@23@@Z @ 0x1802335C4
 * Callers:
 *     ?FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTriggerInst@23@@Z @ 0x180233774 (-FireSyntheticEventIfNotInCache@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@QEAAXAEBVETWTr.c)
 * Callees:
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Insert@AEB_K@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_unchecked_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@U_Iterator_base0@2@@1@AEB_K@Z @ 0x1802334F0 (--$_Insert@AEB_K@-$list@_KV-$allocator@_K@std@@@std@@QEAAXV-$_List_unchecked_const_iterator@V-$_.c)
 *     ?CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z @ 0x180233658 (-CalculateHash@CoreBlockedBySamplingCache@Diagnostics@Microsoft@@AEAA_KAEBVETWTriggerInst@23@@Z.c)
 *     ?splice@?$list@_KV?$allocator@_K@std@@@std@@QEAAXV?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@_K@std@@@std@@@2@AEAV12@0@Z @ 0x1802338E0 (-splice@-$list@_KV-$allocator@_K@std@@@std@@QEAAXV-$_List_const_iterator@V-$_List_val@U-$_List_s.c)
 */

char __fastcall Microsoft::Diagnostics::CoreBlockedBySamplingCache::Add(
        Microsoft::Diagnostics::CoreBlockedBySamplingCache *this,
        const struct Microsoft::Diagnostics::ETWTriggerInst *a2)
{
  unsigned __int64 v3; // rax
  _QWORD *v4; // rcx
  _QWORD *i; // r9
  char *v7; // rcx
  unsigned __int64 v8; // [rsp+30h] [rbp+8h] BYREF

  v3 = Microsoft::Diagnostics::CoreBlockedBySamplingCache::CalculateHash(this, a2);
  v4 = *(_QWORD **)this;
  v8 = v3;
  for ( i = (_QWORD *)*v4; i != v4; i = (_QWORD *)*i )
  {
    if ( i[2] == v3 )
    {
      if ( i != (_QWORD *)*v4 )
        std::list<unsigned __int64>::splice(this, *v4, this);
      return 0;
    }
  }
  if ( *((_QWORD *)this + 1) == *((_QWORD *)this + 2) )
  {
    v7 = (char *)v4[1];
    **((_QWORD **)v7 + 1) = *(_QWORD *)v7;
    *(_QWORD *)(*(_QWORD *)v7 + 8LL) = *((_QWORD *)v7 + 1);
    std::_Deallocate<16,0>(v7, (const struct std::nothrow_t *)0x18);
    --*((_QWORD *)this + 1);
  }
  std::list<unsigned __int64>::_Insert<unsigned __int64 const &>((__int64)this, **(_QWORD **)this, &v8);
  return 1;
}
