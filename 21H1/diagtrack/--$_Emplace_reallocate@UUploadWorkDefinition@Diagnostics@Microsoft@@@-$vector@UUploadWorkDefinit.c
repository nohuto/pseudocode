/*
 * XREFs of ??$_Emplace_reallocate@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@QEAAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU234@$$QEAU234@@Z @ 0x18012DAC4
 * Callers:
 *     ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x1800B1224 (--$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$priority_queue@UUploadWorkDefinition@.c)
 * Callees:
 *     ??$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z @ 0x18003A1A0 (--$_Allocate@$0BA@U_Default_allocate_traits@std@@$0A@@std@@YAPEAX_K@Z.c)
 *     ??$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAPEAUUploadWorkDefinition@Diagnostics@Microsoft@@QEAU123@0PEAU123@AEAV?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180099924 (--$_Uninitialized_move@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@PEAU123@V-$allocator@UUpl.c)
 *     ?_Change_array@?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@AEAAXQEAUUploadWorkDefinition@Diagnostics@Microsoft@@_K1@Z @ 0x18012DC68 (-_Change_array@-$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V-$allocator@UUploadWorkDef.c)
 */

__int64 __fastcall std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Emplace_reallocate<Microsoft::Diagnostics::UploadWorkDefinition>(
        _QWORD *a1,
        _QWORD *a2,
        __int64 a3)
{
  __int64 v6; // r13
  __int64 v7; // rdx
  unsigned __int64 v8; // r14
  unsigned __int64 v9; // rdx
  unsigned __int64 v10; // rcx
  unsigned __int64 v11; // rbx
  size_t v12; // rcx
  _BYTE *v13; // rdi
  __int64 v14; // r13
  _BYTE *v15; // rax
  _QWORD *v16; // rdx
  _BYTE *v17; // r8
  _QWORD *v18; // rcx
  __int64 v20; // [rsp+70h] [rbp+8h]
  __int64 v21; // [rsp+78h] [rbp+10h]

  v6 = ((__int64)a2 - *a1) / 40;
  v7 = (a1[1] - *a1) / 40LL;
  if ( v7 == 0x666666666666666LL )
    std::_Xlength_error("vector<T> too long");
  v8 = v7 + 1;
  v9 = (a1[2] - *a1) / 40LL;
  v10 = v9 >> 1;
  if ( v9 > 0x666666666666666LL - (v9 >> 1) )
  {
    v11 = v8;
  }
  else
  {
    v11 = v10 + v9;
    if ( v10 + v9 < v8 )
      v11 = v8;
  }
  v12 = 40 * v11;
  if ( v11 > 0x666666666666666LL )
    v12 = -1LL;
  v13 = std::_Allocate<16,std::_Default_allocate_traits,0>(v12);
  v14 = 5 * v6;
  v15 = &v13[8 * v14];
  v20 = (__int64)(v15 + 40);
  *v15 = *(_BYTE *)a3;
  v15[1] = *(_BYTE *)(a3 + 1);
  *((_QWORD *)v15 + 3) = 0LL;
  *((_QWORD *)v15 + 4) = 0LL;
  *(_OWORD *)(v15 + 8) = *(_OWORD *)(a3 + 8);
  *(_OWORD *)(v15 + 24) = *(_OWORD *)(a3 + 24);
  *(_QWORD *)(a3 + 24) = 0LL;
  *(_QWORD *)(a3 + 32) = 7LL;
  *(_WORD *)(a3 + 8) = 0;
  v16 = (_QWORD *)a1[1];
  v17 = v13;
  v18 = (_QWORD *)*a1;
  if ( a2 != v16 )
  {
    try
    {
      std::_Uninitialized_move<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
        v18,
        a2,
        v13);
      v21 = (__int64)v13;
      v17 = (_BYTE *)v20;
      v16 = (_QWORD *)a1[1];
      v18 = a2;
    }
    catch ( ... )
    {
      std::_Destroy_range<std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(v21, v20);
      std::_Deallocate<16,0>(v13, (const struct std::nothrow_t *)(40 * v11));
      throw;
    }
  }
  std::_Uninitialized_move<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition *,std::allocator<Microsoft::Diagnostics::UploadWorkDefinition>>(
    v18,
    v16,
    v17);
  std::vector<Microsoft::Diagnostics::UploadWorkDefinition>::_Change_array(a1, v13, v8, v11, v13);
  return *a1 + 8 * v14;
}
