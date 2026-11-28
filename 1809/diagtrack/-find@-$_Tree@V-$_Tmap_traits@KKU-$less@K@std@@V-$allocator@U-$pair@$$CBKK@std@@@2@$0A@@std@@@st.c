/*
 * XREFs of ?find@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180036EB8
 * Callers:
 *     ?CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z @ 0x1800330D0 (-CheckForHangingOperation@UtcWatchdog@Diagnostics@Microsoft@@AEAAKPEAX@Z.c)
 *     ?NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ @ 0x1800C8EB4 (-NotifyHangingActionEnd@UtcWatchdog@Diagnostics@Microsoft@@QEAAXXZ.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032734 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ?lower_bound@?$_Tree@V?$_Tmap_traits@KKU?$less@K@std@@V?$allocator@U?$pair@$$CBKK@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@2@AEBK@Z @ 0x180037100 (-lower_bound@-$_Tree@V-$_Tmap_traits@KKU-$less@K@std@@V-$allocator@U-$pair@$$CBKK@std@@@2@$0A@@s.c)
 *     ??R?$less@K@std@@QEBA_NAEBK0@Z @ 0x180052A38 (--R-$less@K@std@@QEBA_NAEBK0@Z.c)
 */

_QWORD *__fastcall std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::find(
        struct _GUID *a1,
        _QWORD *a2,
        __int64 a3)
{
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v4; // r8
  __int64 v6; // [rsp+20h] [rbp-F8h] BYREF
  _QWORD *v7; // [rsp+28h] [rbp-F0h]
  __int64 v8; // [rsp+30h] [rbp-E8h] BYREF
  _QWORD v9[8]; // [rsp+38h] [rbp-E0h] BYREF
  __int64 v10; // [rsp+78h] [rbp-A0h]
  struct _GUID *v11; // [rsp+80h] [rbp-98h]
  __int64 *v12; // [rsp+88h] [rbp-90h]
  struct _GUID *v13; // [rsp+90h] [rbp-88h]
  __int64 v14; // [rsp+98h] [rbp-80h]
  struct _GUID *v15; // [rsp+A0h] [rbp-78h]
  _QWORD v16[8]; // [rsp+A8h] [rbp-70h] BYREF
  __int64 v17; // [rsp+E8h] [rbp-30h]
  struct _GUID *v18; // [rsp+F0h] [rbp-28h]
  _QWORD *v19; // [rsp+F8h] [rbp-20h]
  _QWORD *v20; // [rsp+100h] [rbp-18h]

  std::_Tree<std::_Tmap_traits<unsigned long,unsigned long,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,unsigned long>>,0>>::lower_bound(
    a1,
    &v6,
    a3);
  v9[1] = a1;
  v9[2] = a1;
  v9[3] = a1;
  v11 = a1;
  v9[4] = a1;
  v9[5] = a1;
  v9[6] = a1;
  v9[7] = a1;
  v10 = *(_QWORD *)&a1->Data1;
  v8 = v10;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v8, a1, v3);
  v12 = &v8;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
         &v6,
         &v8)
    || (v14 = v6 + 28, v13 = a1, v15 = a1, (unsigned __int8)std::less<unsigned long>::operator()(a1, a3, v6 + 28)) )
  {
    v7 = v20;
    v16[1] = a1;
    v16[2] = a1;
    v16[3] = a1;
    v18 = a1;
    v16[4] = a1;
    v16[5] = a1;
    v16[6] = a1;
    v16[7] = a1;
    v17 = *(_QWORD *)&a1->Data1;
    v9[0] = v17;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v9, a1, v4);
    v7 = v9;
  }
  else
  {
    v16[0] = v6;
    v7 = v16;
  }
  v19 = v7;
  *a2 = *v7;
  return a2;
}
