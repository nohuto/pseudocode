/*
 * XREFs of ?Clean@ScenarioObjectCache@Diagnostics@Microsoft@@QEAAXXZ @ 0x180034B08
 * Callers:
 *     ?LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV?$map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@U?$less@X@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VIForwarder@Diagnostics@Microsoft@@@2@@std@@@2@@std@@PEAV?$vector@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$allocator@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@@5@@Z @ 0x1800324F0 (-LoadScenarios@ScenarioManager@Diagnostics@Microsoft@@AEAAJAEAV-$map@V-$basic_string@_WU-$char_t.c)
 * Callees:
 *     ?lock@_Mutex_base@std@@QEAAXXZ @ 0x180017B40 (-lock@_Mutex_base@std@@QEAAXXZ.c)
 *     ?unlock@_Mutex_base@std@@QEAAXXZ @ 0x180018B80 (-unlock@_Mutex_base@std@@QEAAXXZ.c)
 *     ??R?$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U?$hash@UScenarioDbLookupPair@Diagnostics@Microsoft@@@std@@UScenarioDbLookupPairEqualsPred@23@@std@@QEBA_KAEBUScenarioDbLookupPair@Diagnostics@Microsoft@@@Z @ 0x18003AC50 (--R-$_Uhash_compare@UScenarioDbLookupPair@Diagnostics@Microsoft@@U-$hash@UScenarioDbLookupPair@D.c)
 *     ?RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ @ 0x1800935E0 (-RemoveExpiredEntries@ScenarioObjectCache@Diagnostics@Microsoft@@AEAAXXZ.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall Microsoft::Diagnostics::ScenarioObjectCache::Clean(Microsoft::Diagnostics::ScenarioObjectCache *this)
{
  _QWORD *i; // rbx
  __int64 v3; // rax
  __int64 v4; // rcx
  __int64 v5; // rax
  __int64 v6; // rdx
  __int64 v7; // rcx
  __int64 v8; // rax
  _QWORD *v9; // rdi
  volatile signed __int32 *v10; // rcx

  std::_Mutex_base::lock(this);
  Microsoft::Diagnostics::ScenarioObjectCache::RemoveExpiredEntries(this);
  i = (_QWORD *)*((_QWORD *)this + 13);
LABEL_2:
  for ( i = (_QWORD *)*i; i != *((_QWORD **)this + 13); i = v9 )
  {
    v3 = i[5];
    if ( v3 )
      v4 = *(unsigned int *)(v3 + 8);
    else
      v4 = 0LL;
    if ( (_DWORD)v4 )
      goto LABEL_2;
    v5 = std::_Uhash_compare<Microsoft::Diagnostics::ScenarioDbLookupPair,std::hash<Microsoft::Diagnostics::ScenarioDbLookupPair>,Microsoft::Diagnostics::ScenarioDbLookupPairEqualsPred>::operator()(
           v4,
           i + 2);
    v6 = 2 * (*((_QWORD *)this + 18) & v5);
    v7 = *((_QWORD *)this + 15);
    if ( *(_QWORD **)(v7 + 16 * (*((_QWORD *)this + 18) & v5) + 8) == i )
    {
      if ( *(_QWORD **)(v7 + 16 * (*((_QWORD *)this + 18) & v5)) == i )
      {
        *(_QWORD *)(v7 + 16 * (*((_QWORD *)this + 18) & v5)) = *((_QWORD *)this + 13);
        v7 = *((_QWORD *)this + 15);
        v8 = *((_QWORD *)this + 13);
      }
      else
      {
        v8 = i[1];
      }
      *(_QWORD *)(v7 + 8 * v6 + 8) = v8;
    }
    else if ( *(_QWORD **)(v7 + 16 * (*((_QWORD *)this + 18) & v5)) == i )
    {
      *(_QWORD *)(v7 + 16 * (*((_QWORD *)this + 18) & v5)) = *i;
    }
    v9 = (_QWORD *)*i;
    *(_QWORD *)i[1] = *i;
    *(_QWORD *)(*i + 8LL) = i[1];
    --*((_QWORD *)this + 14);
    v10 = (volatile signed __int32 *)i[5];
    if ( v10 )
    {
      if ( _InterlockedExchangeAdd(v10 + 3, 0xFFFFFFFF) == 1 )
        (*(void (__fastcall **)(volatile signed __int32 *))(*(_QWORD *)v10 + 8LL))(v10);
    }
    operator delete(i, (const struct std::nothrow_t *)0x38);
  }
  std::_Mutex_base::unlock(this);
}
