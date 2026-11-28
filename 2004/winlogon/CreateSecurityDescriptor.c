/*
 * XREFs of CreateSecurityDescriptor @ 0x140026340
 * Callers:
 *     ?AddUserToBNO@CUser@@QEAAKK@Z @ 0x140024E30 (-AddUserToBNO@CUser@@QEAAKK@Z.c)
 *     ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x140025DF0 (-InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTAN.c)
 *     ?WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z @ 0x140031760 (-WlAccessibilitypAclKeyForUser@@YAKPEAUHKEY__@@PEAX@Z.c)
 *     SetUserDesktopSecurity @ 0x140031A7C (SetUserDesktopSecurity.c)
 *     ?SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z @ 0x140031CD0 (-SetWinlogonDesktopSecurity@@YAKPEAUHDESK__@@@Z.c)
 *     ?AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z @ 0x140032278 (-AceListSetWinstaSecurity@@YAKPEAUHWINSTA__@@PEAXH@Z.c)
 * Callees:
 *     UHHeapFree @ 0x14000FAFC (UHHeapFree.c)
 *     WPP_SF_ @ 0x140061AE0 (WPP_SF_.c)
 *     WPP_SF_D @ 0x140061B0C (WPP_SF_D.c)
 */

void *__fastcall CreateSecurityDescriptor(__int64 a1, unsigned int a2)
{
  int v3; // r13d
  unsigned int v4; // edi
  ACL *v5; // rsi
  void *v6; // r15
  HANDLE ProcessHeap; // rax
  _QWORD *v8; // r12
  int v9; // r15d
  unsigned int v10; // esi
  HANDLE v11; // rax
  _WORD *v12; // rax
  _WORD *v13; // rbx
  ULONG v14; // r15d
  HANDLE v15; // rax
  ACL *v16; // rax
  unsigned int i; // ebx
  HANDLE v18; // rax
  void *v19; // rax
  CSession *v20; // rcx
  __int64 v21; // rdx
  void *v22; // rbx
  HANDLE v23; // rax
  HANDLE v24; // rax
  ULONG v26; // eax
  LPVOID v27; // [rsp+30h] [rbp-78h] BYREF
  NTSTATUS Acl; // [rsp+38h] [rbp-70h]
  int v29; // [rsp+3Ch] [rbp-6Ch]
  ACL *v30; // [rsp+40h] [rbp-68h] BYREF
  int v31; // [rsp+48h] [rbp-60h]
  int v32; // [rsp+4Ch] [rbp-5Ch]
  _QWORD *v33; // [rsp+50h] [rbp-58h]
  ULONG v34; // [rsp+58h] [rbp-50h]
  PSID SourceSid; // [rsp+60h] [rbp-48h]
  char v37; // [rsp+C0h] [rbp+18h]
  ULONG DestinationSidLength; // [rsp+C8h] [rbp+20h]

  v3 = -1073741801;
  Acl = -1073741801;
  v4 = 0;
  v5 = 0LL;
  v30 = 0LL;
  v6 = 0LL;
  v27 = 0LL;
  ProcessHeap = GetProcessHeap();
  v8 = HeapAlloc(ProcessHeap, 8u, 8LL * a2);
  v33 = v8;
  if ( v8 )
  {
    v9 = 0;
    v32 = 0;
    v10 = 0;
    v29 = 0;
    while ( v10 < a2 )
    {
      v37 = *(_BYTE *)(a1 + 16LL * v10 + 12);
      v31 = *(_DWORD *)(a1 + 16LL * v10 + 8);
      SourceSid = *(PSID *)(a1 + 16LL * v10);
      DestinationSidLength = RtlLengthSid(SourceSid);
      v34 = DestinationSidLength + 8;
      v11 = GetProcessHeap();
      v12 = HeapAlloc(v11, 8u, DestinationSidLength + 8);
      v13 = v12;
      if ( v12 )
      {
        *(_BYTE *)v12 = 0;
        v12[1] = (unsigned __int8)(DestinationSidLength + 8);
        *((_BYTE *)v12 + 1) = v37;
        *((_DWORD *)v12 + 1) = v31;
        RtlCopySid(DestinationSidLength, v12 + 4, SourceSid);
      }
      else if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
             && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
             && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 17LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
      v8[v10] = v13;
      if ( !v13 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 11LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
        }
        v5 = v30;
LABEL_35:
        v6 = v27;
        goto LABEL_47;
      }
      v9 += (unsigned __int16)v13[1];
      v32 = v9;
      v29 = ++v10;
    }
    v14 = v9 + 8;
    v15 = GetProcessHeap();
    v16 = (ACL *)HeapAlloc(v15, 8u, v14);
    v5 = v16;
    v30 = v16;
    if ( !v16 )
    {
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 12LL, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
      }
      goto LABEL_35;
    }
    Acl = RtlCreateAcl(v16, v14, 2u);
    for ( i = 0; ; ++i )
    {
      v29 = i;
      if ( i >= a2 )
        break;
      v3 = RtlAddAce(v5, 2u, 0, (PVOID)v8[i], *(unsigned __int16 *)(v8[i] + 2LL));
      Acl = v3;
      if ( v3 < 0 )
      {
        if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          WPP_SF_D(
            *((_QWORD *)WPP_GLOBAL_Control + 2),
            13LL,
            &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
            (unsigned int)v3);
        }
        goto LABEL_35;
      }
    }
    v18 = GetProcessHeap();
    v19 = HeapAlloc(v18, 8u, 0x28uLL);
    v6 = v19;
    v27 = v19;
    if ( v19 )
    {
      RtlCreateSecurityDescriptor(v19, 1u);
      v3 = RtlSetDaclSecurityDescriptor(v6, 1u, v5, 0);
      Acl = v3;
      if ( v3 >= 0 )
        goto LABEL_47;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        WPP_SF_D(
          *((_QWORD *)WPP_GLOBAL_Control + 2),
          15LL,
          &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
          (unsigned int)v3);
      }
      UHHeapFree(&v27);
      goto LABEL_35;
    }
    v3 = -1073741801;
    Acl = -1073741801;
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v21 = 14LL;
      goto LABEL_25;
    }
  }
  else
  {
    v20 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v21 = 10LL;
LABEL_25:
      WPP_SF_(*((_QWORD *)v20 + 2), v21, &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids);
    }
  }
LABEL_47:
  if ( v8 )
  {
    while ( v4 < a2 )
    {
      v22 = (void *)v8[v4];
      if ( v22 )
      {
        v23 = GetProcessHeap();
        HeapFree(v23, 0, v22);
      }
      ++v4;
    }
    v24 = GetProcessHeap();
    HeapFree(v24, 0, v8);
  }
  if ( !v6 )
  {
    if ( v5 )
      UHHeapFree((LPVOID *)&v30);
    v26 = RtlNtStatusToDosError(v3);
    SetLastError(v26);
  }
  return v6;
}
