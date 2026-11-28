/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@0@Z @ 0x180037A8C
 * Callers:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@IEAAXXZ @ 0x180036E5C (-_Tidy@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA_KAEBK@Z @ 0x180037E58 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$_ea_180037E58.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002B90 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032994 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032A04 (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchd.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z @ 0x180032BA4 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKUThreadState@UtcWatchd.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAAXXZ @ 0x180037248 (-clear@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$less@K@std@@V.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U?$less@K@std@@V?$allocator@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@6@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKUThreadState@UtcWatchdog@Diagnostics@Microsoft@@@std@@@std@@@std@@@2@@Z @ 0x180037D58 (-erase@-$_Tree@V-$_Tmap_traits@KUThreadState@UtcWatchdog@Diagnostics@Microsoft@@U-$_ea_180037D58.c)
 */

Microsoft::Diagnostics::MiniSlot *std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        ...)
{
  const unsigned __int64 *v2; // r8
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v5; // r8
  _QWORD *v6; // rax
  _QWORD v7[2]; // [rsp+28h] [rbp-F0h] BYREF
  _QWORD v8[5]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v9; // [rsp+60h] [rbp-B8h]
  struct _GUID *v10; // [rsp+68h] [rbp-B0h]
  _QWORD *v11; // [rsp+70h] [rbp-A8h]
  struct _GUID *v12; // [rsp+78h] [rbp-A0h]
  struct _GUID *v13; // [rsp+80h] [rbp-98h]
  struct _GUID *v14; // [rsp+88h] [rbp-90h]
  __int64 v15; // [rsp+90h] [rbp-88h]
  struct _GUID *v16; // [rsp+98h] [rbp-80h]
  _QWORD *v17; // [rsp+A0h] [rbp-78h]
  struct _GUID *v18; // [rsp+A8h] [rbp-70h]
  struct _GUID *v19; // [rsp+B0h] [rbp-68h]
  struct _GUID *v20; // [rsp+B8h] [rbp-60h]
  __int64 v21; // [rsp+C0h] [rbp-58h]
  struct _GUID *v22; // [rsp+C8h] [rbp-50h]
  struct _GUID *v23; // [rsp+D0h] [rbp-48h]
  struct _GUID *v24; // [rsp+D8h] [rbp-40h]
  struct _GUID *v25; // [rsp+E0h] [rbp-38h]
  struct _GUID *v26; // [rsp+E8h] [rbp-30h]
  const unsigned __int64 *v27; // [rsp+F0h] [rbp-28h]
  struct _GUID *v28; // [rsp+F8h] [rbp-20h]
  __int64 v29; // [rsp+100h] [rbp-18h] BYREF
  _BYTE v30[16]; // [rsp+108h] [rbp-10h] BYREF
  const unsigned __int64 *v33; // [rsp+130h] [rbp+18h] BYREF
  va_list va; // [rsp+130h] [rbp+18h]
  va_list va1; // [rsp+138h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v33 = va_arg(va1, const unsigned __int64 *);
  v8[2] = a1;
  v8[3] = a1;
  v8[4] = a1;
  v10 = a1;
  v9 = **(_QWORD **)&a1->Data1;
  v7[0] = v9;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v7, a1, v33);
  v11 = v7;
  if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
          (const unsigned __int64 **)va,
          v7) )
    goto LABEL_4;
  v12 = a1;
  v13 = a1;
  v14 = a1;
  v7[1] = a1;
  v16 = a1;
  v15 = *(_QWORD *)&a1->Data1;
  v8[0] = v15;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v8, a1, v2);
  v17 = v8;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
         (__int64 *)va1,
         v8) )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::clear(a1);
    v18 = a1;
    v19 = a1;
    v20 = a1;
    v8[1] = a1;
    v22 = a1;
    v21 = **(_QWORD **)&a1->Data1;
    *(_QWORD *)a2 = v21;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v22, v3);
    return a2;
  }
  else
  {
LABEL_4:
    while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>>::operator!=(
              (const unsigned __int64 **)va,
              (__int64 *)va1) )
    {
      v6 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>>>::operator++(
             (__int64 *)va,
             &v29);
      std::_Tree<std::_Tmap_traits<unsigned long,Microsoft::Diagnostics::UtcWatchdog::ThreadState,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,Microsoft::Diagnostics::UtcWatchdog::ThreadState>>,0>>::erase(
        a1,
        v30,
        *v6);
    }
    v23 = a1;
    v24 = a1;
    v25 = a1;
    v26 = a1;
    v28 = a1;
    v27 = v33;
    *(_QWORD *)a2 = v33;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v28, v5);
    return a2;
  }
}
