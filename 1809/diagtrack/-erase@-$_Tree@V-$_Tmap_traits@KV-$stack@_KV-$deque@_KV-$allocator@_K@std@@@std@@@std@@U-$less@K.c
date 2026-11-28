/*
 * XREFs of ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@0@Z @ 0x180036A68
 * Callers:
 *     ?_Tidy@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@IEAAXXZ @ 0x180035B7C (-_Tidy@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 * Callees:
 *     ?OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z @ 0x180002AA0 (-OnTraceRemoval@MiniSlot@Diagnostics@Microsoft@@UEAAXAEBU_GUID@@AEB_K_N@Z.c)
 *     ??8?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@V?$shared_ptr@VMetadata@Diagnostics@Microsoft@@@2@@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x180032734 (--8-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBV-$basic_string@_WU-$ch.c)
 *     ??9?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKK@std@@@std@@@std@@@std@@QEBA_NAEBV01@@Z @ 0x18003276C (--9-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKK@std@@@std@@@std@@@st.c)
 *     ??E?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@std@@QEAA?AV01@H@Z @ 0x1800328A0 (--E-$_Tree_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBKV-$stack@_KV-$deque@_K.c)
 *     ?clear@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAAXXZ @ 0x1800361B4 (-clear@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@std@@U-$less@K.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@KV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@U?$less@K@2@V?$allocator@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@2@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBKV?$stack@_KV?$deque@_KV?$allocator@_K@std@@@std@@@std@@@std@@@std@@@std@@@2@@Z @ 0x180036DBC (-erase@-$_Tree@V-$_Tmap_traits@KV-$stack@_KV-$deque@_KV-$allocator@_K@std@@@std@@@s_ea_180036DBC.c)
 */

Microsoft::Diagnostics::MiniSlot *std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
        struct _GUID *a1,
        Microsoft::Diagnostics::MiniSlot *a2,
        ...)
{
  const unsigned __int64 *v2; // r8
  const unsigned __int64 *v3; // r8
  const unsigned __int64 *v5; // r8
  _QWORD *v6; // rax
  __int64 v7; // [rsp+20h] [rbp-138h] BYREF
  _QWORD v8[8]; // [rsp+28h] [rbp-130h] BYREF
  __int64 v9; // [rsp+68h] [rbp-F0h]
  struct _GUID *v10; // [rsp+70h] [rbp-E8h]
  __int64 *v11; // [rsp+78h] [rbp-E0h]
  struct _GUID *v12; // [rsp+80h] [rbp-D8h]
  struct _GUID *v13; // [rsp+88h] [rbp-D0h]
  struct _GUID *v14; // [rsp+90h] [rbp-C8h]
  struct _GUID *v15; // [rsp+98h] [rbp-C0h]
  struct _GUID *v16; // [rsp+A0h] [rbp-B8h]
  struct _GUID *v17; // [rsp+A8h] [rbp-B0h]
  struct _GUID *v18; // [rsp+B0h] [rbp-A8h]
  __int64 v19; // [rsp+B8h] [rbp-A0h]
  struct _GUID *v20; // [rsp+C0h] [rbp-98h]
  _QWORD *v21; // [rsp+C8h] [rbp-90h]
  struct _GUID *v22; // [rsp+D0h] [rbp-88h]
  struct _GUID *v23; // [rsp+D8h] [rbp-80h]
  struct _GUID *v24; // [rsp+E0h] [rbp-78h]
  struct _GUID *v25; // [rsp+E8h] [rbp-70h]
  struct _GUID *v26; // [rsp+F0h] [rbp-68h]
  struct _GUID *v27; // [rsp+F8h] [rbp-60h]
  struct _GUID *v28; // [rsp+100h] [rbp-58h]
  __int64 v29; // [rsp+108h] [rbp-50h]
  struct _GUID *v30; // [rsp+110h] [rbp-48h]
  struct _GUID *v31; // [rsp+118h] [rbp-40h]
  struct _GUID *v32; // [rsp+120h] [rbp-38h]
  struct _GUID *v33; // [rsp+128h] [rbp-30h]
  const unsigned __int64 *v34; // [rsp+130h] [rbp-28h]
  struct _GUID *v35; // [rsp+138h] [rbp-20h]
  __int64 v36; // [rsp+140h] [rbp-18h] BYREF
  _BYTE v37[16]; // [rsp+148h] [rbp-10h] BYREF
  const unsigned __int64 *v40; // [rsp+170h] [rbp+18h] BYREF
  va_list va; // [rsp+170h] [rbp+18h]
  va_list va1; // [rsp+178h] [rbp+20h] BYREF

  va_start(va1, a2);
  va_start(va, a2);
  v40 = va_arg(va1, const unsigned __int64 *);
  v8[1] = a1;
  v8[2] = a1;
  v8[3] = a1;
  v10 = a1;
  v8[4] = a1;
  v8[5] = a1;
  v8[6] = a1;
  v8[7] = a1;
  v9 = **(_QWORD **)&a1->Data1;
  v7 = v9;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)&v7, a1, v40);
  v11 = &v7;
  if ( !std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
          (const unsigned __int64 **)va,
          &v7) )
    goto LABEL_4;
  v12 = a1;
  v13 = a1;
  v14 = a1;
  v20 = a1;
  v15 = a1;
  v16 = a1;
  v17 = a1;
  v18 = a1;
  v19 = *(_QWORD *)&a1->Data1;
  v8[0] = v19;
  Microsoft::Diagnostics::MiniSlot::OnTraceRemoval((Microsoft::Diagnostics::MiniSlot *)v8, a1, v2);
  v21 = v8;
  if ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<std::wstring const,std::shared_ptr<Microsoft::Diagnostics::Metadata>>>>>::operator==(
         (__int64 *)va1,
         v8) )
  {
    std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::clear(a1);
    v22 = a1;
    v23 = a1;
    v24 = a1;
    v30 = a1;
    v25 = a1;
    v26 = a1;
    v27 = a1;
    v28 = a1;
    v29 = **(_QWORD **)&a1->Data1;
    *(_QWORD *)a2 = v29;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v30, v3);
    return a2;
  }
  else
  {
LABEL_4:
    while ( std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,unsigned long>>>>::operator!=(
              (const unsigned __int64 **)va,
              (__int64 *)va1) )
    {
      v6 = std::_Tree_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<unsigned long const,std::stack<unsigned __int64>>>>>::operator++(
             (__int64 *)va,
             &v36);
      std::_Tree<std::_Tmap_traits<unsigned long,std::stack<unsigned __int64>,std::less<unsigned long>,std::allocator<std::pair<unsigned long const,std::stack<unsigned __int64>>>,0>>::erase(
        a1,
        v37,
        *v6);
    }
    v31 = a1;
    v32 = a1;
    v33 = a1;
    v35 = a1;
    v34 = v40;
    *(_QWORD *)a2 = v40;
    Microsoft::Diagnostics::MiniSlot::OnTraceRemoval(a2, v35, v5);
    return a2;
  }
}
