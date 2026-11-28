/*
 * XREFs of ?UpdateEndpointTypeStates@AsimovEndpointConfigInProc@Diagnostics@Microsoft@@UEAAXAEAVAsimovUploadQueue@23@AEAV?$vector@UEndpointTypeState@Diagnostics@Microsoft@@V?$allocator@UEndpointTypeState@Diagnostics@Microsoft@@@std@@@std@@@Z @ 0x18021A190
 * Callers:
 *     <none>
 * Callees:
 *     ?_Decref@_Ref_count_base@std@@QEAAXXZ @ 0x18000B46C (-_Decref@_Ref_count_base@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??4?$shared_ptr@U?$_Task_impl@V?$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@Concurrency@@@std@@QEAAAEAV01@$$QEAV01@@Z @ 0x180064C0C (--4-$shared_ptr@U-$_Task_impl@V-$shared_ptr@UHttpResponse@Diagnostics@Microsoft@@@std@@@details@.c)
 *     ?GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA?AV?$shared_ptr@VAsimovHttpClient@Diagnostics@Microsoft@@@std@@V?$basic_string_view@_WU?$char_traits@_W@std@@@5@_N@Z @ 0x18006CFE0 (-GetOrCreateAsimovHttpClient@AsimovUploadQueue@Diagnostics@Microsoft@@QEAA-AV-$shared_ptr@VAsimo.c)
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
  __int128 v16; // [rsp+30h] [rbp-58h]
  __int128 v17; // [rsp+40h] [rbp-48h] BYREF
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
      v10 = v9 + 128;
      do
      {
        v11 = (const void *)(a1 + 120);
        if ( *(_QWORD *)(a1 + 144) >= 8uLL )
          v11 = *(const void **)(a1 + 120);
        std::wstring::assign((char *)(v10 - 104), v11, *(_QWORD *)(a1 + 136));
        *(_QWORD *)(v10 - 8) = 0LL;
        v12 = (_QWORD *)(v10 - 24);
        if ( *(_QWORD *)v10 >= 8uLL )
          v12 = (_QWORD *)*v12;
        *(_WORD *)v12 = 0;
        *(_DWORD *)(v10 + 8) = 0;
        *(_QWORD *)(v10 + 16) = 0LL;
        v13 = a1 + 88;
        if ( *(_QWORD *)(a1 + 112) >= 8uLL )
          v13 = *(_QWORD *)(a1 + 88);
        *(_QWORD *)&v16 = v13;
        *((_QWORD *)&v16 + 1) = *(_QWORD *)(a1 + 104);
        v17 = v16;
        v14 = Microsoft::Diagnostics::AsimovUploadQueue::GetOrCreateAsimovHttpClient(
                a2,
                &v18,
                (unsigned __int16 **)&v17,
                1);
        std::shared_ptr<Concurrency::details::_Task_impl<std::shared_ptr<Microsoft::Diagnostics::HttpResponse>>>::operator=(
          (_QWORD *)(v10 - 120),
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
