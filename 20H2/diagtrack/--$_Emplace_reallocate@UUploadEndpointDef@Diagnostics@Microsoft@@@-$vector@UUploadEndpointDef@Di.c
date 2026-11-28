/*
 * XREFs of ??$_Emplace_reallocate@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x1801331F8
 * Callers:
 *     ?push_back@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAX$$QEAUUploadEndpointDef@Diagnostics@Microsoft@@@Z @ 0x1801331C4 (-push_back@-$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpointDef@Di.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180194FF0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18006D0B0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z @ 0x180074150 (--$_Deallocate@$0BA@$0A@@std@@YAXPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x1801333A0 (--$_Uninitialized_move@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V-$allocator@UUpload.c)
 *     ??$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@?$_Default_allocator_traits@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@SAXAEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@1@QEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU345@@Z @ 0x1801333E4 (--$construct@UUploadEndpointDef@Diagnostics@Microsoft@@U123@@-$_Default_allocator_traits@V-$allo.c)
 *     ??$_Destroy_range@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadEndpointDef@Diagnostics@Microsoft@@0AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@@Z @ 0x180133478 (--$_Destroy_range@V-$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUplo.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Emplace_reallocate<Microsoft::Diagnostics::UploadEndpointDef>(
        Microsoft::Diagnostics::UploadEndpointDef **a1,
        char *a2,
        __int64 a3)
{
  __int64 v5; // r15
  __int64 v6; // rdx
  unsigned __int64 v7; // rsi
  unsigned __int64 v8; // rdx
  unsigned __int64 v9; // rcx
  unsigned __int64 v10; // rax
  __int64 v11; // r12
  size_t v12; // rcx
  char *v13; // rax
  __int64 v14; // rcx
  Microsoft::Diagnostics::UploadEndpointDef *v15; // rdi
  __int64 v16; // r13
  char *v17; // rdx
  Microsoft::Diagnostics::UploadEndpointDef *v18; // r15
  Microsoft::Diagnostics::UploadEndpointDef *v19; // rdx
  char *v20; // rdx
  Microsoft::Diagnostics::UploadEndpointDef *v21; // r8
  char *v22; // rcx
  __int64 result; // rax
  char *v24; // [rsp+20h] [rbp-48h]
  Microsoft::Diagnostics::UploadEndpointDef *v25; // [rsp+70h] [rbp+8h]
  unsigned __int64 v26; // [rsp+78h] [rbp+10h]

  v5 = (a2 - (char *)*a1) / 112;
  v6 = (a1[1] - *a1) / 112;
  if ( v6 == 0x249249249249249LL )
    std::_Xlength_error("vector<T> too long");
  v7 = v6 + 1;
  v8 = (a1[2] - *a1) / 112;
  v9 = v8 >> 1;
  if ( v8 <= 0x249249249249249LL - (v8 >> 1) )
  {
    v10 = v9 + v8;
    if ( v9 + v8 < v7 )
      v10 = v7;
  }
  else
  {
    v10 = v7;
  }
  v26 = v10;
  v11 = 112 * v10;
  v12 = 112 * v10;
  if ( v10 > 0x249249249249249LL )
    v12 = -1LL;
  v13 = (char *)std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v15 = (Microsoft::Diagnostics::UploadEndpointDef *)v13;
  v24 = v13;
  v16 = 112 * v5;
  v17 = &v13[112 * v5];
  v18 = (Microsoft::Diagnostics::UploadEndpointDef *)(v17 + 112);
  try
  {
    std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::construct<Microsoft::Diagnostics::UploadEndpointDef,Microsoft::Diagnostics::UploadEndpointDef>(
      v14,
      v17,
      a3);
    v25 = v19;
    v20 = (char *)a1[1];
    v21 = v15;
    v22 = (char *)*a1;
    if ( a2 != v20 )
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *,Microsoft::Diagnostics::UploadEndpointDef *,std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        v22,
        a2,
        v15);
      v25 = v15;
      v21 = v18;
      v20 = (char *)a1[1];
      v22 = a2;
    }
    std::_Uninitialized_move<Microsoft::Diagnostics::UploadEndpointDef *,Microsoft::Diagnostics::UploadEndpointDef *,std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
      v22,
      v20,
      v21);
    if ( *a1 )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(*a1);
      std::_Deallocate<16,0>((char *)*a1, (const struct std::nothrow_t *)(112 * ((a1[2] - *a1) / 112)));
    }
    *a1 = v15;
    a1[1] = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v15 + 112 * v7);
    a1[2] = (Microsoft::Diagnostics::UploadEndpointDef *)((char *)v15 + v11);
    result = (__int64)*a1 + v16;
  }
  catch ( ... )
  {
    std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(v25);
    std::_Deallocate<16,0>(v24, (const struct std::nothrow_t *)(112 * v26));
    throw;
  }
  return result;
}
