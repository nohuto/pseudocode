/*
 * XREFs of ?key@const_iterator@?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@QEBA?AV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@XZ @ 0x18007D1B0
 * Callers:
 *     ?ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@PEAXK@Z @ 0x180026560 (-ConvertScenariosToXml@SettingsDownloader@Diagnostics@Microsoft@@CAJV-$basic_string_view@_WU-$ch.c)
 *     ?ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@_NV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@2@Z @ 0x180079CC0 (-ParseSettingsPass@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@AEBV-$.c)
 *     ?ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V?$basic_string_view@DU?$char_traits@D@std@@@std@@1_NV?$basic_string_view@_WU?$char_traits@_W@std@@@6@@Z @ 0x1800D3AA4 (-ParseSettings@SettingsManager@Diagnostics@Microsoft@@AEAAJAEAUParseSettingsState@123@V-$basic_s.c)
 *     ?CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA?AV?$map@KV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@@std@@@2@@std@@AEBV?$basic_json@Vmap@std@@Vvector@2@V?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@2@_N_J_KNVallocator@2@@nlohmann@@@Z @ 0x1800F8674 (-CreateLineNumberToBlameReasonMap@AsimovUploadWorkItem@Diagnostics@Microsoft@@CA-AV-$map@KV-$bas.c)
 * Callees:
 *     ??0exception@std@@QEAA@QEBD@Z @ 0x18007D314 (--0exception@std@@QEAA@QEBD@Z.c)
 *     ??2@YAPEAX_K@Z @ 0x180163924 (--2@YAPEAX_K@Z.c)
 *     _CxxThrowException_0 @ 0x1801649C4 (_CxxThrowException_0.c)
 *     memcpy_0 @ 0x1802A6117 (memcpy_0.c)
 */

__int64 __fastcall nlohmann::basic_json<std::map,std::vector,std::string,bool,__int64,unsigned __int64,double,std::allocator>::const_iterator::key(
        __int64 a1,
        __int64 a2)
{
  _QWORD *v3; // rax
  _QWORD *v4; // rdi
  unsigned __int64 v5; // rsi
  __int64 v6; // rbp
  __int64 result; // rax
  size_t v8; // rcx
  void *v9; // rax
  __int64 v10; // rdx
  void *v11; // rcx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  if ( **(_BYTE **)a1 != 1 )
  {
    std::exception::exception((std::exception *)pExceptionObject, "cannot use key() for non-object iterators");
    pExceptionObject[0] = &std::logic_error::`vftable';
    throw (std::domain_error *)pExceptionObject;
  }
  v3 = 0LL;
  v4 = (_QWORD *)(*(_QWORD *)(a1 + 8) + 32LL);
  *(_QWORD *)(a2 + 16) = 0LL;
  *(_QWORD *)(a2 + 24) = 0LL;
  v5 = v4[2];
  if ( v4[3] >= 0x10uLL )
    v4 = (_QWORD *)*v4;
  if ( v5 < 0x10 )
  {
    v6 = 15LL;
    *(_OWORD *)a2 = *(_OWORD *)v4;
  }
  else
  {
    v6 = v5 | 0xF;
    if ( (v5 | 0xF) > 0x7FFFFFFFFFFFFFFFLL )
      v6 = 0x7FFFFFFFFFFFFFFFLL;
    if ( (unsigned __int64)(v6 + 1) >= 0x1000 )
    {
      v8 = v6 + 40;
      if ( v6 + 40 < (unsigned __int64)(v6 + 1) )
        v8 = -1LL;
      v9 = operator new(v8);
      v11 = v9;
      if ( !v9 )
      {
        _o__invalid_parameter_noinfo_noreturn(0LL, v10);
        __debugbreak();
        JUMPOUT(0x18007D2D1LL);
      }
      v3 = (_QWORD *)(((unsigned __int64)v9 + 39) & 0xFFFFFFFFFFFFFFE0uLL);
      *(v3 - 1) = v11;
    }
    else if ( v6 != -1 )
    {
      v3 = operator new(v6 + 1);
    }
    *(_QWORD *)a2 = v3;
    memcpy_0(v3, v4, v5 + 1);
  }
  *(_QWORD *)(a2 + 16) = v5;
  result = a2;
  *(_QWORD *)(a2 + 24) = v6;
  return result;
}
