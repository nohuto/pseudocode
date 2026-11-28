/*
 * XREFs of ?Evaluate@FilterReturn@Diagnostics@Microsoft@@UEAAJAEBV?$map@_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@U?$less@_K@2@V?$allocator@U?$pair@$$CB_KV?$vector@UMatchedTrigger@Diagnostics@Microsoft@@V?$allocator@UMatchedTrigger@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@std@@AEBV?$map@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@JU?$less@U?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@@2@V?$allocator@U?$pair@$$CBU?$pair@VDataModelType@Diagnostics@Microsoft@@_K@std@@J@std@@@2@@5@AEAV?$unordered_map@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@U?$hash@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@U?$equal_to@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@2@@std@@@2@@5@AEAV?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@5@@Z @ 0x18017B730
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _CxxThrowException_0 @ 0x18000C928 (_CxxThrowException_0.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ??$?4AEB_K$0A@@?$variant@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_J_KN@std@@QEAAAEAV01@AEB_K@Z @ 0x180170C2C (--$-4AEB_K$0A@@-$variant@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@_J_KN@.c)
 */

__int64 __fastcall Microsoft::Diagnostics::FilterReturn::Evaluate(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5)
{
  _QWORD *v5; // r10
  __int64 v6; // rbx
  int v7; // eax
  unsigned int v8; // edi
  unsigned int v9; // esi
  _BOOL8 v11; // rax
  void **pExceptionObject; // [rsp+30h] [rbp-20h] BYREF
  __int64 v13; // [rsp+38h] [rbp-18h]
  __int64 v14; // [rsp+40h] [rbp-10h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+8h]
  _BOOL8 v16; // [rsp+60h] [rbp+10h] BYREF

  v5 = *(_QWORD **)(a1 + 16);
  if ( ((*(_QWORD *)(a1 + 24) - (_QWORD)v5) & 0xFFFFFFFFFFFFFFF0uLL) != 0x10 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x32C,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)0x87C51052LL);
    return 2277838930LL;
  }
  v6 = a5;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*v5 + 32LL))(*v5);
  v8 = 0;
  v9 = v7;
  if ( v7 < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x316,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\filters\\scriptfilternodes.cpp",
      (const char *)(unsigned int)v7);
    return v9;
  }
  if ( *(_BYTE *)(v6 + 32) == 1LL )
  {
    if ( *(_BYTE *)(v6 + 32) != 1 )
    {
      v13 = 0LL;
      v14 = 0LL;
      pExceptionObject = &std::bad_variant_access::`vftable';
      throw (std::bad_variant_access *)&pExceptionObject;
    }
    v11 = *(_QWORD *)v6 > 0LL;
    goto LABEL_12;
  }
  if ( *(_BYTE *)(v6 + 32) == 2LL )
  {
    if ( *(_BYTE *)(v6 + 32) != 2 )
    {
      v13 = 0LL;
      v14 = 0LL;
      pExceptionObject = &std::bad_variant_access::`vftable';
      throw (std::bad_variant_access *)&pExceptionObject;
    }
    v11 = *(_QWORD *)v6 != 0LL;
LABEL_12:
    v16 = v11;
    std::variant<std::wstring,__int64,unsigned __int64,double>::operator=<unsigned __int64 const &,0>(v6, &v16);
  }
  if ( *(_BYTE *)(v6 + 32) != 2 )
  {
    v13 = 0LL;
    v14 = 0LL;
    pExceptionObject = &std::bad_variant_access::`vftable';
    throw (std::bad_variant_access *)&pExceptionObject;
  }
  LOBYTE(v8) = *(_QWORD *)v6 != 1LL;
  return v8;
}
