/*
 * XREFs of ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18022EE98
 * Callers:
 *     ?Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z @ 0x18022CE50 (-Start@CWcmListener@@UEAAJW4_WCM_MEDIA_TYPE@@_N@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     ?InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ @ 0x180089E1C (-InternalUnlock@SyncLockCriticalSection@Details@Wrappers@WRL@Microsoft@@AEAAXXZ.c)
 *     WPP_SF_ @ 0x18020FB9C (WPP_SF_.c)
 *     WPP_SF_dD @ 0x18020FE18 (WPP_SF_dD.c)
 *     ?_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z @ 0x18022D120 (-_AddNetworkInterfaceMapEntry@CWcmListener@@IEAAJAEBU_GUID@@U_WNF_STATE_NAME@@@Z.c)
 *     ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022F3A4 (-_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV-$_Tree_iterator@V-$_Tree_val@U-$_Tree_simp.c)
 *     ?find@?$_Tree@V?$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U?$less@U_GUID@@@std@@V?$allocator@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@4@$0A@@std@@@std@@QEAA?AV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@2@AEBU_GUID@@@Z @ 0x18022FF84 (-find@-$_Tree@V-$_Tmap_traits@U_GUID@@U_INTERFACE_PROPERTIES@@U-$less@U_GUID@@@std@@V-$allocator.c)
 *     WPP_SF_LLLL @ 0x1802303AC (WPP_SF_LLLL.c)
 *     WPP_SF__guid_ @ 0x18023053C (WPP_SF__guid_.c)
 *     WPP_SF__guid_DD @ 0x1802305B0 (WPP_SF__guid_DD.c)
 */

// Hidden C++ exception states: #wind=2
void __fastcall CWcmListener::_UpdateMap(CWcmListener *this)
{
  unsigned int *v2; // rbx
  _RTL_CRITICAL_SECTION *v3; // rdi
  NTSTATUS WnfStateData; // eax
  NTSTATUS v5; // esi
  __int64 v6; // rdi
  unsigned int *v7; // rax
  NTSTATUS v8; // eax
  __int64 v9; // r8
  __int64 v10; // rcx
  __int64 v11; // r14
  unsigned int *v12; // rsi
  __int64 v13; // r13
  NTSTATUS v14; // r14d
  __int64 v15; // rdx
  USHORT v16; // dx
  PVOID Buffer; // [rsp+28h] [rbp-E0h]
  PVOID Buffera; // [rsp+28h] [rbp-E0h]
  PVOID Bufferb; // [rsp+28h] [rbp-E0h]
  ULONG ChangeStamp[2]; // [rsp+48h] [rbp-C0h] BYREF
  __int64 v21; // [rsp+50h] [rbp-B8h] BYREF
  unsigned int *v22; // [rsp+58h] [rbp-B0h]
  _RTL_CRITICAL_SECTION *v23[2]; // [rsp+60h] [rbp-A8h] BYREF
  _BYTE v24[8]; // [rsp+70h] [rbp-98h] BYREF
  _BYTE v25[608]; // [rsp+78h] [rbp-90h] BYREF

  v23[1] = (_RTL_CRITICAL_SECTION *)-2LL;
  ChangeStamp[0] = 0;
  v2 = 0LL;
  v22 = 0LL;
  v3 = (_RTL_CRITICAL_SECTION *)((char *)this + 144);
  EnterCriticalSection((LPCRITICAL_SECTION)((char *)this + 144));
  v23[0] = v3;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x27u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids);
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
    if ( v7 )
    {
      v2 = v7;
      v22 = v7;
      LOBYTE(v7) = 1;
    }
    if ( (_BYTE)v7 )
    {
      memset_0(v2, 0, ChangeStamp[0]);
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
              WPP_SF__guid_(*(_QWORD *)(v10 + 16), 42LL, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, v2);
              v10 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v10 != &WPP_GLOBAL_Control && (*(_BYTE *)(v10 + 28) & 4) != 0 )
              WPP_SF_LLLL(*(_QWORD *)(v10 + 16), 43LL, v9, v2[4], v2[5], v2[6], v2[7]);
          }
        }
        *(_OWORD *)((char *)this + 236) = *((_OWORD *)v2 + 1);
        *(_OWORD *)((char *)this + 252) = *(_OWORD *)v2;
        v11 = v2[8];
        v6 = WPP_GLOBAL_Control;
        if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
        {
          LODWORD(Buffera) = *((_QWORD *)this + 24);
          WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Cu, v9, v11, Buffera);
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_DWORD)v11 )
        {
          v12 = v2 + 9;
          v13 = v11;
          while ( 1 )
          {
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_DD(*(_QWORD *)(v6 + 16), 45LL, v9, v12, v12[4], v12[5]);
            ChangeStamp[0] = 604;
            v14 = NtQueryWnfStateData((PCWNF_STATE_NAME)v12 + 2, 0LL, 0LL, &ChangeStamp[1], v25, ChangeStamp);
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
              && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
            {
              LODWORD(Bufferb) = ChangeStamp[0];
              WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x2Eu, v9, v14, Bufferb);
              v6 = WPP_GLOBAL_Control;
            }
            if ( v14 < 0 || ChangeStamp[0] < 0x25C )
            {
              if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control || (*(_BYTE *)(v6 + 28) & 1) == 0 )
                goto LABEL_52;
              WPP_SF_(*(_QWORD *)(v6 + 16), 0x31u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids);
              goto LABEL_51;
            }
            std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
              (char *)this + 184,
              &v21,
              v12);
            v15 = v21;
            if ( v21 != *((_QWORD *)this + 23) )
              goto LABEL_37;
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF__guid_(*(_QWORD *)(v6 + 16), 47LL, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids, v12);
            if ( (int)CWcmListener::_AddNetworkInterfaceMapEntry(
                        this,
                        (const struct _GUID *)v12,
                        *(WNF_STATE_NAME *)(v12 + 4)) >= 0 )
              break;
            v6 = WPP_GLOBAL_Control;
            if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control
              || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
            {
              goto LABEL_52;
            }
            WPP_SF__guid_(
              *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
              48LL,
              &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids,
              v12);
LABEL_51:
            v6 = WPP_GLOBAL_Control;
LABEL_52:
            v12 += 6;
            if ( !--v13 )
              goto LABEL_65;
          }
          v15 = *(_QWORD *)std::_Tree<std::_Tmap_traits<_GUID,_INTERFACE_PROPERTIES,std::less<_GUID>,std::allocator<std::pair<_GUID const,_INTERFACE_PROPERTIES>>,0>>::find(
                             (char *)this + 184,
                             v24,
                             v12);
          v21 = v15;
          if ( v15 == *((_QWORD *)this + 23) )
            goto LABEL_51;
LABEL_37:
          CWcmListener::_UpdateNetworkInterfaceMapEntry(this, v15, v25);
          goto LABEL_51;
        }
        goto LABEL_65;
      }
      v6 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
        goto LABEL_68;
      if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
        goto LABEL_65;
      LODWORD(Buffera) = ChangeStamp[0];
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x32u, ChangeStamp[0], v8, Buffera);
      goto LABEL_64;
    }
    v6 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control )
      goto LABEL_68;
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_65;
    v16 = 51;
LABEL_63:
    WPP_SF_(*(_QWORD *)(v6 + 16), v16, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids);
LABEL_64:
    v6 = WPP_GLOBAL_Control;
    goto LABEL_65;
  }
  if ( (_UNKNOWN *)v6 == &WPP_GLOBAL_Control )
    goto LABEL_68;
  if ( (*(_BYTE *)(v6 + 28) & 1) != 0 )
  {
    v16 = 52;
    goto LABEL_63;
  }
LABEL_65:
  if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v6 + 16), 0x35u, &WPP_7fb2939d006b3d247fcedf25c215d122_Traceguids);
LABEL_68:
  Microsoft::WRL::Wrappers::Details::SyncLockCriticalSection::InternalUnlock(v23);
  if ( v2 )
    CoTaskMemFree(v2);
}
