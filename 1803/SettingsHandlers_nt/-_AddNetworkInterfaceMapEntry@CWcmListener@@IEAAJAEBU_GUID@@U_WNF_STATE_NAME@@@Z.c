/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18022D120
 * Callers:
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x18022E3DC (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18022EE98 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800B4AE0 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_D @ 0x18020FBBC (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x18020FE18 (WPP_SF_dD.c)
 *     ??$_Buynode@U?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@1@@Z @ 0x18022BF1C (--$_Buynode@U-$pair@U_GUID@@U_INTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@U_INT.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x18022C148 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@.c)
 *     ??$make_unique_nothrow@U_WNF_CONTEXT@@$$V@wil@@YA?AV?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@XZ @ 0x18022C2D4 (--$make_unique_nothrow@U_WNF_CONTEXT@@$$V@wil@@YA-AV-$unique_ptr@U_WNF_CONTEXT@@U-$default_delet.c)
 *     ??0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z @ 0x18022C488 (--0_INTERFACE_PROPERTIES@@QEAA@AEBU0@@Z.c)
 *     ??4?$unique_ptr@U_WNF_CONTEXT@@U?$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEAV01@@Z @ 0x18022C5D0 (--4-$unique_ptr@U_WNF_CONTEXT@@U-$default_delete@U_WNF_CONTEXT@@@wistd@@@wistd@@QEAAAEAV01@$$QEA.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18022E9D8 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z @ 0x18022ED28 (-_SubscribeWnf@CWcmListener@@IEAAJPEAU_WNF_CONTEXT@@@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x18022FC88 (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std_ea_18022FC88.c)
 *     WPP_SF__guid_ @ 0x18023053C (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x180230604 (WPP_SF__guid_LL.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(
        CWcmListener *this,
        const struct _GUID *a2,
        WNF_STATE_NAME a3)
{
  CWcmListener *v4; // r13
  int v5; // r12d
  struct _WNF_CONTEXT *v6; // rbx
  __int64 v7; // rcx
  int v8; // r15d
  unsigned __int32 v9; // eax
  int v10; // esi
  void **unique; // rax
  const struct _GUID *v12; // rsi
  struct _WNF_CONTEXT *v13; // r15
  __int64 v14; // rcx
  __int64 v15; // rax
  __int64 v16; // r8
  CWcmListener *v17; // rcx
  int v19; // eax
  PVOID Buffer; // [rsp+20h] [rbp-3D8h]
  unsigned __int32 v21; // [rsp+30h] [rbp-3C8h]
  int v22; // [rsp+30h] [rbp-3C8h]
  ULONG BufferSize[2]; // [rsp+38h] [rbp-3C0h] BYREF
  struct _WNF_CONTEXT *v24; // [rsp+40h] [rbp-3B8h] BYREF
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-3B0h] BYREF
  _QWORD v26[2]; // [rsp+50h] [rbp-3A8h] BYREF
  CWcmListener *v27; // [rsp+60h] [rbp-398h]
  const struct _GUID *v28; // [rsp+68h] [rbp-390h]
  _DWORD v29[3]; // [rsp+70h] [rbp-388h] BYREF
  __int16 v30; // [rsp+7Ch] [rbp-37Ch]
  char v31; // [rsp+7Eh] [rbp-37Ah]
  __int128 v32; // [rsp+80h] [rbp-378h] BYREF
  __int64 v33; // [rsp+90h] [rbp-368h]
  struct _WNF_CONTEXT *v34; // [rsp+98h] [rbp-360h]
  __int64 v35; // [rsp+A0h] [rbp-358h]
  int v36; // [rsp+A8h] [rbp-350h]
  __int16 v37; // [rsp+ACh] [rbp-34Ch]
  char v38; // [rsp+AEh] [rbp-34Ah]
  bool v39; // [rsp+AFh] [rbp-349h]
  int v40; // [rsp+B0h] [rbp-348h]
  __int64 v41; // [rsp+B8h] [rbp-340h]
  __int64 v42; // [rsp+C0h] [rbp-338h]
  __int64 v43; // [rsp+D0h] [rbp-328h]
  WNF_STATE_NAME StateName; // [rsp+D8h] [rbp-320h] BYREF
  struct _GUID v45; // [rsp+E0h] [rbp-318h] BYREF
  char v46[16]; // [rsp+F0h] [rbp-308h] BYREF
  char v47[80]; // [rsp+100h] [rbp-2F8h] BYREF
  char v48[16]; // [rsp+150h] [rbp-2A8h] BYREF
  int v49; // [rsp+160h] [rbp-298h]

  v43 = -2LL;
  v26[0] = a2;
  v4 = this;
  v27 = this;
  v28 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v24 = 0LL;
  v32 = 0LL;
  v33 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    BufferSize[0] = 604;
    v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, v48, BufferSize);
    a3 = (WNF_STATE_NAME)v9;
    v21 = v9;
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = BufferSize[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, v9, v9);
      v7 = WPP_GLOBAL_Control;
      a3 = (WNF_STATE_NAME)v21;
    }
    if ( (a3.Data[0] & 0x80000000) == 0 && BufferSize[0] >= 0x25C )
      v8 = v49;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
  {
    LODWORD(Buffer) = v8;
    ((void (__fastcall *)(_QWORD, _QWORD, _QWORD, _QWORD))WPP_SF__guid_LL)(*(_QWORD *)(v7 + 16), a2, a3, a2);
  }
  v10 = *((_DWORD *)v4 + 57);
  v39 = v10 == v8;
  v29[0] = 0;
  v29[2] = 0;
  v30 = 0;
  v31 = 0;
  v34 = 0LL;
  v35 = 0LL;
  v36 = 0;
  v37 = 0;
  v38 = 1;
  v40 = 0;
  v41 = 0LL;
  v42 = 0LL;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 144));
  *(_QWORD *)BufferSize = (char *)v4 + 144;
  if ( v10 != v8 )
  {
    v12 = (const struct _GUID *)v26[0];
    v13 = 0LL;
    goto LABEL_45;
  }
  unique = (void **)wil::make_unique_nothrow<_WNF_CONTEXT,>(ChangeStamp);
  wistd::unique_ptr<_WNF_CONTEXT,wistd::default_delete<_WNF_CONTEXT>>::operator=((void **)&v24, unique);
  if ( *(_QWORD *)ChangeStamp )
    operator delete(*(void **)ChangeStamp);
  v6 = v24;
  if ( v24 )
  {
    *(_QWORD *)v24 = v4;
    *((_DWORD *)v6 + 2) = 2;
    v12 = (const struct _GUID *)v26[0];
    *(_OWORD *)((char *)v6 + 12) = *(_OWORD *)v26[0];
    *((_QWORD *)v6 + 4) = 0LL;
    *(WNF_STATE_NAME *)((char *)v6 + 44) = StateName;
    v13 = v6;
    v34 = v6;
LABEL_45:
    try
    {
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        WPP_SF__guid_(
          *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
          27LL,
          &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
          v12,
          Buffer);
      v45 = *v12;
      _INTERFACE_PROPERTIES::_INTERFACE_PROPERTIES(
        (_INTERFACE_PROPERTIES *)v46,
        (const struct _INTERFACE_PROPERTIES *)v29);
      v15 = std::_Tree_buy<std::pair<_GUID const,_INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,_INTERFACE_PROPERTIES>>(
              (__int64)v4 + 184,
              &v45);
      std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,_INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,_INTERFACE_PROPERTIES>,void *> *>(
        (__int64 ***)v4 + 23,
        (__int64)v26,
        v16,
        (const void *)(v15 + 32),
        (void *)v15);
      Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)v47);
      if ( v39 && (v5 = CWcmListener::_SubscribeWnf(v17, v13), v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::erase(
          (char *)v4 + 184,
          v26,
          v26[0]);
      }
      else
      {
        v6 = 0LL;
        v24 = 0LL;
      }
    }
    catch ( ... )
    {
      v19 = wil::ResultFromCaughtException(v17);
      v22 = v19;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, v19);
      v5 = v22;
      v6 = v24;
      v4 = v27;
      v12 = v28;
    }
    if ( v5 >= 0 && v39 )
      CWcmListener::_QueueEvent(v4, 2LL, v12);
    v14 = WPP_GLOBAL_Control;
    goto LABEL_35;
  }
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids);
    v14 = WPP_GLOBAL_Control;
  }
  v5 = -2147024882;
LABEL_35:
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v14 + 16), 0x1Du, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, v5);
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock((_RTL_CRITICAL_SECTION **)BufferSize);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v32);
  if ( v6 )
    operator delete(v6);
  return (unsigned int)v5;
}
