/*
 * XREFs of ?GetSwitchUserCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@PEAU_CRED_PROV_CREDENTIAL@@@Z @ 0x140083568
 * Callers:
 *     ?RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@@PEAU_CRED_PROV_CREDENTIAL@@3PEAIPEAH@Z @ 0x1400232B0 (-RequestCredentials@@YAKPEAU_WLSM_GLOBAL_CONTEXT@@W4_WLUI_REQUEST_REASON@@W4_WLUI_REQUEST_FLAGS@.c)
 *     ?WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z @ 0x1400235B0 (-WLGeneric_Welcome_Execute@@YAKPEAU_StateMachineCallContext@@@Z.c)
 * Callees:
 *     ?MemoryFree@@YAXPEAX@Z @ 0x140002FC0 (-MemoryFree@@YAXPEAX@Z.c)
 *     ?FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140031DAC (-FreeInternalSwitchUserLogonInfo@CGlobalStore@@AEAAXPEAPEAU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     UHHeapFree @ 0x1400326B8 (UHHeapFree.c)
 *     ?WLAlloc@@YAPEAX_K@Z @ 0x14003298C (-WLAlloc@@YAPEAX_K@Z.c)
 *     __security_check_cookie @ 0x14004A090 (__security_check_cookie.c)
 *     memcpy_0 @ 0x14004E95E (memcpy_0.c)
 *     memset_0 @ 0x14004E976 (memset_0.c)
 *     WPP_SF_ @ 0x14006426C (WPP_SF_.c)
 *     WPP_SF_d @ 0x140064290 (WPP_SF_d.c)
 *     ?DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140065D14 (-DeserializeSwitchUserLogonInfo@CGlobalStore@@SAKPEAEPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z @ 0x140066078 (-GetSizeSwitchUserLogonInfo@CGlobalStore@@SAKPEAU_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z @ 0x140066290 (-SetCredentialContext@CGlobalStore@@QEAAJPEBGW4CredentialContextType@1@@Z.c)
 *     ?SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z @ 0x14006643C (-SetPostSwitchUserLogonInfo@CGlobalStore@@QEAAKU_INTERNAL_SWITCH_USER_LOGON_INFO@1@@Z.c)
 *     ?UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z @ 0x140066720 (-UpdateProfileBufferInternalPointers@CGlobalStore@@SAXPEAU_MSV1_0_INTERACTIVE_PROFILE@@_KK@Z.c)
 *     ??$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z @ 0x140082464 (--$GetSwitchUserCredentials@_NAEAK@WinlogonProvider@@SAX$$QEA_NAEAK@Z.c)
 *     WmsgGetSwitchUserLogonInfo @ 0x140092E50 (WmsgGetSwitchUserLogonInfo.c)
 */

__int64 __fastcall GetSwitchUserCredentials(struct _WLSM_GLOBAL_CONTEXT *a1, struct _CRED_PROV_CREDENTIAL *a2)
{
  char *v4; // rbx
  int v5; // edi
  CMachine *v6; // rcx
  unsigned int SwitchUserLogonInfo; // eax
  int v8; // edi
  CMachine *v9; // rcx
  unsigned __int16 v10; // dx
  int v11; // r9d
  unsigned int SizeSwitchUserLogonInfo; // eax
  __int64 v13; // rcx
  __int64 v14; // rdi
  void *v15; // rax
  __int64 v16; // rax
  void *v17; // rdi
  __int64 v18; // rax
  void *v19; // rdi
  unsigned int v21; // [rsp+30h] [rbp-D0h] BYREF
  bool v22[4]; // [rsp+34h] [rbp-CCh] BYREF
  struct CGlobalStore::_SWITCH_USER_LOGON_INFO *v23; // [rsp+38h] [rbp-C8h] BYREF
  unsigned int v24; // [rsp+40h] [rbp-C0h] BYREF
  HANDLE v25; // [rsp+48h] [rbp-B8h] BYREF
  _OWORD v26[7]; // [rsp+50h] [rbp-B0h] BYREF
  __int128 v27; // [rsp+C0h] [rbp-40h] BYREF
  HANDLE hObject[2]; // [rsp+D0h] [rbp-30h]
  __int128 v29; // [rsp+E0h] [rbp-20h]
  __int128 v30; // [rsp+F0h] [rbp-10h]
  __int128 v31; // [rsp+100h] [rbp+0h]
  PSID Sid[2]; // [rsp+110h] [rbp+10h] BYREF
  size_t Size[2]; // [rsp+120h] [rbp+20h] BYREF

  v4 = 0LL;
  v5 = *(_DWORD *)(*((_QWORD *)a1 + 2) + 264LL);
  v24 = 0;
  v23 = 0LL;
  v25 = 0LL;
  memset_0(&v27, 0, 0x70uLL);
  v6 = WPP_GLOBAL_Control;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x42u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    v6 = WPP_GLOBAL_Control;
  }
  if ( (unsigned int)(v5 - 1) > 0xFFFFFFFD )
  {
    if ( v6 != (CMachine *)&WPP_GLOBAL_Control && (*((_DWORD *)v6 + 7) & 0x1000) != 0 && *((_BYTE *)v6 + 25) >= 2u )
      WPP_SF_d(*((_QWORD *)v6 + 2), 0x43u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v5);
    v8 = 87;
    v21 = 87;
    goto LABEL_62;
  }
  SwitchUserLogonInfo = WmsgGetSwitchUserLogonInfo(
                          v5,
                          *(_QWORD *)(*((_QWORD *)a1 + 2) + 256LL),
                          (unsigned int)&v25,
                          (unsigned int)&v24,
                          (__int64)&v23);
  v21 = SwitchUserLogonInfo;
  v8 = SwitchUserLogonInfo;
  if ( SwitchUserLogonInfo )
  {
    v9 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v10 = 68;
LABEL_11:
      v11 = SwitchUserLogonInfo;
LABEL_12:
      WPP_SF_d(*((_QWORD *)v9 + 2), v10, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids, v11);
LABEL_56:
      v8 = v21;
      goto LABEL_62;
    }
    goto LABEL_62;
  }
  if ( !v23 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x45u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    }
    v21 = 2;
LABEL_63:
    CGlobalStore::FreeInternalSwitchUserLogonInfo(
      *(HANDLE **)a1,
      (struct CGlobalStore::_INTERNAL_SWITCH_USER_LOGON_INFO **)(*(_QWORD *)a1 + 136LL));
    goto LABEL_64;
  }
  if ( a2 )
  {
    SizeSwitchUserLogonInfo = CGlobalStore::GetSizeSwitchUserLogonInfo(v23);
    v4 = (char *)WLAlloc(SizeSwitchUserLogonInfo);
    SwitchUserLogonInfo = CGlobalStore::DeserializeSwitchUserLogonInfo(
                            v23,
                            (struct CGlobalStore::_SWITCH_USER_LOGON_INFO *)v4);
    v21 = SwitchUserLogonInfo;
    v8 = SwitchUserLogonInfo;
    if ( SwitchUserLogonInfo )
    {
      v9 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v10 = 71;
        goto LABEL_11;
      }
    }
    else
    {
      v27 = *(_OWORD *)(v4 + 8);
      hObject[0] = v25;
      v25 = 0LL;
      hObject[1] = *((HANDLE *)v4 + 3);
      v29 = *((_OWORD *)v4 + 2);
      v30 = *((_OWORD *)v4 + 3);
      v31 = *((_OWORD *)v4 + 4);
      LODWORD(Sid[0]) = *((_DWORD *)v4 + 20);
      if ( ConvertStringSidToSidW(*((LPCWSTR *)v4 + 13), &Sid[1]) )
      {
        LODWORD(Size[0]) = 0;
        HIDWORD(Size[0]) = *((_DWORD *)v4 + 28);
        Size[1] = (size_t)WLAlloc(HIDWORD(Size[0]));
        memcpy_0((void *)Size[1], *((const void **)v4 + 16), HIDWORD(Size[0]));
        CGlobalStore::UpdateProfileBufferInternalPointers(
          (struct _MSV1_0_INTERACTIVE_PROFILE *)Size[1],
          *((_QWORD *)v4 + 16),
          HIDWORD(Size[0]));
        v13 = *(_QWORD *)a1;
        v26[0] = v27;
        v26[2] = v29;
        v26[1] = *(_OWORD *)hObject;
        v26[4] = v31;
        v26[3] = v30;
        v26[6] = *(_OWORD *)Size;
        v26[5] = *(_OWORD *)Sid;
        SwitchUserLogonInfo = CGlobalStore::SetPostSwitchUserLogonInfo(v13, v26);
        v21 = SwitchUserLogonInfo;
        v8 = SwitchUserLogonInfo;
        if ( SwitchUserLogonInfo )
        {
          v9 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
            && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
            && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
          {
            v10 = 73;
            goto LABEL_11;
          }
        }
        else
        {
          hObject[0] = 0LL;
          Sid[1] = 0LL;
          Size[1] = 0LL;
          if ( !*((_DWORD *)v4 + 34) )
            goto LABEL_47;
          v8 = CGlobalStore::SetCredentialContext(*(_QWORD *)a1, *((_WORD **)v4 + 18), 1);
          if ( (v8 & 0x1FFF0000) == 0x70000 )
            v8 = (unsigned __int16)v8;
          v21 = v8;
          if ( v8 )
          {
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v10 = 74;
              v11 = v8;
              goto LABEL_12;
            }
          }
          else
          {
LABEL_47:
            v14 = *((_QWORD *)v4 + 20);
            v15 = WLAlloc(*(unsigned int *)(v14 + 8));
            if ( v15 )
            {
              *(_OWORD *)a2 = *(_OWORD *)v14;
              *((_QWORD *)a2 + 2) = v15;
              memcpy_0(v15, *(const void **)(v14 + 16), *(unsigned int *)(v14 + 8));
              v16 = *((_QWORD *)v4 + 20);
              if ( v16 )
              {
                v17 = *(void **)(v16 + 16);
                if ( v17 )
                  memset(v17, 0, *(unsigned int *)(v16 + 8));
              }
              *((_QWORD *)v4 + 20) = 0LL;
              *((_DWORD *)v4 + 38) = 0;
              goto LABEL_56;
            }
            SwitchUserLogonInfo = GetLastError();
            v8 = SwitchUserLogonInfo;
            v21 = SwitchUserLogonInfo;
            v9 = WPP_GLOBAL_Control;
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              v10 = 75;
              goto LABEL_11;
            }
          }
        }
      }
      else
      {
        SwitchUserLogonInfo = GetLastError();
        v8 = SwitchUserLogonInfo;
        v21 = SwitchUserLogonInfo;
        v9 = WPP_GLOBAL_Control;
        if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v10 = 72;
          goto LABEL_11;
        }
      }
    }
LABEL_62:
    if ( !v8 )
      goto LABEL_64;
    goto LABEL_63;
  }
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_DWORD *)WPP_GLOBAL_Control + 7) & 0x1000) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 5u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 0x46u, (__int64)&WPP_7169cfbd9664369997bf593dad83c208_Traceguids);
    goto LABEL_56;
  }
LABEL_64:
  if ( hObject[0] )
    CloseHandle(hObject[0]);
  if ( Sid[1] )
    RtlFreeSid(Sid[1]);
  if ( Size[1] )
    UHHeapFree((LPVOID *)&Size[1]);
  if ( v25 )
    CloseHandle(v25);
  if ( v23 )
  {
    memset(v23, 0, v24);
    MemoryFree(v23);
    v23 = 0LL;
  }
  if ( v4 )
  {
    v18 = *((_QWORD *)v4 + 20);
    if ( v18 )
    {
      v19 = *(void **)(v18 + 16);
      if ( v19 )
        memset(v19, 0, *(unsigned int *)(v18 + 8));
    }
    LocalFree(v4);
  }
  v22[0] = a2 == 0LL;
  WinlogonProvider::GetSwitchUserCredentials<bool,unsigned long &>((__int64)v22, (__int64)&v21);
  return v21;
}
