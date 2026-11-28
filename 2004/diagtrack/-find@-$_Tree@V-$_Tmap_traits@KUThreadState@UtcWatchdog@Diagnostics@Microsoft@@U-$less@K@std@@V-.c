/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801AD760
 * Callers:
 *     ?CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1801A99E4 (-CheckForExternalHang@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180145300 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x18014A9E0 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@AEBK@Z @ 0x1801AD9F4 (-lower_bound@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::find(
        struct _GUID *a1,
        _QWORD *a2,
        _DWORD *a3)
{
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+28h] [rbp-D0h] BYREF
  _QWORD *v7; // [rsp+30h] [rbp-C8h]
  struct _GUID *v8; // [rsp+38h] [rbp-C0h]
  struct _GUID *v9; // [rsp+40h] [rbp-B8h]
  _QWORD v10[4]; // [rsp+48h] [rbp-B0h] BYREF
  _QWORD v11[3]; // [rsp+68h] [rbp-90h] BYREF
  __int64 v12; // [rsp+80h] [rbp-78h]
  _QWORD *v13; // [rsp+88h] [rbp-70h]
  struct _GUID *v14; // [rsp+90h] [rbp-68h]
  __int64 v15; // [rsp+98h] [rbp-60h]
  _QWORD v16[3]; // [rsp+A0h] [rbp-58h] BYREF
  __int64 v17; // [rsp+B8h] [rbp-40h]
  _QWORD *v18; // [rsp+C0h] [rbp-38h]
  _QWORD *v19; // [rsp+D8h] [rbp-20h]

  std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::lower_bound(
    a1,
    &v6,
    a3);
  v11[1] = a1;
  v11[2] = a1;
  v8 = a1;
  v9 = a1;
  v12 = *(_QWORD *)&a1->Data1;
  v10[0] = v12;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v10, a1, v3);
  v13 = v10;
  if ( v6 == v10[0]
    || (v14 = a1, v10[1] = a1, v15 = v6 + 28, std::less<unsigned long>::operator()((__int64)a1, a3, (_DWORD *)(v6 + 28))) )
  {
    v7 = v19;
    v16[1] = a1;
    v16[2] = a1;
    v10[2] = a1;
    v10[3] = a1;
    v17 = *(_QWORD *)&a1->Data1;
    v11[0] = v17;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v11, a1, v4);
    v7 = v11;
  }
  else
  {
    v16[0] = v6;
    v7 = v16;
  }
  v18 = v7;
  *a2 = *v7;
  return a2;
}
