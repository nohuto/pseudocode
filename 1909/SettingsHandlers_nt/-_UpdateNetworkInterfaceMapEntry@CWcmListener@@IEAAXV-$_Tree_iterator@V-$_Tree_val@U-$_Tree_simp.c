/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@U_INTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180201614
 * Callers:
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x180200484 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1802010FC (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 * Callees:
 *     ?_Free@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ @ 0x1800DCBB8 (-_Free@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAXXZ.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x1800E0BE4 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     WPP_SF_ @ 0x1801E4BEC (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801E4C18 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x1801E4EB0 (WPP_SF_dD.c)
 *     ??4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1801FE6EC (--4_INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     ??8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z @ 0x1801FE7A0 (--8_INTERFACE_PROPERTIES@@QEAA_NAEBU0@@Z.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1802000D8 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAU_INTERFACE_PRO.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x180200BE8 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     WPP_SF_DD @ 0x18020263C (WPP_SF_DD_ea_18020263C.c)
 *     WPP_SF_LL @ 0x180202698 (WPP_SF_LL.c)
 *     WPP_SF_LLLL @ 0x1802026F4 (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x180202764 (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x1802029F8 (WPP_SF__guid_LS.c)
 *     WPP_SF_l @ 0x180202BA0 (WPP_SF_l.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x180202C38 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  struct _INTERFACE_PROPERTIES *v6; // r13
  int v7; // eax
  int v8; // r13d
  NTSTATUS v9; // eax
  int v10; // r13d
  __int64 v11; // rdx
  bool v12; // si
  __int64 v13; // r8
  __int64 v14; // rcx
  int v15; // r9d
  PVOID Buffer; // [rsp+20h] [rbp-E8h]
  struct _INTERFACE_PROPERTIES *v17; // [rsp+60h] [rbp-A8h]
  ULONG ChangeStamp; // [rsp+68h] [rbp-A0h] BYREF
  __int64 v19; // [rsp+70h] [rbp-98h]
  _BYTE v20[16]; // [rsp+80h] [rbp-88h] BYREF
  __int128 v21; // [rsp+90h] [rbp-78h] BYREF
  __int64 v22; // [rsp+A0h] [rbp-68h]
  __int64 BufferSize; // [rsp+118h] [rbp+10h] BYREF
  __int64 v25; // [rsp+120h] [rbp+18h]
  unsigned int v26; // [rsp+128h] [rbp+20h] BYREF

  v25 = a3;
  BufferSize = a2;
  v19 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_LS(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), a2, a3, a3, *(_DWORD *)(a3 + 16), a3 + 76);
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
      {
        WPP_SF_LLLL(
          *(_QWORD *)(v5 + 16),
          55LL,
          a3,
          *(unsigned int *)(v3 + 20),
          *(_DWORD *)(v3 + 24),
          *(_DWORD *)(v3 + 28),
          *(_DWORD *)(v3 + 32));
        v5 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
        {
          WPP_SF_LLLLLLLL(
            *(_QWORD *)(v5 + 16),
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
          v5 = WPP_GLOBAL_Control;
        }
        if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
        {
          if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
          {
            WPP_SF_LL(*(_QWORD *)(v5 + 16), a2, a3, *(unsigned int *)(v3 + 56), *(_DWORD *)(v3 + 60));
            v5 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
            {
              WPP_SF_DD(*(_QWORD *)(v5 + 16), a2, a3, *(unsigned int *)(v3 + 596), *(_DWORD *)(v3 + 600));
              v5 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF_(*(_QWORD *)(v5 + 16), 0x3Bu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
          }
        }
      }
    }
  }
  try
  {
    v21 = 0LL;
    v22 = 0LL;
    v6 = (struct _INTERFACE_PROPERTIES *)(v4 + 48);
    v17 = (struct _INTERFACE_PROPERTIES *)(v4 + 48);
    _INTERFACE_PROPERTIES::operator=((__int64)v20, v4 + 48);
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v15 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v15);
    }
    v3 = v25;
    v4 = BufferSize;
    v6 = v17;
  }
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_24;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(v4 + 56) = 2;
    goto LABEL_25;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
  {
LABEL_24:
    *(_DWORD *)(v4 + 56) = 1;
    goto LABEL_25;
  }
  *(_DWORD *)(v4 + 56) = 3;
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
    *(_DWORD *)(v4 + 48) = 3;
  }
  else if ( *(_DWORD *)(v3 + 48) == 1 )
  {
    *(_DWORD *)v6 = 2;
  }
  else
  {
    *(_DWORD *)(v4 + 48) = 1;
  }
  *(_BYTE *)(v4 + 60) = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(v4 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(v4 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(v4 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(v4 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v7 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v4 + 64,
         (char *)(v3 + 76),
         0xFFFFFFFFFFFFFFFFuLL);
  v8 = v7;
  LODWORD(v25) = v7;
  if ( v7 < 0
    && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
    && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
  {
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Du, &WPP_95456f6d014030f212baf7d12175a183_Traceguids, v7);
  }
  if ( *((_BYTE *)a1 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    v26 = 0;
    LODWORD(BufferSize) = 4;
    v9 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, &ChangeStamp, &v26, (PULONG)&BufferSize);
    v10 = v9;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffer) = BufferSize;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Eu, (unsigned int)BufferSize, v9, Buffer);
    }
    if ( v10 >= 0 && (unsigned int)BufferSize >= 4 )
      *(_DWORD *)(v4 + 104) = CalcSignalStrength(*(unsigned int *)(v4 + 56), v26);
    if ( !*(_QWORD *)(v4 + 96)
      && (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                a1,
                (const struct _GUID *)v3,
                v17,
                *(struct _WNF_STATE_NAME *)(v3 + 596)) < 0
      && (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control
      && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
    {
      WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
    }
    v8 = v25;
  }
  v12 = !_INTERFACE_PROPERTIES::operator==((__int64)v20, v4 + 48);
  v14 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
  {
    WPP_SF_l(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), v11, v13, v12);
    v14 = WPP_GLOBAL_Control;
  }
  if ( v8 >= 0 && *(_BYTE *)(v4 + 111) && v12 )
  {
    CWcmListener::_QueueEvent((__int64)a1, 4, (__int128 *)v3, 0);
    v14 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v14 != &WPP_GLOBAL_Control && (*(_BYTE *)(v14 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v14 + 16), 0x41u, &WPP_95456f6d014030f212baf7d12175a183_Traceguids);
  Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Free((__int64)&v21);
}
