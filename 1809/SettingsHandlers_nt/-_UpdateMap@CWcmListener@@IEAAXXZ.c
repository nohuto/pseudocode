/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18022E678
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x18022C4D0 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x1800191A0 (__security_check_cookie.c)
 *     memset_0 @ 0x18001D257 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180096224 (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_dD @ 0x180211890 (WPP_SF_dD.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18022C7EC (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022EBA4 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18022F7EC (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x18022FC64 (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x18022FE18 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x18022FEA4 (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  unsigned int *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rbx
  NTSTATUS WnfStateData; // eax
  NTSTATUS v5; // ebx
  __int64 v6; // rsi
  unsigned int *v7; // rax
  unsigned int *v8; // rbx
  NTSTATUS v9; // eax
  __int64 v10; // r8
  __int64 v11; // rcx
  __int64 v12; // r14
  unsigned int *v13; // rbx
  __int64 v14; // r13
  NTSTATUS v15; // r14d
  __int64 v16; // rdx
  USHORT v17; // dx
  PVOID Buffer; // [rsp+28h] [rbp-E0h]
  PVOID Buffera; // [rsp+28h] [rbp-E0h]
  PVOID Bufferb; // [rsp+28h] [rbp-E0h]
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v23; // [rsp+58h] [rbp-B0h]
  _RTL_CRITICAL_SECTION *v24[2]; // [rsp+60h] [rbp-A8h] BYREF
  char v25[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v26[608]; // [rsp+78h] [rbp-90h] BYREF

  v24[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  ChangeStamp[0] = 0;
  v2 = 0LL;
  v23 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v24[0] = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  WnfStateData = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], 0LL, ChangeStamp);
  v5 = WnfStateData;
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    LODWORD(Buffer) = ChangeStamp[0];
    WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x28u, ChangeStamp[0], WnfStateData, Buffer);
    v6 = WPP_GLOBAL_Control;
  }
  if ( v5 == -1073741789 && ChangeStamp[0] >= 0x3C )
  {
    v7 = (unsigned int *)CoTaskMemAlloc(ChangeStamp[0]);
    v8 = v7;
    if ( v7 )
    {
      v2 = v7;
      v23 = v7;
      memset_0(v7, 0, ChangeStamp[0]);
      v9 = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], v8, ChangeStamp);
      v10 = ChangeStamp[0];
      if ( v9 >= 0 && ChangeStamp[0] >= 0x3C )
      {
        v11 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          {
            LODWORD(Buffera) = ChangeStamp[0];
            WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, ChangeStamp[0], v9, Buffera);
            v11 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v11 + 28) & 4) != 0 )
            {
              WPP_SF__guid_(*(_QWORD *)(v11 + 16), 42LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v8);
              v11 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v11 != &WPP_GLOBAL_Control && (*(_BYTE *)(v11 + 28) & 4) != 0 )
              WPP_SF_LLLL(*(_QWORD *)(v11 + 16), 43LL, v10, v8[4], v8[5], v8[6], v8[7]);
          }
        }
        *(_OWORD *)((char *)this + 236) = *((_OWORD *)v8 + 1);
        *(_OWORD *)((char *)this + 252) = *(_OWORD *)v8;
        v12 = v8[8];
        v6 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          LODWORD(Buffera) = *((_QWORD *)this + 24);
          WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, v10, v12, Buffera);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_DWORD)v12 )
        {
          v13 = v8 + 9;
          v14 = v12;
          while ( 1 )
          {
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_DD(*(_QWORD *)(v6 + 16), 45LL, v10, v13, v13[4], v13[5]);
            ChangeStamp[0] = 604;
            v15 = NtQueryWnfStateData((PCWNF_STATE_NAME)v13 + 2, 0LL, 0LL, &ChangeStamp[1], v26, ChangeStamp);
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            {
              LODWORD(Bufferb) = ChangeStamp[0];
              WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Eu, v10, v15, Bufferb);
              v6 = WPP_GLOBAL_Control;
            }
            if ( v15 < 0 || ChangeStamp[0] < 0x25C )
            {
              if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control || (*(_BYTE *)(v6 + 28) & 1) == 0 )
                goto LABEL_50;
              WPP_SF_(*(_QWORD *)(v6 + 16), 0x31u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
              goto LABEL_49;
            }
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
              (char *)this + 184,
              &v22,
              v13);
            v16 = v22;
            if ( v22 != *((_QWORD *)this + 23) )
              goto LABEL_35;
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_(*(_QWORD *)(v6 + 16), 47LL, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v13);
            if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                        this,
                        (const struct _GUID *)v13,
                        *(WNF_STATE_NAME *)(v13 + 4)) >= 0 )
              break;
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            {
              goto LABEL_50;
            }
            WPP_SF__guid_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              48LL,
              &WPP_95456f6d014030f212baf7d12175a183_Traceguids,
              v13);
LABEL_49:
            v6 = WPP_GLOBAL_Control;
LABEL_50:
            v13 += 6;
            if ( !--v14 )
              goto LABEL_63;
          }
          v16 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
                             (char *)this + 184,
                             v25,
                             v13);
          v22 = v16;
          if ( v16 == *((_QWORD *)this + 23) )
            goto LABEL_49;
LABEL_35:
          CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v16, v26);
          goto LABEL_49;
        }
        goto LABEL_63;
      }
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_66;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_63;
      LODWORD(Buffera) = ChangeStamp[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x32u, ChangeStamp[0], v9, Buffera);
      goto LABEL_62;
    }
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_66;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_63;
    v17 = 51;
LABEL_61:
    WPP_SF_(*(_QWORD *)(v6 + 16), v17, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
LABEL_62:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_63;
  }
  if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control )
    goto LABEL_66;
  if ( (*(_BYTE *)(v6 + 28) & 1) != 0 )
  {
    v17 = 52;
    goto LABEL_61;
  }
LABEL_63:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x35u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
LABEL_66:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v24);
  if ( v2 )
    CoTaskMemFree(v2);
}
