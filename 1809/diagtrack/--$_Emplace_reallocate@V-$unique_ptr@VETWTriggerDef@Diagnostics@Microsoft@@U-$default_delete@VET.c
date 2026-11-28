/*
 * XREFs of ??$_Emplace_reallocate@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAPEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@QEAV21@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801B4D68
 * Callers:
 *     ??$emplace_back@V?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@std@@@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@QEAAAEAV?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@1@$$QEAV?$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U?$default_delete@VETWTriggerDef@Diagnostics@Microsoft@@@std@@@1@@Z @ 0x1801B5C34 (--$emplace_back@V-$unique_ptr@VETWTriggerDef@Diagnostics@Microsoft@@U-$default_delete@VETWTrigge.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x18000B854 (--2@YAPEAX_K@Z.c)
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x1800392E0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ?_Calculate_growth@?$vector@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V?$allocator@V?$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@@2@@std@@AEBA_K_K@Z @ 0x1800554F4 (-_Calculate_growth@-$vector@V-$shared_ptr@VITriggerDef@Diagnostics@Microsoft@@@std@@V-$allocator.c)
 *     ?_Change_array@?$vector@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@V?$allocator@V?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@@2@@std@@AEAAXQEAV?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@2@_K1@Z @ 0x1800CD2C8 (-_Change_array@-$vector@V-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Micr.c)
 */

unsigned __int64 __fastcall std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Emplace_reallocate<std::unique_ptr<Microsoft::Diagnostics::ETWTriggerDef>>(
        __int64 *a1,
        char *a2,
        __int64 *a3)
{
  unsigned __int64 v6; // r12
  __int64 v7; // rax
  size_t v8; // rcx
  unsigned __int64 v9; // r9
  __int64 v10; // r14
  unsigned __int64 v11; // r12
  _QWORD *v12; // r15
  char *v13; // rdi
  __int64 v14; // r13
  _DWORD *v15; // rax
  char *v16; // r8
  __int64 v17; // rcx
  _QWORD *v18; // rdx
  _QWORD *v19; // rdx
  signed __int64 v20; // rbx
  __int64 v22; // [rsp+80h] [rbp+8h]
  unsigned __int64 v23; // [rsp+88h] [rbp+10h]
  __int64 v25; // [rsp+98h] [rbp+20h]

  v6 = (unsigned __int64)&a2[-*a1];
  v7 = (a1[1] - *a1) >> 4;
  if ( v7 == 0xFFFFFFFFFFFFFFFLL )
    std::_Xlength_error("vector<T> too long");
  v25 = v7 + 1;
  v23 = std::vector<std::shared_ptr<Microsoft::Diagnostics::ITriggerDef>>::_Calculate_growth(a1, v7 + 1);
  v8 = 16 * v23;
  if ( v23 > v9 )
    v8 = -1LL;
  v10 = (__int64)std::_Allocate<16,std::_Default_allocate_traits,0>(v8);
  v11 = v6 & 0xFFFFFFFFFFFFFFF0uLL;
  v12 = (_QWORD *)(v11 + v10);
  v13 = (char *)(v11 + v10 + 16);
  try
  {
    *v12 = 0LL;
    v12[1] = 0LL;
    v14 = *a3;
    if ( v14 )
    {
      v15 = operator new(0x18uLL);
      v15[2] = 1;
      v15[3] = 1;
      *(_QWORD *)v15 = &std::_Ref_count_resource<Microsoft::Diagnostics::ETWTriggerDef *,std::default_delete<Microsoft::Diagnostics::ETWTriggerDef>>::`vftable';
      *((_QWORD *)v15 + 2) = v14;
      *v12 = v14;
      v12[1] = v15;
      *a3 = 0LL;
    }
    v22 = v11 + v10;
    v16 = (char *)a1[1];
    v17 = *a1;
    if ( a2 == v16 )
    {
      if ( (char *)v17 != v16 )
      {
        v18 = (_QWORD *)v10;
        v17 -= v10;
        do
        {
          *v18 = 0LL;
          v18[1] = 0LL;
          *v18 = *(_QWORD *)((char *)v18 + v17);
          v18[1] = *(_QWORD *)((char *)v18 + v17 + 8);
          *(_QWORD *)((char *)v18 + v17) = 0LL;
          *(_QWORD *)((char *)v18 + v17 + 8) = 0LL;
          v18 += 2;
        }
        while ( (char *)v18 + v17 != v16 );
      }
    }
    else
    {
      if ( (char *)v17 != a2 )
      {
        v19 = (_QWORD *)v10;
        v17 -= v10;
        do
        {
          *v19 = 0LL;
          v19[1] = 0LL;
          *v19 = *(_QWORD *)((char *)v19 + v17);
          v19[1] = *(_QWORD *)((char *)v19 + v17 + 8);
          *(_QWORD *)((char *)v19 + v17) = 0LL;
          *(_QWORD *)((char *)v19 + v17 + 8) = 0LL;
          v19 += 2;
        }
        while ( (char *)v19 + v17 != a2 );
        v16 = (char *)a1[1];
      }
      v22 = v10;
      if ( a2 != v16 )
      {
        v20 = a2 - v13;
        do
        {
          *(_QWORD *)v13 = 0LL;
          *((_QWORD *)v13 + 1) = 0LL;
          *(_QWORD *)v13 = *(_QWORD *)&v13[v20];
          *((_QWORD *)v13 + 1) = *(_QWORD *)&v13[v20 + 8];
          *(_QWORD *)&v13[v20] = 0LL;
          *(_QWORD *)&v13[v20 + 8] = 0LL;
          v13 += 16;
        }
        while ( &v13[v20] != v16 );
      }
    }
  }
  catch ( ... )
  {
    std::vector<std::shared_ptr<Microsoft::Diagnostics::EventBasedMetadata>>::_Destroy(v17, v22, v11 + v10 + 16);
    std::_Deallocate<16,0>((void *)v10, (const struct std::nothrow_t *)(16 * v23));
    throw;
  }
  std::vector<std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>>::_Change_array(
    (__int64)a1,
    v10,
    v25,
    v23);
  return v11 + *a1;
}
