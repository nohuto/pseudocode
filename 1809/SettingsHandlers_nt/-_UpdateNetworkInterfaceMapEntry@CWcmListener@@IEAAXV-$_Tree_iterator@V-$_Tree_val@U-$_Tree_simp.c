/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022EBA4
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x18022DA00 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x18022E678 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800BE640 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800C37C4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_ @ 0x1802115CC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1802115F8 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x180211890 (WPP_SF_dD.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x18022BC2C (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x18022BCE0 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x18022D64C (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x18022E164 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     WPP_SF_DD @ 0x18022FBAC (WPP_SF_DD_ea_18022FBAC.c)
 *     WPP_SF_LL @ 0x18022FC08 (WPP_SF_LL.c)
 *     WPP_SF_LLLL @ 0x18022FC64 (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x18022FCD4 (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x18022FF68 (WPP_SF__guid_LS.c)
 *     WPP_SF_l @ 0x180230110 (WPP_SF_l.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x1802301A8 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // r13
  __int64 v6; // rcx
  struct _INTERFACE_PROPERTIES *v7; // r13
  bool v8; // al
  int v9; // eax
  NTSTATUS v10; // eax
  __int64 v11; // rdx
  bool v12; // si
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // r9d
  PVOID Buffer; // [rsp+20h] [rbp-E8h]
  int v17; // [rsp+60h] [rbp-A8h]
  __int64 v18; // [rsp+68h] [rbp-A0h]
  ULONG ChangeStamp; // [rsp+70h] [rbp-98h] BYREF
  __int64 v20; // [rsp+78h] [rbp-90h]
  _BYTE v21[16]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v22; // [rsp+90h] [rbp-78h] BYREF
  __int64 v23; // [rsp+A0h] [rbp-68h]
  __int64 v25; // [rsp+118h] [rbp+10h] BYREF
  __int64 BufferSize; // [rsp+120h] [rbp+18h] BYREF
  __int64 v27; // [rsp+128h] [rbp+20h]

  BufferSize = a3;
  v25 = a2;
  v20 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = a2;
  v18 = a2;
  v27 = a2;
  v6 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_LS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), a2, a3, a3, *(_DWORD *)(a3 + 16), a3 + 76);
      v6 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
      {
        WPP_SF_LLLL(
          *(_QWORD *)(v6 + 16),
          55LL,
          a3,
          *(unsigned int *)(v3 + 20),
          *(_DWORD *)(v3 + 24),
          *(_DWORD *)(v3 + 28),
          *(_DWORD *)(v3 + 32));
        v6 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
        {
          WPP_SF_LLLLLLLL(
            *(_QWORD *)(v6 + 16),
            a2,
            a3,
            *(unsigned int *)(v3 + 36),
            *(_DWORD *)(v3 + 40),
            *(_DWORD *)(v3 + 44),
            *(_DWORD *)(v3 + 48),
            *(_DWORD *)(v3 + 64),
            *(_DWORD *)(v3 + 52),
            *(_DWORD *)(v3 + 68),
            *(_DWORD *)(v3 + 72));
          v6 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
          {
            WPP_SF_LL(*(_QWORD *)(v6 + 16), a2, a3, *(unsigned int *)(v3 + 56), *(_DWORD *)(v3 + 60));
            v6 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v6 + 28) & 4) != 0 )
            {
              WPP_SF_DD(*(_QWORD *)(v6 + 16), a2, a3, *(unsigned int *)(v3 + 596), *(_DWORD *)(v3 + 600));
              v6 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v6 != &WPP_GLOBAL_Control && (*(_BYTE *)(v6 + 28) & 4) != 0 )
              WPP_SF_(*(_QWORD *)(v6 + 16), 0x3Bu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
          }
        }
      }
    }
  }
  try
  {
    v22 = 0LL;
    v23 = 0LL;
    _INTERFACE_PROPERTIES::operator=((__int64)v21, v4 + 48);
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v15 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v15);
    }
    v3 = BufferSize;
    v4 = v25;
    v5 = v27;
    v18 = v27;
  }
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_24;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(v5 + 56) = 2;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
  {
LABEL_24:
    *(_DWORD *)(v5 + 56) = 1;
    goto LABEL_25;
  }
  *(_DWORD *)(v5 + 56) = 3;
LABEL_25:
  if ( *(_DWORD *)(v3 + 20) == 1 || *(_DWORD *)(v3 + 24) == 1 )
  {
    *(_DWORD *)(v4 + 52) = 3;
  }
  else if ( *(_DWORD *)(v3 + 28) == 1 || *(_DWORD *)(v3 + 32) == 1 )
  {
    *(_DWORD *)(v4 + 52) = 2;
  }
  else
  {
    *(_DWORD *)(v4 + 52) = 1;
  }
  if ( *(_DWORD *)(v3 + 36) == 1 || *(_DWORD *)(v3 + 40) == 1 )
  {
    v7 = (struct _INTERFACE_PROPERTIES *)(v4 + 48);
    *(_DWORD *)(v4 + 48) = 3;
  }
  else
  {
    v7 = (struct _INTERFACE_PROPERTIES *)(v5 + 48);
    if ( *(_DWORD *)(v3 + 48) == 1 )
      *(_DWORD *)v7 = 2;
    else
      *(_DWORD *)v7 = 1;
  }
  v8 = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(v4 + 60) = v8;
  *(_BYTE *)(v4 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(v4 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(v4 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(v4 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v4 + 64,
         (char *)(v3 + 76),
         0xFFFFFFFFFFFFFFFFuLL);
  v17 = v9;
  if ( v9 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Du, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v9);
  }
  if ( *((_BYTE *)a1 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    LODWORD(v25) = 0;
    LODWORD(BufferSize) = 4;
    v10 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, &ChangeStamp, &v25, (PULONG)&BufferSize);
    LODWORD(v27) = v10;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = BufferSize;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Eu, (unsigned int)BufferSize, v10, Buffer);
      v10 = v27;
    }
    if ( v10 >= 0 && (unsigned int)BufferSize >= 4 )
      *(_DWORD *)(v4 + 104) = CalcSignalStrength(*(unsigned int *)(v18 + 56), (unsigned int)v25);
    if ( !*(_QWORD *)(v4 + 96)
      && (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                a1,
                (const struct _GUID *)v3,
                v7,
                *(struct _WNF_STATE_NAME *)(v3 + 596)) < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
    }
  }
  v12 = !_INTERFACE_PROPERTIES::operator==((__int64)v21, (__int64)v7);
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_l(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v11, v13, v12);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v17 >= 0 && *(_BYTE *)(v4 + 111) && v12 )
  {
    CWcmListener::_QueueEvent((__int64)a1, 4, (__int128 *)v3, 0);
    v14 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v14 + 16), 0x41u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v22);
}
