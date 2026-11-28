/*
 * XREFs of ??$push_heap@V?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@2@@std@@YAXV?$_Vector_iterator@V?$_Vector_val@U?$_Simple_types@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@@0@0U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180158FE4
 * Callers:
 *     ??$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@?$priority_queue@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$vector@UUploadWorkDefinition@Diagnostics@Microsoft@@V?$allocator@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@5@@std@@QEAAX$$QEAUUploadWorkDefinition@Diagnostics@Microsoft@@@Z @ 0x18011BD74 (--$emplace@UUploadWorkDefinition@Diagnostics@Microsoft@@@-$priority_queue@UUploadWorkDefinition@.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 *     ??$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@std@@@std@@YAXPEAUUploadWorkDefinition@Diagnostics@Microsoft@@_J1$$QEAU123@U?$less@UUploadWorkDefinition@Diagnostics@Microsoft@@@0@@Z @ 0x180174174 (--$_Push_heap_by_index@PEAUUploadWorkDefinition@Diagnostics@Microsoft@@U123@U-$less@UUploadWorkD.c)
 */

__int64 __fastcall std::push_heap<std::_Vector_iterator<std::_Vector_val<std::_Simple_types<Microsoft::Diagnostics::UploadWorkDefinition>>>,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
        __int64 a1,
        __int64 a2)
{
  unsigned __int64 v3; // rdx
  __int64 result; // rax
  __int64 v5; // rdx
  __int128 v6; // xmm0
  __int128 v7; // xmm1
  _BYTE v8[8]; // [rsp+30h] [rbp-38h] BYREF
  _OWORD v9[2]; // [rsp+38h] [rbp-30h] BYREF

  v3 = (__int64)((unsigned __int128)((a2 - a1) * (__int128)0x6666666666666667LL) >> 64) >> 4;
  result = v3 >> 63;
  v5 = (v3 >> 63) + v3;
  if ( v5 >= 2 )
  {
    v6 = *(_OWORD *)(a2 - 32);
    v8[0] = *(_BYTE *)(a2 - 40);
    v7 = *(_OWORD *)(a2 - 16);
    v8[1] = *(_BYTE *)(a2 - 39);
    *(_QWORD *)(a2 - 16) = 0LL;
    *(_QWORD *)(a2 - 8) = 7LL;
    *(_WORD *)(a2 - 32) = 0;
    v9[0] = v6;
    v9[1] = v7;
    std::_Push_heap_by_index<Microsoft::Diagnostics::UploadWorkDefinition *,Microsoft::Diagnostics::UploadWorkDefinition,std::less<Microsoft::Diagnostics::UploadWorkDefinition>>(
      a1,
      v5 - 1,
      a2,
      v8);
    return std::wstring::_Tidy_deallocate((__int64)v9);
  }
  return result;
}
