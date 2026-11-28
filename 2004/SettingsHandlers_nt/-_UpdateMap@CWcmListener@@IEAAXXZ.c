/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801EF7D8
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x1801EE730 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     WPP_SF_ @ 0x1801D09E4 (WPP_SF_.c)
 *     WPP_SF_dD @ 0x1801D0CD0 (WPP_SF_dD.c)
 *     WPP_SF_LLLL @ 0x1801EDF2C (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x1801EE0E0 (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x1801EE174 (WPP_SF__guid_DD.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x1801EEFC8 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801EFD1C (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x1801F1E20 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@UINTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator@.c)
 *     __security_check_cookie @ 0x180236BA0 (__security_check_cookie.c)
 *     memset_0 @ 0x18023AE7D (memset_0.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  _DWORD *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // r14
  NTSTATUS WnfStateData; // eax
  NTSTATUS v5; // esi
  __int64 v6; // rdi
  _DWORD *v7; // rax
  NTSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r14
  __int64 v12; // rsi
  __int64 v13; // r13
  NTSTATUS v14; // r14d
  __int64 v15; // rdx
  USHORT v16; // dx
  PVOID Buffer; // [rsp+28h] [rbp-E0h]
  PVOID Buffera; // [rsp+28h] [rbp-E0h]
  PULONG BufferSize; // [rsp+30h] [rbp-D8h]
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  LPCRITICAL_SECTION lpCriticalSection; // [rsp+58h] [rbp-B0h]
  _DWORD *v23; // [rsp+60h] [rbp-A8h]
  __int64 v24; // [rsp+68h] [rbp-A0h]
  _RTL_CRITICAL_SECTION *v25; // [rsp+70h] [rbp-98h]
  _BYTE v26[16]; // [rsp+78h] [rbp-90h] BYREF
  _BYTE v27[608]; // [rsp+88h] [rbp-80h] BYREF

  v24 = -2LL;
  ChangeStamp[0] = 0;
  v2 = 0LL;
  v23 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  lpCriticalSection = (LPCRITICAL_SECTION)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v25 = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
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
    v7 = CoTaskMemAlloc(ChangeStamp[0]);
    v2 = v7;
    v23 = v7;
    if ( v7 )
    {
      memset_0(v7, 0, ChangeStamp[0]);
      v8 = NtQueryWnfStateData(&WNF_WCM_INTERFACE_LIST, 0LL, 0LL, &ChangeStamp[1], v2, ChangeStamp);
      v9 = ChangeStamp[0];
      if ( v8 >= 0 && ChangeStamp[0] >= 0x3C )
      {
        v10 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
          {
            LODWORD(Buffera) = ChangeStamp[0];
            WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x29u, ChangeStamp[0], v8, Buffera);
            v10 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v10 + 28) & 4) != 0 )
            {
              WPP_SF__guid_(*(_QWORD *)(v10 + 16), 0x2Au, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, (__int64)v2);
              v10 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
            {
              LODWORD(BufferSize) = v2[6];
              LODWORD(Buffera) = v2[5];
              WPP_SF_LLLL(*(_QWORD *)(v10 + 16), 0x2Bu, (unsigned int)BufferSize, v2[4], Buffera, BufferSize, v2[7]);
            }
          }
        }
        *(_OWORD *)((char *)this + 236) = *((_OWORD *)v2 + 1);
        *(_OWORD *)((char *)this + 252) = *(_OWORD *)v2;
        v11 = (unsigned int)v2[8];
        v6 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          LODWORD(Buffera) = *((_QWORD *)this + 24);
          WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, v9, v11, Buffera);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_DWORD)v11 )
        {
          v12 = (__int64)(v2 + 9);
          v13 = v11;
          while ( 1 )
          {
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
            {
              LODWORD(BufferSize) = *(_DWORD *)(v12 + 20);
              LODWORD(Buffera) = *(_DWORD *)(v12 + 16);
              WPP_SF__guid_DD(*(_QWORD *)(v6 + 16), 0x2Du, v9, v12, Buffera, BufferSize);
            }
            ChangeStamp[0] = 604;
            v14 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v12 + 16), 0LL, 0LL, &ChangeStamp[1], v27, ChangeStamp);
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            {
              LODWORD(Buffera) = ChangeStamp[0];
              WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Eu, v9, v14, Buffera);
              v6 = WPP_GLOBAL_Control;
            }
            if ( v14 < 0 || ChangeStamp[0] < 0x25C )
            {
              if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control || (*(_BYTE *)(v6 + 28) & 1) == 0 )
                goto LABEL_50;
              WPP_SF_(*(_QWORD *)(v6 + 16), 0x31u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
              goto LABEL_49;
            }
            std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::find(
              (char *)this + 184,
              &v21,
              v12);
            v15 = v21;
            if ( v21 != *((_QWORD *)this + 23) )
              goto LABEL_35;
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_(*(_QWORD *)(v6 + 16), 0x2Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v12);
            if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                        this,
                        (const struct _GUID *)v12,
                        *(WNF_STATE_NAME *)(v12 + 16)) >= 0 )
              break;
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            {
              goto LABEL_50;
            }
            WPP_SF__guid_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              0x30u,
              &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids,
              v12);
LABEL_49:
            v6 = WPP_GLOBAL_Control;
LABEL_50:
            v12 += 24LL;
            if ( !--v13 )
              goto LABEL_51;
          }
          v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,INTERFACE_PROPERTIES>>,0>>::find(
                             (char *)this + 184,
                             v26,
                             v12);
          v21 = v15;
          if ( v15 == *((_QWORD *)this + 23) )
            goto LABEL_49;
LABEL_35:
          CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v15, v27);
          goto LABEL_49;
        }
LABEL_51:
        v3 = lpCriticalSection;
        goto LABEL_52;
      }
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_55;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_52;
      LODWORD(Buffera) = ChangeStamp[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x32u, ChangeStamp[0], v8, Buffera);
      goto LABEL_67;
    }
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_55;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_52;
    v16 = 51;
LABEL_66:
    WPP_SF_(*(_QWORD *)(v6 + 16), v16, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
LABEL_67:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_52;
  }
  if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control )
    goto LABEL_55;
  if ( (*(_BYTE *)(v6 + 28) & 1) != 0 )
  {
    v16 = 52;
    goto LABEL_66;
  }
LABEL_52:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x35u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
LABEL_55:
  if ( v3 )
    LeaveCriticalSection(v3);
  if ( v2 )
    CoTaskMemFree(v2);
}
