/*
 * XREFs of ??$_Try_emplace@AEBK$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180027454
 * Callers:
 *     ??$try_emplace@$$V@?$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@@std@@QEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@_N@1@AEBK@Z @ 0x180027D18 (--$try_emplace@$$V@-$map@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V-$allo.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180003530 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??$emplace_hint@AEBUpiecewise_construct_t@std@@V?$tuple@AEBK@2@V?$tuple@$$V@2@@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@1@AEBUpiecewise_construct_t@1@$$QEAV?$tuple@AEBK@1@$$QEAV?$tuple@$$V@1@@Z @ 0x1800279E4 (--$emplace_hint@AEBUpiecewise_construct_t@std@@V-$tuple@AEBK@2@V-$tuple@$$V@2@@-$_Tree@V-$_Tmap_.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180028354 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18002DE38 (-lower_bound@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@.c)
 *     ??$forward@AEBK@std@@YAAEBKAEBK@Z @ 0x180030198 (--$forward@AEBK@std@@YAAEBKAEBK@Z.c)
 *     ??0PrivacyDataType@@QEAA@_K@Z @ 0x180037974 (--0PrivacyDataType@@QEAA@_K@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180042798 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

__int64 __fastcall std::map<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState>::_Try_emplace<unsigned long const &,>(
        struct _GUID *a1,
        __int64 a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8
  unsigned __int64 v4; // rax
  PrivacyDataType *v5; // rax
  char v7; // [rsp+30h] [rbp-B8h] BYREF
  char v8; // [rsp+31h] [rbp-B7h] BYREF
  _BYTE v9[6]; // [rsp+32h] [rbp-B6h] BYREF
  _QWORD v10[2]; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v11[4]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v12; // [rsp+68h] [rbp-80h]
  struct _GUID *v13; // [rsp+70h] [rbp-78h]
  _QWORD *v14; // [rsp+78h] [rbp-70h]
  struct _GUID *v15; // [rsp+80h] [rbp-68h]
  struct _GUID *v16; // [rsp+88h] [rbp-60h]
  __int64 v17; // [rsp+90h] [rbp-58h]
  struct _GUID *v18; // [rsp+98h] [rbp-50h]
  __int64 v19; // [rsp+A0h] [rbp-48h]
  __int64 v20; // [rsp+A8h] [rbp-40h]
  _QWORD *v21; // [rsp+B0h] [rbp-38h]
  _QWORD *v22; // [rsp+B8h] [rbp-30h]
  _QWORD *v23; // [rsp+C0h] [rbp-28h]
  _BYTE v24[8]; // [rsp+C8h] [rbp-20h] BYREF
  char v25; // [rsp+D0h] [rbp-18h] BYREF

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::lower_bound(
    a1,
    v10,
    a3);
  v11[1] = a1;
  v11[2] = a1;
  v11[3] = a1;
  v10[1] = a1;
  v13 = a1;
  v12 = *(_QWORD *)&a1->Data1;
  v11[0] = v12;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v11, a1, v3);
  v14 = v11;
  if ( (unsigned __int8)std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
                          v10,
                          v11)
    || (v15 = a1,
        v16 = a1,
        v18 = a1,
        v17 = v10[0] + 28LL,
        (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v10[0] + 28LL)) )
  {
    v7 = 1;
    v20 = v10[0];
    v19 = std::forward<unsigned long const &>(v9);
    v4 = std::forward<unsigned long const &>(a3);
    v5 = PrivacyDataType::PrivacyDataType((PrivacyDataType *)v24, v4);
    v21 = (_QWORD *)std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::emplace_hint<std::piecewise_construct_t const &,std::tuple<unsigned long const &>,std::tuple<>>(
                      (_DWORD)a1,
                      (unsigned int)&v25,
                      v20,
                      (unsigned int)&std::piecewise_construct,
                      (__int64)v5,
                      v19);
    v22 = v21;
    *(_QWORD *)a2 = *v21;
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>(&v7);
    return a2;
  }
  else
  {
    v8 = 0;
    v23 = v10;
    *(_QWORD *)a2 = v10[0];
    *(_BYTE *)(a2 + 8) = *(_BYTE *)std::forward<unsigned long const &>(&v8);
    return a2;
  }
}
