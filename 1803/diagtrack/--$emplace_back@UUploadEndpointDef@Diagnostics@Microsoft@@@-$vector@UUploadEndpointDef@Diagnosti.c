/*
 * XREFs of ??$emplace_back@UUploadEndpointDef@Diagnostics@Microsoft@@@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@QEAAAEAUUploadEndpointDef@Diagnostics@Microsoft@@$$QEAU234@@Z @ 0x18008D5A0
 * Callers:
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@2@Z @ 0x180096E04 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAXAEAUParseSettingsState@123@AEBV-$.c)
 * Callees:
 *     ??$_Allocate@U?$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z @ 0x180005B00 (--$_Allocate@U-$_Default_allocate_traits@$00@std@@@std@@YAPEAX_K0@Z.c)
 *     ??$_Uninitialized_move_al_unchecked@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@00AEAV?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@0@U_General_ptr_iterator_tag@0@U_Unused_parameter@0@@Z @ 0x18008CBF0 (--$_Uninitialized_move_al_unchecked@PEAUUploadEndpointDef@Diagnostics@Microsoft@@PEAU123@V-$allo.c)
 *     ?_Change_array@?$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V?$allocator@UUploadEndpointDef@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadEndpointDef@Diagnostics@Microsoft@@_K1@Z @ 0x18009D7C0 (-_Change_array@-$vector@UUploadEndpointDef@Diagnostics@Microsoft@@V-$allocator@UUploadEndpointDe.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UploadEndpointDef>::emplace_back<Microsoft::Diagnostics::UploadEndpointDef>(
        __int64 a1,
        __int64 a2)
{
  __int64 v4; // rcx
  __int64 v5; // r8
  __int64 v6; // rsi
  unsigned __int64 v7; // rdx
  unsigned __int64 v8; // rax
  unsigned __int64 v9; // rbx
  char *v10; // rax
  char *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // rcx
  char *v15; // [rsp+88h] [rbp+20h]

  v4 = *(_QWORD *)(a1 + 16);
  v5 = *(_QWORD *)(a1 + 8);
  if ( v4 == v5 )
  {
    v6 = (v5 - *(_QWORD *)a1) / 112;
    if ( v6 == 0x249249249249249LL )
      std::_Xlength_error("vector<T> too long");
    v7 = (v4 - *(_QWORD *)a1) / 112;
    v8 = v7 >> 1;
    if ( v7 <= 0x249249249249249LL - (v7 >> 1) )
    {
      v9 = v7 + v8;
      if ( v7 + v8 < v6 + 1 )
        v9 = v6 + 1;
    }
    else
    {
      v9 = v6 + 1;
    }
    v10 = (char *)std::_Allocate<std::_Default_allocate_traits<1>>(v9, 0x70uLL);
    v11 = v10;
    v15 = v10;
    try
    {
      v12 = 112 * v6;
      *(_QWORD *)&v10[v12 + 16] = 0LL;
      *(_QWORD *)&v10[v12 + 24] = 0LL;
      *(_OWORD *)&v10[v12] = *(_OWORD *)a2;
      *(_OWORD *)&v10[v12 + 16] = *(_OWORD *)(a2 + 16);
      *(_QWORD *)(a2 + 16) = 0LL;
      *(_QWORD *)(a2 + 24) = 7LL;
      *(_WORD *)a2 = 0;
      *(_QWORD *)&v10[v12 + 48] = 0LL;
      *(_QWORD *)&v10[v12 + 56] = 0LL;
      *(_OWORD *)&v10[v12 + 32] = *(_OWORD *)(a2 + 32);
      *(_OWORD *)&v10[v12 + 48] = *(_OWORD *)(a2 + 48);
      *(_QWORD *)(a2 + 48) = 0LL;
      *(_QWORD *)(a2 + 56) = 7LL;
      *(_WORD *)(a2 + 32) = 0;
      v10[v12 + 64] = *(_BYTE *)(a2 + 64);
      *(_WORD *)&v10[v12 + 72] = *(_WORD *)(a2 + 72);
      *(_QWORD *)&v10[v12 + 96] = 0LL;
      *(_QWORD *)&v10[v12 + 104] = 0LL;
      *(_OWORD *)&v10[v12 + 80] = *(_OWORD *)(a2 + 80);
      *(_OWORD *)&v10[v12 + 96] = *(_OWORD *)(a2 + 96);
      *(_QWORD *)(a2 + 96) = 0LL;
      *(_QWORD *)(a2 + 104) = 7LL;
      *(_WORD *)(a2 + 80) = 0;
      std::_Uninitialized_move_al_unchecked<Microsoft::Diagnostics::UploadEndpointDef *,Microsoft::Diagnostics::UploadEndpointDef *,std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>(
        *(char **)a1,
        *(char **)(a1 + 8),
        v10);
    }
    catch ( ... )
    {
      std::_Default_allocator_traits<std::allocator<Microsoft::Diagnostics::UploadEndpointDef>>::destroy<Microsoft::Diagnostics::UploadEndpointDef>(
        v13,
        (__int64)&v15[112 * v6]);
      std::_Deallocate(v15, v9, 0x70uLL);
      throw;
    }
    std::vector<Microsoft::Diagnostics::UploadEndpointDef>::_Change_array(a1, v11, v6 + 1, v9);
  }
  else
  {
    *(_QWORD *)(v5 + 16) = 0LL;
    *(_QWORD *)(v5 + 24) = 0LL;
    *(_OWORD *)v5 = *(_OWORD *)a2;
    *(_OWORD *)(v5 + 16) = *(_OWORD *)(a2 + 16);
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 24) = 7LL;
    *(_WORD *)a2 = 0;
    *(_QWORD *)(v5 + 48) = 0LL;
    *(_QWORD *)(v5 + 56) = 0LL;
    *(_OWORD *)(v5 + 32) = *(_OWORD *)(a2 + 32);
    *(_OWORD *)(v5 + 48) = *(_OWORD *)(a2 + 48);
    *(_QWORD *)(a2 + 48) = 0LL;
    *(_QWORD *)(a2 + 56) = 7LL;
    *(_WORD *)(a2 + 32) = 0;
    *(_BYTE *)(v5 + 64) = *(_BYTE *)(a2 + 64);
    *(_WORD *)(v5 + 72) = *(_WORD *)(a2 + 72);
    *(_QWORD *)(v5 + 96) = 0LL;
    *(_QWORD *)(v5 + 104) = 0LL;
    *(_OWORD *)(v5 + 80) = *(_OWORD *)(a2 + 80);
    *(_OWORD *)(v5 + 96) = *(_OWORD *)(a2 + 96);
    *(_QWORD *)(a2 + 96) = 0LL;
    *(_QWORD *)(a2 + 104) = 7LL;
    *(_WORD *)(a2 + 80) = 0;
    *(_QWORD *)(a1 + 8) += 112LL;
  }
  return *(_QWORD *)(a1 + 8) - 112LL;
}
