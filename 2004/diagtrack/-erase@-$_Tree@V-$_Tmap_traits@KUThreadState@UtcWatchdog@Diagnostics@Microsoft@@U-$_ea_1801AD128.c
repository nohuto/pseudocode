/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x1801AD128
 * Callers:
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x1800A5DCC (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180145300 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801A84D4 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x1801AD060 (-clear@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x1801AD468 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$_ea_1801AD468.c)
 */

Microsoft::Diagnostics::MiniSlot *std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        ...)
{
  const unsigned __int64 *v2; // r8
  const unsigned __int64 *v3; // r8
  _QWORD v5[3]; // [rsp+40h] [rbp-F8h] BYREF
  _QWORD v6[2]; // [rsp+58h] [rbp-E0h] BYREF
  struct _GUID *v7; // [rsp+68h] [rbp-D0h]
  struct _GUID *v8; // [rsp+70h] [rbp-C8h]
  struct _GUID *v9; // [rsp+78h] [rbp-C0h]
  struct _GUID *v10; // [rsp+80h] [rbp-B8h]
  __int64 v11; // [rsp+88h] [rbp-B0h]
  _QWORD *v12; // [rsp+90h] [rbp-A8h]
  struct _GUID *v13; // [rsp+98h] [rbp-A0h]
  struct _GUID *v14; // [rsp+A0h] [rbp-98h]
  __int64 v15; // [rsp+A8h] [rbp-90h]
  _QWORD *v16; // [rsp+B0h] [rbp-88h]
  struct _GUID *v17; // [rsp+B8h] [rbp-80h]
  struct _GUID *v18; // [rsp+C0h] [rbp-78h]
  __int64 v19; // [rsp+C8h] [rbp-70h]
  const unsigned __int64 *v20; // [rsp+D0h] [rbp-68h]
  const unsigned __int64 *v21; // [rsp+D8h] [rbp-60h]
  struct _GUID *v22; // [rsp+E0h] [rbp-58h]
  struct _GUID *v23; // [rsp+E8h] [rbp-50h]
  struct _GUID *v24; // [rsp+F0h] [rbp-48h]
  const unsigned __int64 *v25; // [rsp+F8h] [rbp-40h]
  _BYTE v26[8]; // [rsp+118h] [rbp-20h] BYREF
  const unsigned __int64 *v29; // [rsp+150h] [rbp+18h] BYREF
  va_list va; // [rsp+150h] [rbp+18h]
  const unsigned __int64 *v31; // [rsp+158h] [rbp+20h]
  va_list va1; // [rsp+160h] [rbp+28h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v29 = va_arg(va1, const unsigned __int64 *);
  v31 = va_arg(va1, const unsigned __int64 *);
  v9 = a1;
  v10 = a1;
  v11 = **(_QWORD **)&a1->Data1;
  v5[0] = v11;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v5, a1, v29);
  v12 = v5;
  if ( v29 != (const unsigned __int64 *)v5[0] )
    goto LABEL_4;
  v13 = a1;
  v14 = a1;
  v5[1] = a1;
  v5[2] = a1;
  v15 = *(_QWORD *)&a1->Data1;
  v6[0] = v15;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v6, a1, v2);
  v16 = v6;
  if ( v31 == (const unsigned __int64 *)v6[0] )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::clear(a1);
    v17 = a1;
    v18 = a1;
    v6[1] = a1;
    v7 = a1;
    v19 = **(_QWORD **)&a1->Data1;
    *(_QWORD *)a2 = v19;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v7, v3);
    return a2;
  }
  else
  {
LABEL_4:
    while ( v29 != v31 )
    {
      v20 = v29;
      std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>,std::_Iterator_base0>::operator++((__int64)va);
      v21 = v20;
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        a1,
        v26,
        v20);
    }
    v22 = a1;
    v23 = a1;
    v24 = a1;
    v8 = a1;
    v25 = v29;
    *(_QWORD *)a2 = v29;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v8, v2);
    return a2;
  }
}
