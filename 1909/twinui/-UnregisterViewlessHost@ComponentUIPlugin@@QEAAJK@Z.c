/*
 * XREFs of ?UnregisterViewlessHost@ComponentUIPlugin@@QEAAJK@Z @ 0x1801A13B8
 * Callers:
 *     CCrashDetector::CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___::operator() @ 0x18019F540 (CCrashDetector--CLambdaHandler__lambda_dff4feda849c052dec1987ad7bd4ce88___--operator().c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180007A34 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x18000C708 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x1800324B8 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18003C1A0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Xlength_error@std@@YAXPEBD@Z @ 0x1800B0FB8 (-_Xlength_error@std@@YAXPEBD@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CC530 (_guard_dispatch_icall_nop.c)
 *     ??$_Buynode@AEBV?$shared_ptr@VCCrashDetector@@@std@@@?$_List_buy@V?$shared_ptr@VCCrashDetector@@@std@@V?$allocator@V?$shared_ptr@VCCrashDetector@@@std@@@2@@std@@QEAAPEAU?$_List_node@V?$shared_ptr@VCCrashDetector@@@std@@PEAX@1@PEAU21@0AEBV?$shared_ptr@VCCrashDetector@@@1@@Z @ 0x18019E660 (--$_Buynode@AEBV-$shared_ptr@VCCrashDetector@@@std@@@-$_List_buy@V-$shared_ptr@VCCrashDetector@@.c)
 *     ??$insert@U?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@std@@@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@_N@1@$$QEAU?$pair@KV?$shared_ptr@VCCrashDetector@@@std@@@1@@Z @ 0x18019EAA0 (--$insert@U-$pair@KV-$shared_ptr@VCCrashDetector@@@std@@@std@@@-$_Hash@V-$_Umap_traits@KV-$share.c)
 *     ?_Init@?$_Hash@V?$_Umap_traits@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@V?$_Uhash_compare@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@U?$hash@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@U?$equal_to@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@VPersistedBadgePosition@BadgeWindowPositionCache@@@std@@@2@$0A@@std@@@std@@IEAAX_K@Z @ 0x1801A1ACC (-_Init@-$_Hash@V-$_Umap_traits@V-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@VPe.c)
 *     ?clear@?$list@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@@std@@QEAAXXZ @ 0x1801A2E8C (-clear@-$list@U-$pair@$$CBKV-$shared_ptr@VCCrashDetector@@@std@@@std@@V-$allocator@U-$pair@$$CBK.c)
 *     ?equal_range@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AU?$pair@V?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@std@@V12@@2@AEBK@Z @ 0x1801A2F64 (-equal_range@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 *     ?erase@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@V?$_List_const_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@@Z @ 0x1801A3024 (-erase@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-$hash@.c)
 *     ?lower_bound@?$_Hash@V?$_Umap_traits@KV?$shared_ptr@VCCrashDetector@@@std@@V?$_Uhash_compare@KU?$hash@K@std@@U?$equal_to@K@2@@2@V?$allocator@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@U?$pair@$$CBKV?$shared_ptr@VCCrashDetector@@@std@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801A3128 (-lower_bound@-$_Hash@V-$_Umap_traits@KV-$shared_ptr@VCCrashDetector@@@std@@V-$_Uhash_compare@KU-.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall ComponentUIPlugin::UnregisterViewlessHost(ComponentUIPlugin *this, unsigned int a2)
{
  _RTL_CRITICAL_SECTION *v4; // rbx
  __int64 v5; // rbx
  int v6; // eax
  unsigned int v7; // ebx
  __int64 v8; // rdx
  unsigned int v9; // edi
  _QWORD **v10; // rsi
  std::_Ref_count_base *v11; // rcx
  __int64 v12; // rbx
  __int64 v13; // rdi
  __int64 v14; // rdx
  __int64 v15; // rax
  _QWORD *v16; // rbx
  _QWORD *v17; // rax
  _QWORD *v18; // rdi
  _QWORD *v20; // r8
  _RTL_CRITICAL_SECTION *v21[2]; // [rsp+30h] [rbp-29h] BYREF
  _QWORD *v22; // [rsp+40h] [rbp-19h] BYREF
  _QWORD *v23; // [rsp+48h] [rbp-11h]
  _BYTE v24[16]; // [rsp+50h] [rbp-9h] BYREF
  unsigned int v25; // [rsp+60h] [rbp+7h] BYREF
  __int64 v26; // [rsp+68h] [rbp+Fh]
  std::_Ref_count_base *v27; // [rsp+70h] [rbp+17h]
  wil::details::in1diag3 *retaddr; // [rsp+B8h] [rbp+5Fh]
  unsigned int v29; // [rsp+C0h] [rbp+67h] BYREF
  unsigned int v30; // [rsp+C8h] [rbp+6Fh] BYREF
  __int64 v31; // [rsp+D0h] [rbp+77h] BYREF
  __int64 v32; // [rsp+D8h] [rbp+7Fh] BYREF

  v30 = a2;
  v21[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  v4 = (_RTL_CRITICAL_SECTION *)((char *)this + 176);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 176));
  v21[0] = v4;
  v32 = 0LL;
  LODWORD(v22) = 1;
  LODWORD(v23) = a2;
  v5 = *((_QWORD *)this + 32);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  v6 = (*(__int64 (__fastcall **)(__int64, _QWORD **, __int64 *))(*(_QWORD *)v5 + 64LL))(v5, &v22, &v32);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 926LL;
LABEL_16:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v8,
      (__int64)"shell\\twinui\\componentuiplugin\\lib\\componentuiplugin.cpp",
      (const char *)(unsigned int)v6);
    goto LABEL_24;
  }
  v29 = 0;
  v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v32 + 56LL))(v32, &v29);
  v7 = v6;
  if ( v6 < 0 )
  {
    v8 = 928LL;
    goto LABEL_16;
  }
  v9 = 0;
  if ( v29 )
  {
    while ( 1 )
    {
      LODWORD(v31) = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)v32 + 48LL))(v32, v9, &v31);
      v7 = v6;
      if ( v6 < 0 )
        break;
      v6 = (*(__int64 (__fastcall **)(char *, _QWORD, _QWORD))(*((_QWORD *)this + 14) + 40LL))(
             (char *)this + 112,
             a2,
             (unsigned int)v31);
      v7 = v6;
      if ( v6 < 0 )
      {
        v8 = 933LL;
        goto LABEL_16;
      }
      if ( ++v9 >= v29 )
        goto LABEL_9;
    }
    v8 = 932LL;
    goto LABEL_16;
  }
LABEL_9:
  v10 = (_QWORD **)((char *)this + 264);
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::lower_bound(
    (char *)this + 264,
    &v31,
    &v30);
  v12 = v31;
  if ( v31 == *((_QWORD *)this + 33) )
  {
    v25 = a2;
    v27 = 0LL;
    v23 = 0LL;
    v26 = 0LL;
    v22 = 0LL;
    v12 = *(_QWORD *)std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::insert<std::pair<unsigned long,std::shared_ptr<CCrashDetector>>>(
                       (__int64 **)this + 33,
                       (__int64)v24,
                       (__int64)&v25);
    v11 = v27;
    if ( v27 )
      std::_Ref_count_base::_Decref(v27);
  }
  v13 = *((_QWORD *)this + 41);
  v14 = std::_List_buy<std::shared_ptr<CCrashDetector>>::_Buynode<std::shared_ptr<CCrashDetector> const &>(
          (__int64)v11,
          v13,
          *(_QWORD *)(v13 + 8),
          (__int64 *)(v12 + 24));
  v15 = *((_QWORD *)this + 42);
  if ( v15 == 0x7FFFFFFFFFFFFFELL )
    std::_Xlength_error("list<T> too long");
  *((_QWORD *)this + 42) = v15 + 1;
  *(_QWORD *)(v13 + 8) = v14;
  **(_QWORD **)(v14 + 8) = v14;
  std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::equal_range(
    (char *)this + 264,
    &v22,
    &v30);
  v16 = v22;
  v17 = v22;
  v18 = v23;
  while ( v17 != v23 )
    v17 = (_QWORD *)*v17;
  if ( v22 == (_QWORD *)**v10 && v23 == *v10 )
  {
    std::list<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>::clear((char *)this + 264);
    std::_Hash<std::_Umap_traits<std::wstring,BadgeWindowPositionCache::PersistedBadgePosition,std::_Uhash_compare<std::wstring,std::hash<std::wstring>,std::equal_to<std::wstring>>,std::allocator<std::pair<std::wstring const,BadgeWindowPositionCache::PersistedBadgePosition>>,0>>::_Init((char *)this + 264);
  }
  else
  {
    while ( v16 != v18 )
    {
      v20 = v16;
      v16 = (_QWORD *)*v16;
      std::_Hash<std::_Umap_traits<unsigned long,std::shared_ptr<CCrashDetector>,std::_Uhash_compare<unsigned long,std::hash<unsigned long>,std::equal_to<unsigned long>>,std::allocator<std::pair<unsigned long const,std::shared_ptr<CCrashDetector>>>,0>>::erase(
        (char *)this + 264,
        &v31,
        v20);
    }
  }
  CreateThread(
    0LL,
    0LL,
    (LPTHREAD_START_ROUTINE)lambda_46aea7b21916af027f147dce8e87138b_::_lambda_invoker_cdecl_,
    this,
    0,
    0LL);
  v7 = 0;
LABEL_24:
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v21);
  return v7;
}
