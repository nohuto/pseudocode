/*
 * XREFs of ?_UpdateNetworkInterfaceMapEntry@CWcmListener@@IEAAXV?$_Tree_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@UINTERFACE_PROPERTIES@@@std@@@std@@@std@@@std@@PEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801F1E5C
 * Callers:
 *     ?_UpdateMap@CWcmListener@@IEAAXXZ @ 0x1801F1918 (-_UpdateMap@CWcmListener@@IEAAXXZ.c)
 *     ?_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z @ 0x1801F3350 (-_ProcessWnfWcmInterfaceDetailChange@CWcmListener@@IEAAXKPEAU_WCM_WNF_INTERFACE_STATE@@@Z.c)
 * Callees:
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180067668 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?CompareOrdinal@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAEBV123@@Z @ 0x1800A5DB0 (-CompareOrdinal@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@QEBAHAE.c)
 *     WPP_SF_ @ 0x1801D2904 (WPP_SF_.c)
 *     WPP_SF_D @ 0x1801D2930 (WPP_SF_D.c)
 *     WPP_SF_dD @ 0x1801D2BF0 (WPP_SF_dD.c)
 *     ??4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z @ 0x1801EFED4 (--4INTERFACE_PROPERTIES@@QEAAAEAU0@AEBU0@@Z.c)
 *     WPP_SF_DD @ 0x1801EFFB4 (WPP_SF_DD_ea_1801EFFB4.c)
 *     WPP_SF_LL @ 0x1801F0010 (WPP_SF_LL.c)
 *     WPP_SF_LLLL @ 0x1801F006C (WPP_SF_LLLL.c)
 *     WPP_SF_LLLLLLLL @ 0x1801F00DC (WPP_SF_LLLLLLLL.c)
 *     WPP_SF__guid_LS @ 0x1801F0378 (WPP_SF__guid_LS.c)
 *     WPP_SF_l @ 0x1801F0530 (WPP_SF_l.c)
 *     ?_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROPERTIES@@U_WNF_STATE_NAME@@@Z @ 0x1801F1610 (-_NetworkInterfaceMapEntryMonitorSignalStrength@CWcmListener@@IEAAJAEBU_GUID@@PEAUINTERFACE_PROP.c)
 *     ?_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z @ 0x1801F39E0 (-_QueueEvent@CWcmListener@@IEAAXW4EventType@@AEBU_GUID@@J@Z.c)
 *     ?CalcSignalStrength@@YA?AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z @ 0x1801F4E28 (-CalcSignalStrength@@YA-AW4_WIRELESS_SIGNAL_STRENGTH@@W4_WCM_MEDIA_TYPE@@K@Z.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CWcmListener::_UpdateNetworkInterfaceMapEntry(CWcmListener *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rdi
  __int64 v4; // rbx
  __int64 v5; // rcx
  __int64 v6; // rsi
  unsigned __int8 v7; // r14
  bool v8; // al
  int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // r8
  __int64 v12; // r10
  NTSTATUS v13; // eax
  int v14; // eax
  PVOID Buffer; // [rsp+20h] [rbp-E8h]
  PVOID Buffera; // [rsp+20h] [rbp-E8h]
  PULONG BufferSize; // [rsp+28h] [rbp-E0h]
  __int64 v18; // [rsp+30h] [rbp-D8h]
  int v19; // [rsp+60h] [rbp-A8h]
  ULONG ChangeStamp[3]; // [rsp+64h] [rbp-A4h] BYREF
  _DWORD v21[3]; // [rsp+70h] [rbp-98h] BYREF
  char v22; // [rsp+7Ch] [rbp-8Ch]
  char v23; // [rsp+7Dh] [rbp-8Bh]
  char v24; // [rsp+7Eh] [rbp-8Ah]
  LPVOID pv[2]; // [rsp+80h] [rbp-88h] BYREF
  __int64 v26; // [rsp+90h] [rbp-78h]
  __int64 v27; // [rsp+98h] [rbp-70h]
  __int64 v28; // [rsp+A0h] [rbp-68h]
  int v29; // [rsp+A8h] [rbp-60h]
  char v30; // [rsp+ACh] [rbp-5Ch]
  char v31; // [rsp+ADh] [rbp-5Bh]
  char v32; // [rsp+AEh] [rbp-5Ah]
  char v33; // [rsp+AFh] [rbp-59h]
  int v34; // [rsp+B0h] [rbp-58h]
  __int64 v35; // [rsp+B8h] [rbp-50h]
  __int64 v36; // [rsp+C0h] [rbp-48h]
  __int64 v37; // [rsp+D0h] [rbp-38h]
  __int64 v39; // [rsp+118h] [rbp+10h] BYREF
  __int64 v40; // [rsp+120h] [rbp+18h] BYREF
  __int64 v41; // [rsp+128h] [rbp+20h]

  v40 = a3;
  v39 = a2;
  v37 = -2LL;
  v3 = a3;
  v4 = a2;
  v5 = WPP_GLOBAL_Control;
  if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control )
  {
    if ( (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      WPP_SF__guid_LS(
        *(_QWORD *)(WPP_GLOBAL_Control + 16LL),
        a2,
        a3,
        a3,
        *(_DWORD *)(a3 + 16),
        (const WCHAR *)(a3 + 76));
      v5 = WPP_GLOBAL_Control;
    }
    if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
    {
      if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
      {
        LODWORD(BufferSize) = *(_DWORD *)(v3 + 28);
        LODWORD(Buffer) = *(_DWORD *)(v3 + 24);
        WPP_SF_LLLL(*(_QWORD *)(v5 + 16), 0x37u, a3, *(_DWORD *)(v3 + 20), Buffer, BufferSize, *(_DWORD *)(v3 + 32));
        v5 = WPP_GLOBAL_Control;
      }
      if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
      {
        if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
        {
          LODWORD(v18) = *(_DWORD *)(v3 + 48);
          LODWORD(BufferSize) = *(_DWORD *)(v3 + 44);
          LODWORD(Buffer) = *(_DWORD *)(v3 + 40);
          WPP_SF_LLLLLLLL(
            *(_QWORD *)(v5 + 16),
            a2,
            a3,
            *(_DWORD *)(v3 + 36),
            Buffer,
            BufferSize,
            v18,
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
            LODWORD(Buffer) = *(_DWORD *)(v3 + 60);
            WPP_SF_LL(*(_QWORD *)(v5 + 16), a2, a3, *(_DWORD *)(v3 + 56), Buffer);
            v5 = WPP_GLOBAL_Control;
          }
          if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control )
          {
            if ( (*(_BYTE *)(v5 + 28) & 4) != 0 )
            {
              LODWORD(Buffer) = *(_DWORD *)(v3 + 600);
              WPP_SF_DD(*(_QWORD *)(v5 + 16), a2, a3, *(_DWORD *)(v3 + 596), Buffer);
              v5 = WPP_GLOBAL_Control;
            }
            if ( (_UNKNOWN *)v5 != &WPP_GLOBAL_Control && (*(_BYTE *)(v5 + 28) & 4) != 0 )
              WPP_SF_(*(_QWORD *)(v5 + 16), 0x3Bu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
          }
        }
      }
    }
  }
  try
  {
    *(_OWORD *)pv = 0LL;
    v26 = 0LL;
    v6 = v4 + 48;
    v41 = v4 + 48;
    INTERFACE_PROPERTIES::operator=((__int64)v21, v4 + 48);
  }
  catch ( ... )
  {
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      v14 = wil::ResultFromCaughtException((wil *)&WPP_GLOBAL_Control);
      WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Cu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v14);
    }
    v3 = v40;
    v4 = v39;
    v6 = v41;
  }
  if ( *(_DWORD *)(v3 + 16) == 1 )
    goto LABEL_25;
  if ( *(_DWORD *)(v3 + 16) == 2 )
  {
    *(_DWORD *)(v4 + 56) = 2;
    goto LABEL_24;
  }
  if ( *(_DWORD *)(v3 + 16) != 3 )
  {
LABEL_25:
    v7 = 1;
    *(_DWORD *)(v4 + 56) = 1;
    goto LABEL_26;
  }
  *(_DWORD *)(v4 + 56) = 3;
LABEL_24:
  v7 = 1;
LABEL_26:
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
    *(_DWORD *)(v4 + 48) = 3;
  else
    *(_DWORD *)v6 = (*(_DWORD *)(v3 + 48) == 1) + 1;
  v8 = *(_DWORD *)(v3 + 56) == 1 || *(_DWORD *)(v3 + 60) == 1;
  *(_BYTE *)(v4 + 60) = v8;
  *(_BYTE *)(v4 + 61) = *(_DWORD *)(v3 + 64) == 1;
  *(_BYTE *)(v4 + 62) = *(_DWORD *)(v3 + 52) == 1;
  *(_BYTE *)(v4 + 108) = *(_DWORD *)(v3 + 68) == 1;
  *(_BYTE *)(v4 + 109) = *(_DWORD *)(v3 + 72) == 1;
  v9 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         v4 + 64,
         (const unsigned __int16 *)(v3 + 76),
         0xFFFFFFFFFFFFFFFFuLL);
  v19 = v9;
  if ( v9 < 0 )
  {
    v12 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control == &WPP_GLOBAL_Control || (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) == 0 )
      goto LABEL_46;
    WPP_SF_D(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Du, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids, v9);
  }
  v12 = WPP_GLOBAL_Control;
LABEL_46:
  if ( *((_BYTE *)a1 + 232) && (unsigned int)(*(_DWORD *)(v3 + 16) - 2) <= 1 )
  {
    LODWORD(v39) = 0;
    LODWORD(v40) = 4;
    v13 = NtQueryWnfStateData((PCWNF_STATE_NAME)(v3 + 596), 0LL, 0LL, ChangeStamp, &v39, (PULONG)&v40);
    LODWORD(v41) = v13;
    v12 = WPP_GLOBAL_Control;
    if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 4) != 0 )
    {
      LODWORD(Buffera) = v40;
      WPP_SF_dD(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Eu, v11, v13, Buffera);
      v12 = WPP_GLOBAL_Control;
      v13 = v41;
    }
    if ( v13 >= 0 && (unsigned int)v40 >= 4 )
    {
      *(_DWORD *)(v4 + 104) = CalcSignalStrength(*(unsigned int *)(v4 + 56), (unsigned int)v39);
      v12 = WPP_GLOBAL_Control;
    }
    if ( !*(_QWORD *)(v4 + 96) )
    {
      if ( (int)CWcmListener::_NetworkInterfaceMapEntryMonitorSignalStrength(
                  a1,
                  (const struct _GUID *)v3,
                  (struct INTERFACE_PROPERTIES *)v6,
                  *(struct _WNF_STATE_NAME *)(v3 + 596)) >= 0 )
      {
LABEL_59:
        v12 = WPP_GLOBAL_Control;
        goto LABEL_60;
      }
      v12 = WPP_GLOBAL_Control;
      if ( (_UNKNOWN *)WPP_GLOBAL_Control != &WPP_GLOBAL_Control && (*(_BYTE *)(WPP_GLOBAL_Control + 28LL) & 1) != 0 )
      {
        WPP_SF_(*(_QWORD *)(WPP_GLOBAL_Control + 16LL), 0x3Fu, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
        goto LABEL_59;
      }
    }
  }
LABEL_60:
  if ( v21[0] == *(_DWORD *)v6
    && v21[1] == *(_DWORD *)(v6 + 4)
    && v21[2] == *(_DWORD *)(v6 + 8)
    && v22 == *(_BYTE *)(v6 + 12)
    && v23 == *(_BYTE *)(v6 + 13)
    && v24 == *(_BYTE *)(v6 + 14) )
  {
    if ( Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CompareOrdinal(
           (const WCHAR **)pv,
           (const WCHAR **)(v6 + 16)) == 2
      && v27 == *(_QWORD *)(v6 + 40)
      && v28 == *(_QWORD *)(v6 + 48)
      && v29 == *(_DWORD *)(v6 + 56)
      && v30 == *(_BYTE *)(v6 + 60)
      && v31 == *(_BYTE *)(v6 + 61)
      && v32 == *(_BYTE *)(v6 + 62)
      && v33 == *(_BYTE *)(v6 + 63)
      && v34 == *(_DWORD *)(v6 + 64)
      && v35 == *(_QWORD *)(v6 + 72)
      && v36 == *(_QWORD *)(v6 + 80) )
    {
      v7 = 0;
    }
    v12 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v12 != &WPP_GLOBAL_Control && (*(_BYTE *)(v12 + 28) & 4) != 0 )
  {
    WPP_SF_l(*(_QWORD *)(v12 + 16), v10, v11, v7);
    v12 = WPP_GLOBAL_Control;
  }
  if ( v19 >= 0 && *(_BYTE *)(v4 + 111) && v7 )
  {
    CWcmListener::_QueueEvent(a1, 4LL, v3);
    v12 = WPP_GLOBAL_Control;
  }
  if ( (_UNKNOWN *)v12 != &WPP_GLOBAL_Control && (*(_BYTE *)(v12 + 28) & 4) != 0 )
    WPP_SF_(*(_QWORD *)(v12 + 16), 0x41u, &WPP_79d84d347548332ac50d7810e9b4f7e1_Traceguids);
  if ( pv[0] )
    CoTaskMemFree(pv[0]);
}
