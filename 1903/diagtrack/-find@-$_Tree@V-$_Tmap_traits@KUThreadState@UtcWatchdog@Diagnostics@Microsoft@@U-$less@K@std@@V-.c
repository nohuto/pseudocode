/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18002DBC0
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x180029730 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA?AV?$_List_iterator@V?$_List_val@U?$_List_simple_types@UThreadTimeoutSpec@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@KVExternalHangBucket@EnumDetails@23@@Z @ 0x1800B5284 (-NotifyDynamicThreadIntervalBegin@UtcWatchdog@Diagnostics@Microsoft@@QEAA-AV-$_List_iterator@V-$.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180003530 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180028354 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x18002DE38 (-lower_bound@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180042798 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
        struct _GUID *a1,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-C8h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-C0h]
  struct _GUID *v8; // [rsp+30h] [rbp-B8h]
  _QWORD v9[2]; // [rsp+38h] [rbp-B0h] BYREF
  _QWORD v10[4]; // [rsp+48h] [rbp-A0h] BYREF
  __int64 v11; // [rsp+68h] [rbp-80h]
  struct _GUID *v12; // [rsp+70h] [rbp-78h]
  _QWORD *v13; // [rsp+78h] [rbp-70h]
  struct _GUID *v14; // [rsp+80h] [rbp-68h]
  struct _GUID *v15; // [rsp+88h] [rbp-60h]
  __int64 v16; // [rsp+90h] [rbp-58h]
  struct _GUID *v17; // [rsp+98h] [rbp-50h]
  _QWORD v18[4]; // [rsp+A0h] [rbp-48h] BYREF
  __int64 v19; // [rsp+C0h] [rbp-28h]
  struct _GUID *v20; // [rsp+C8h] [rbp-20h]
  _QWORD *v21; // [rsp+D0h] [rbp-18h]
  _QWORD *v22; // [rsp+D8h] [rbp-10h]

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::lower_bound(
    a1,
    &v6,
    a3);
  v10[1] = a1;
  v10[2] = a1;
  v10[3] = a1;
  v8 = a1;
  v12 = a1;
  v11 = *(_QWORD *)&a1->Data1;
  v9[0] = v11;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v9, a1, v3);
  v13 = v9;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
         &v6,
         v9)
    || (v14 = a1,
        v15 = a1,
        v17 = a1,
        v16 = v6 + 28,
        (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v6 + 28)) )
  {
    v7 = v22;
    v18[1] = a1;
    v18[2] = a1;
    v18[3] = a1;
    v9[1] = a1;
    v20 = a1;
    v19 = *(_QWORD *)&a1->Data1;
    v10[0] = v19;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v10, a1, v4);
    v7 = v10;
  }
  else
  {
    v18[0] = v6;
    v7 = v18;
  }
  v21 = v7;
  *a2 = *v7;
  return a2;
}
