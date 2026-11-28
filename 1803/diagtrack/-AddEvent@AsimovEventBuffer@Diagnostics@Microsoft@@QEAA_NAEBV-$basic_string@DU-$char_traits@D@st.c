/*
 * XREFs of ?AddEvent@AsimovEventBuffer@Diagnostics@Microsoft@@QEAA_NAEBV?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@5@VTriggerCategory@23@@Z @ 0x18005E460
 * Callers:
 *     ?Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z @ 0x1800496CC (-Write@SqliteTable@Diagnostics@Microsoft@@QEAAJPEBUUploadData@23@N@Z.c)
 * Callees:
 *     ?append@?$basic_string@DU?$char_traits@D@std@@V?$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z @ 0x18003F89C (-append@-$basic_string@DU-$char_traits@D@std@@V-$allocator@D@2@@std@@QEAAAEAV12@QEBD_K@Z.c)
 *     ??$_Try_emplace@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@$$V@?$map@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@KU?$less@V?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@2@V?$allocator@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@2@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@K@std@@@std@@@std@@@std@@_N@1@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@1@@Z @ 0x18005DF2C (--$_Try_emplace@AEBV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@$$_ea_18005DF2C.c)
 *     ?AddData@DeflateStream@@QEAAXPEBE_K@Z @ 0x18005E36C (-AddData@DeflateStream@@QEAAXPEBE_K@Z.c)
 *     ?ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z @ 0x18005EFB8 (-ShouldUseStreamingCompression@AsimovEventBuffer@Diagnostics@Microsoft@@AEAA_N_K@Z.c)
 */

char __fastcall Microsoft::Diagnostics::AsimovEventBuffer::AddEvent(__int64 a1, __int64 *a2, __int64 *a3, char a4)
{
  __int64 *v4; // r15
  const unsigned __int8 *v5; // r14
  const unsigned __int8 *v9; // rdx
  unsigned __int8 **v10; // rdx
  char v11; // di
  unsigned __int64 v12; // rcx
  __int64 v13; // rcx
  _QWORD v16[5]; // [rsp+20h] [rbp-28h] BYREF

  v4 = a2 + 2;
  v5 = (const unsigned __int8 *)a2;
  if ( Microsoft::Diagnostics::AsimovEventBuffer::ShouldUseStreamingCompression(
         (Microsoft::Diagnostics::AsimovEventBuffer *)a1,
         qword_1802D5D40 + a2[2]) )
  {
    if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
      v5 = *(const unsigned __int8 **)v5;
    DeflateStream::AddData(*(DeflateStream **)(a1 + 120), v5, *v4);
    v9 = (const unsigned __int8 *)&Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    if ( (unsigned __int64)qword_1802D5D48 >= 0x10 )
      v9 = Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    DeflateStream::AddData(*(DeflateStream **)(a1 + 120), v9, qword_1802D5D40);
  }
  else
  {
    if ( *((_QWORD *)v5 + 3) >= 0x10uLL )
      v5 = *(const unsigned __int8 **)v5;
    std::string::append((const void **)(a1 + 88), v5, *v4);
    v10 = &Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    if ( (unsigned __int64)qword_1802D5D48 >= 0x10 )
      v10 = (unsigned __int8 **)Microsoft::Diagnostics::AsimovEventBuffer::k_eventSeparator;
    std::string::append((const void **)(a1 + 88), v10, qword_1802D5D40);
  }
  v11 = 1;
  v12 = *(_QWORD *)(a1 + 16) + 1LL;
  *(_QWORD *)(a1 + 16) = v12;
  if ( a4 == 3 )
    ++*(_QWORD *)(a1 + 24);
  if ( a3[2] )
  {
    std::map<std::wstring,unsigned long>::_Try_emplace<std::wstring const &,>((__int64 ***)(a1 + 72), (__int64)v16, a3);
    ++*(_DWORD *)(v16[0] + 64LL);
    v12 = *(_QWORD *)(a1 + 16);
  }
  if ( v12 >= *(unsigned int *)(a1 + 4) )
    return 0;
  v13 = *(_QWORD *)(a1 + 120);
  if ( !(v13
       ? (unsigned __int64)(*(_QWORD *)(v13 + 96) - *(_QWORD *)(v13 + 88) + 196608LL) < *(_QWORD *)(a1 + 8)
       : *(_QWORD *)(a1 + 104) < *(_QWORD *)(a1 + 8)) )
    return 0;
  return v11;
}
