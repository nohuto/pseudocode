/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x1802342B0
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B554 (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x1800149B0 (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003F608 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x180054F08 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall Microsoft::Diagnostics::AsimovEndpointConfigInProc::UpdateEndpointTypeStates(
        __int64 a1,
        __int64 a2,
        __int64 *a3)
{
  struct _Mtx_internal_imp_t *v6; // rbx
  int v7; // eax
  __int64 v8; // r12
  __int64 v9; // rbp
  __int64 v10; // rdi
  const void *v11; // rdx
  _QWORD *v12; // rax
  __int64 v13; // rcx
  __int64 *v14; // rax
  int v15; // eax
  __m128i v16; // [rsp+30h] [rbp-58h]
  __m128i v17; // [rsp+40h] [rbp-48h] BYREF
  __int64 v18; // [rsp+50h] [rbp-38h] BYREF
  std::_Ref_count_base *v19; // [rsp+58h] [rbp-30h]

  v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
  v7 = _Mtx_lock((_Mtx_t)(a1 + 8));
  if ( v7 )
    std::_Throw_C_error(v7);
  if ( *(_BYTE *)(a1 + 152) )
  {
    v8 = a3[1];
    v9 = *a3;
    if ( v9 != v8 )
    {
      v10 = v9 + 120;
      do
      {
        v11 = (const void *)(a1 + 120);
        if ( *(_QWORD *)(a1 + 144) >= 8uLL )
          v11 = *(const void **)(a1 + 120);
        std::wstring::assign((char *)(v10 - 96), v11, *(_QWORD *)(a1 + 136));
        v12 = (_QWORD *)(v10 - 16);
        if ( *(_QWORD *)(v10 + 8) >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_QWORD *)v10 = 0LL;
        *(_WORD *)v12 = 0;
        *(_DWORD *)(v10 + 16) = 0;
        *(_QWORD *)(v10 + 24) = 0LL;
        v13 = a1 + 88;
        if ( *(_QWORD *)(a1 + 112) >= 8uLL )
          v13 = *(_QWORD *)(a1 + 88);
        v16.m128i_i64[0] = v13;
        v16.m128i_i64[1] = *(_QWORD *)(a1 + 104);
        v17 = v16;
        v14 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(a2, &v18, &v17, 1);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)(v10 - 112),
          v14);
        if ( v19 )
          std::_Ref_count_base::_Decref(v19);
        v9 += 184LL;
        v10 += 184LL;
      }
      while ( v9 != v8 );
      v6 = (struct _Mtx_internal_imp_t *)(a1 + 8);
    }
    *(_BYTE *)(a1 + 152) = 0;
  }
  v15 = _Mtx_unlock(v6);
  if ( v15 )
    std::_Throw_C_error(v15);
}
