/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801BD074
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801BDF38 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B774 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003013C (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x180045CC0 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@V?$allocator@V?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@V?$unique_any_t@V?$event_t@V?$unique_storage@U?$resource_policy@PEAXP6AXPEAX@Z$1?CloseHandle@details@wil@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAXPEAX$0A@$$T@details@wil@@@details@wil@@Uerr_exception_policy@3@@wil@@@wil@@@2@_K1@Z @ 0x1800B9E68 (-_Change_array@-$vector@V-$shared_ptr@V-$unique_any_t@V-$event_t@V-$unique_storage@U-$resource_p.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        void ***a1,
        void **a2,
        __int64 *a3)
{
  signed __int64 v6; // r12
  __int64 v7; // rax
  size_t v8; // rcx
  unsigned __int64 v9; // r9
  void **v10; // rcx
  void **v11; // r14
  unsigned __int64 v12; // r12
  _QWORD *v13; // r15
  char *v14; // rdi
  __int64 v15; // r13
  _DWORD *v16; // rax
  void **v17; // r8
  void **v18; // rdx
  signed __int64 v19; // rdx
  signed __int64 v20; // rdx
  signed __int64 v21; // rbx
  __int64 v23; // [rsp+80h] [rbp+8h]
  unsigned __int64 v24; // [rsp+88h] [rbp+10h]
  __int64 v26; // [rsp+98h] [rbp+20h]

  v6 = (char *)a2 - (char *)*a1;
  v7 = ((char *)a1[1] - (char *)*a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v26 = v7 + 1;
  v24 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v8 = 16 * v24;
  if ( v24 > v9 )
    v8 = -1LL;
  v11 = (void **)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v12 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v13 = (void **)((char *)v11 + v12);
  v14 = (char *)v11 + v12 + 16;
  try
  {
    *v13 = 0LL;
    v13[1] = 0LL;
    v15 = *a3;
    if ( v15 )
    {
      v16 = operator new(0x18uLL);
      v16[2] = 1;
      v16[3] = 1;
      v10 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWTriggerDef *,std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>>::`vftable';
      *(_QWORD *)v16 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWTriggerDef *,std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>>::`vftable';
      *((_QWORD *)v16 + 2) = v15;
      *v13 = v15;
      v13[1] = v16;
      *a3 = 0LL;
    }
    v23 = (__int64)v11 + v12;
    v17 = a1[1];
    v18 = *a1;
    if ( a2 == v17 )
    {
      if ( v18 != v17 )
      {
        v10 = v11;
        v19 = (char *)v18 - (char *)v11;
        do
        {
          *v10 = 0LL;
          v10[1] = 0LL;
          *v10 = *(void **)((char *)v10 + v19);
          v10[1] = *(void **)((char *)v10 + v19 + 8);
          *(void **)((char *)v10 + v19) = 0LL;
          *(void **)((char *)v10 + v19 + 8) = 0LL;
          v10 += 2;
        }
        while ( (void **)((char *)v10 + v19) != v17 );
      }
    }
    else
    {
      if ( v18 != a2 )
      {
        v10 = v11;
        v20 = (char *)v18 - (char *)v11;
        do
        {
          *v10 = 0LL;
          v10[1] = 0LL;
          *v10 = *(void **)((char *)v10 + v20);
          v10[1] = *(void **)((char *)v10 + v20 + 8);
          *(void **)((char *)v10 + v20) = 0LL;
          *(void **)((char *)v10 + v20 + 8) = 0LL;
          v10 += 2;
        }
        while ( (void **)((char *)v10 + v20) != a2 );
        v17 = a1[1];
      }
      v23 = (__int64)v11;
      if ( a2 != v17 )
      {
        v21 = (char *)a2 - v14;
        do
        {
          *(_QWORD *)v14 = 0LL;
          *((_QWORD *)v14 + 1) = 0LL;
          *(_QWORD *)v14 = *(_QWORD *)&v14[v21];
          *((_QWORD *)v14 + 1) = *(_QWORD *)&v14[v21 + 8];
          *(_QWORD *)&v14[v21] = 0LL;
          *(_QWORD *)&v14[v21 + 8] = 0LL;
          v14 += 16;
        }
        while ( &v14[v21] != (char *)v17 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Destroy(
      (__int64)v10,
      v23,
      (__int64)v11 + v12 + 16);
    std::_Deallocate<16,0>(v11, 16 * v24);
    throw;
  }
  std::vector<std::shared_ptr<wil::unique_any_t<wil::event_t<wil::details::unique_storage<wil::details::resource_policy<void *,void (*)(void *),&void wil::details::CloseHandle(void *),wistd::integral_constant<unsigned __int64,0>,void *,void *,0,std::nullptr_t>>,wil::err_exception_policy>>>>::_Change_array(
    (__int64)a1,
    (__int64)v11,
    v26,
    v24);
  return (unsigned __int64)*a1 + v12;
}
