/*
 * XREFs of ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801ED6B8
 * Callers:
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801EDEC8 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z @ 0x1801EF45C (-_ProcessWnfWcmInterfaceListChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_LIST@@@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801CF0D4 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801CF100 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x1801CF3C0 (WPP_SF_dD.c)
 *     ??4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1801EC484 (--4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     WPP_SF__guid_ @ 0x1801EC7D0 (WPP_SF__guid_.c)
 *     WPP_SF__guid_LL @ 0x1801EC8C4 (WPP_SF__guid_LL.c)
 *     ?_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z @ 0x1801EEACC (-_SubscribeWnf@CWcmListener@@IEAAJPEAUWNF_CONTEXT@@@Z.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801EFF90 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?erase@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@V?$_Tree_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@@Z @ 0x1801F05AC (-erase@-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     ??$_Buynode@U?$pair@U_GUID@@UINTERFACE_PROPERTIES@@@std@@@?$_Tree_buy@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@2@@std@@QEAAPEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@$$QEAU?$pair@U_GUID@@UINTERFACE_PROPERTIES@@@1@@Z @ 0x1801F0E2C (--$_Buynode@U-$pair@U_GUID@@UINTERFACE_PROPERTIES@@@std@@@-$_Tree_buy@U-$pair@$$CBU_GUID@@UINTER.c)
 *     ??$_Insert_nohint@AEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@2@@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@IEAA?AU?$pair@V?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@_N@1@_NAEAU?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@1@PEAU?$_Tree_node@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAX@1@@Z @ 0x1801F0E94 (--$_Insert_nohint@AEAU-$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@PEAU-$_Tree_node@U-$pair@$.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall CWcmListener::_AddNetworkInterfaceMapEntry(
        CWcmListener *this,
        const struct _GUID *a2,
        WNF_STATE_NAME a3)
{
  CWcmListener *v4; // r15
  int v5; // r12d
  char *v6; // rbx
  __int64 v7; // rcx
  int v8; // r14d
  unsigned __int32 v9; // eax
  int v10; // edi
  _RTL_CRITICAL_SECTION *v11; // r13
  const struct _GUID *v12; // rdi
  __int64 v13; // rcx
  __int64 v14; // rax
  __int64 v15; // r8
  CWcmListener *v16; // rcx
  bool v17; // di
  const struct _GUID *v18; // rax
  int v20; // eax
  PVOID Buffer; // [rsp+20h] [rbp-3D8h]
  PULONG BufferSize; // [rsp+28h] [rbp-3D0h]
  ULONG v23[2]; // [rsp+30h] [rbp-3C8h] BYREF
  unsigned int v24[4]; // [rsp+38h] [rbp-3C0h] BYREF
  const struct _GUID *v25; // [rsp+48h] [rbp-3B0h]
  char *v26; // [rsp+50h] [rbp-3A8h]
  ULONG ChangeStamp[2]; // [rsp+58h] [rbp-3A0h] BYREF
  _DWORD v28[3]; // [rsp+60h] [rbp-398h] BYREF
  __int16 v29; // [rsp+6Ch] [rbp-38Ch]
  char v30; // [rsp+6Eh] [rbp-38Ah]
  LPVOID v31[2]; // [rsp+70h] [rbp-388h]
  __int64 v32; // [rsp+80h] [rbp-378h]
  struct WNF_CONTEXT *v33; // [rsp+88h] [rbp-370h]
  __int64 v34; // [rsp+90h] [rbp-368h]
  int v35; // [rsp+98h] [rbp-360h]
  __int16 v36; // [rsp+9Ch] [rbp-35Ch]
  char v37; // [rsp+9Eh] [rbp-35Ah]
  bool v38; // [rsp+9Fh] [rbp-359h]
  int v39; // [rsp+A0h] [rbp-358h]
  __int64 v40; // [rsp+A8h] [rbp-350h]
  __int64 v41; // [rsp+B0h] [rbp-348h]
  CWcmListener *v42; // [rsp+C0h] [rbp-338h]
  const struct _GUID *v43; // [rsp+C8h] [rbp-330h]
  __int64 v44; // [rsp+D0h] [rbp-328h]
  WNF_STATE_NAME StateName; // [rsp+D8h] [rbp-320h] BYREF
  struct _GUID v46; // [rsp+E0h] [rbp-318h] BYREF
  _BYTE v47[16]; // [rsp+F0h] [rbp-308h] BYREF
  LPVOID pv[2]; // [rsp+100h] [rbp-2F8h]
  __int64 v49; // [rsp+110h] [rbp-2E8h]
  char v50[16]; // [rsp+150h] [rbp-2A8h] BYREF
  int v51; // [rsp+160h] [rbp-298h]

  v44 = -2LL;
  v25 = a2;
  v4 = this;
  v42 = this;
  v43 = a2;
  StateName = a3;
  v5 = 0;
  v6 = 0LL;
  v26 = 0LL;
  *(_OWORD *)v31 = 0LL;
  v32 = 0LL;
  v7 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x17u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
    v7 = WPP_GLOBAL_Control;
  }
  v8 = 5;
  if ( *((_DWORD *)v4 + 57) != 5 )
  {
    v23[0] = 604;
    v9 = NtQueryWnfStateData(&StateName, 0LL, 0LL, ChangeStamp, v50, v23);
    a3 = (WNF_STATE_NAME)v9;
    v24[0] = v9;
    v7 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = v23[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x18u, v9, v9, Buffer);
      v7 = WPP_GLOBAL_Control;
      a3 = (WNF_STATE_NAME)v24[0];
    }
    if ( (a3.Data[0] & 0x80000000) == 0 && v23[0] >= 0x25C )
      v8 = v51;
  }
  if ( (_UNKNOWN *)v7 != &WPP_GLOBAL_Control && (*(_BYTE *)(v7 + 28) & 4) != 0 )
  {
    LODWORD(BufferSize) = *((_DWORD *)v4 + 57);
    LODWORD(Buffer) = v8;
    WPP_SF__guid_LL(*(_QWORD *)(v7 + 16), (__int64)a2, *(_QWORD *)&a3, (__int64)a2, Buffer, BufferSize);
  }
  v10 = *((_DWORD *)v4 + 57);
  v38 = v10 == v8;
  v28[0] = 0;
  v28[2] = 0;
  v29 = 0;
  v30 = 0;
  v33 = 0LL;
  v34 = 0LL;
  v35 = 0;
  v36 = 0;
  v37 = 1;
  v39 = 0;
  v40 = 0LL;
  v41 = 0LL;
  v11 = (_RTL_CRITICAL_SECTION *)((char *)v4 + 144);
  *(_QWORD *)ChangeStamp = (char *)v4 + 144;
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)v4 + 144));
  *(_QWORD *)v23 = (char *)v4 + 144;
  if ( v10 != v8 )
  {
    v12 = v25;
LABEL_25:
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
      WPP_SF__guid_(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        0x1Bu,
        &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
        (__int64)v12);
    v46 = *v12;
    *(_QWORD *)v24 = v47;
    *(_OWORD *)pv = 0LL;
    v49 = 0LL;
    try
    {
      INTERFACE_PROPERTIES::operator=((__int64)v47, (__int64)v28);
      v14 = std::_Tree_buy<std::pair<_GUID const,INTERFACE_PROPERTIES>>::_Buynode<std::pair<_GUID,INTERFACE_PROPERTIES>>(
              (char *)v4 + 184,
              &v46);
      std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::_Insert_nohint<std::pair<_GUID const,INTERFACE_PROPERTIES> &,std::_Tree_node<std::pair<_GUID const,INTERFACE_PROPERTIES>,void *> *>(
        (char *)v4 + 184,
        v24,
        v15,
        v14 + 32,
        v14);
      v16 = (CWcmListener *)pv[0];
      if ( pv[0] )
        CoTaskMemFree(pv[0]);
      v17 = v38;
      if ( v38 && (v5 = CWcmListener::_SubscribeWnf(v16, v33), v5 < 0) )
      {
        std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::erase(
          (char *)v4 + 184,
          v24,
          *(_QWORD *)v24);
      }
      else
      {
        v6 = 0LL;
        v26 = 0LL;
      }
    }
    catch ( ... )
    {
      v20 = wil::ResultFromCaughtException(v16);
      v24[0] = v20;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
        WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Cu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v20);
      v5 = v24[0];
      v6 = v26;
      v17 = v38;
      v11 = *(_RTL_CRITICAL_SECTION **)ChangeStamp;
      v4 = v42;
      v18 = v43;
      goto LABEL_36;
    }
    v18 = v25;
LABEL_36:
    if ( v5 >= 0 && v17 )
      CWcmListener::_QueueEvent(v4, 2LL, v18);
    v13 = WPP_GLOBAL_Control;
    goto LABEL_40;
  }
  v6 = (char *)operator new(0x38uLL, (const struct std::nothrow_t *)&std::nothrow);
  if ( v6 )
  {
    *(_OWORD *)v6 = 0LL;
    *((_OWORD *)v6 + 1) = 0LL;
    *((_OWORD *)v6 + 2) = 0LL;
    *((_QWORD *)v6 + 6) = 0LL;
  }
  else
  {
    v6 = 0LL;
  }
  v26 = v6;
  if ( v6 )
  {
    *(_QWORD *)v6 = v4;
    *((_DWORD *)v6 + 2) = 2;
    v12 = v25;
    *(struct _GUID *)(v6 + 12) = *v25;
    *((_QWORD *)v6 + 4) = 0LL;
    *(WNF_STATE_NAME *)(v6 + 44) = StateName;
    v33 = (struct WNF_CONTEXT *)v6;
    goto LABEL_25;
  }
  v13 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x1Au, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
    v13 = WPP_GLOBAL_Control;
  }
  v5 = -2147024882;
LABEL_40:
  if ( (_UNKNOWN *)v13 != &WPP_GLOBAL_Control && (*(_BYTE *)(v13 + 28) & 4) != 0 )
    WPP_SF_D(*(_QWORD *)(v13 + 16), 0x1Du, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v5);
  if ( v11 )
    LeaveCriticalSection(v11);
  if ( v31[0] )
    CoTaskMemFree(v31[0]);
  if ( v6 )
    operator delete(v6);
  return (unsigned int)v5;
}
