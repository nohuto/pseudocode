/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001AC60
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001AA5C (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D050 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x14001D0E0 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140032090 (__security_check_cookie.c)
 *     memset_0 @ 0x140034CDC (memset_0.c)
 *     WPP_SF_ @ 0x14004FC60 (WPP_SF_.c)
 *     WPP_SF_D @ 0x14004FCD8 (WPP_SF_D.c)
 */

void __fastcall CUser::InitializeEventsAndTimers(
        CUser *this,
        void **a2,
        void **a3,
        struct _TP_WAIT **a4,
        struct _TP_WAIT **WaitReturn,
        const unsigned __int16 *a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  PTP_WAIT *v7; // rsi
  ULONG v8; // r13d
  void *v12; // rcx
  int v13; // eax
  void *v14; // rsi
  __int64 v15; // r9
  HANDLE v16; // r15
  DWORD v17; // r14d
  CSession *v18; // rcx
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v21; // rax
  void *v22; // rbx
  HANDLE v23; // rsi
  DWORD v24; // r14d
  CSession *v25; // rcx
  NTSTATUS v26; // eax
  HANDLE v27; // rax
  HANDLE v28; // rax
  int v29; // eax
  ULONG LastError; // eax
  DWORD v31; // eax
  CSession *v32; // rcx
  __int64 v33; // rdx
  DWORD v34; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+31h] [rbp-CFh] BYREF
  PACL TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v41; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  struct _TP_WAIT **v43; // [rsp+68h] [rbp-98h]
  ULONG v44; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v45; // [rsp+78h] [rbp-88h]
  void **v46; // [rsp+80h] [rbp-80h]
  PSID v47; // [rsp+88h] [rbp-78h] BYREF
  __int64 v48; // [rsp+90h] [rbp-70h]
  PSID v49; // [rsp+98h] [rbp-68h]
  int v50; // [rsp+A0h] [rbp-60h]
  char v51; // [rsp+A4h] [rbp-5Ch]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = WaitReturn;
  v8 = 0;
  v46 = a3;
  v43 = WaitReturn;
  v45 = a6;
  TokenInformation = 0LL;
  memset_0(&v47, 0, 0x38uLL);
  v12 = (void *)*((_QWORD *)this + 17);
  v41 = 0;
  v13 = NtQueryInformationToken(v12, TokenLinkedToken, &TokenInformation, 8u, &v44);
  if ( v13 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v13);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, &v47, 0x38u, &v41) )
    {
      v42 = v48;
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v8 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  if ( !*a2 )
  {
    if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 117LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
    }
    EventAttributes.nLength = 0;
    EventAttributes.lpSecurityDescriptor = 0LL;
    *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
    v47 = g_pSidSystem;
    v49 = g_pSidService;
    LODWORD(v48) = 2031619;
    BYTE4(v48) = 0;
    v50 = 2031619;
    v51 = 0;
    v14 = (void *)CreateSecurityDescriptor(&v47, 2LL);
    if ( !v14
      && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = GetLastError();
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v31);
    }
    v15 = *((unsigned int *)this + 33);
    LODWORD(ReturnLength) = *((_DWORD *)this + 32);
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = v14;
    EventAttributes.bInheritHandle = 0;
    StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", v15, ReturnLength, a6);
    v16 = CreateEventW(&EventAttributes, 0, 0, Name);
    v17 = GetLastError();
    if ( !v16 )
    {
      v18 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_12:
        if ( v17 == 183
          && v18 != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v18 + 28) & 1) != 0
          && *((_BYTE *)v18 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v18 + 2), 70LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
        }
        if ( v14 )
        {
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v14, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids,
                (unsigned int)DaclSecurityDescriptor);
            }
          }
          else if ( DaclPresent && TokenInformation )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, TokenInformation);
            TokenInformation = 0LL;
          }
          v21 = GetProcessHeap();
          HeapFree(v21, 0, v14);
        }
        *a2 = v16;
        if ( !v16 )
        {
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return;
          }
          v29 = GetLastError();
          v32 = WPP_GLOBAL_Control;
          v33 = 118LL;
          goto LABEL_95;
        }
        if ( v8 )
        {
LABEL_32:
          v7 = v43;
          goto LABEL_33;
        }
        LODWORD(v48) = 2031619;
        EventAttributes.lpSecurityDescriptor = 0LL;
        *(_QWORD *)&EventAttributes.bInheritHandle = 0LL;
        v47 = g_pSidSystem;
        v49 = g_pSidService;
        EventAttributes.nLength = 0;
        BYTE4(v48) = 0;
        v50 = 2031619;
        v51 = 0;
        v22 = (void *)CreateSecurityDescriptor(&v47, 2LL);
        if ( !v22
          && WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v34 = GetLastError();
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 68LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v34);
        }
        LODWORD(ReturnLengtha) = v42;
        EventAttributes.nLength = 24;
        EventAttributes.lpSecurityDescriptor = v22;
        EventAttributes.bInheritHandle = 0;
        StringCchPrintfW((unsigned __int16 *)Name, 0x200uLL, L"Global\\%08x%08x_%s", HIDWORD(v42), ReturnLengtha, v45);
        v23 = CreateEventW(&EventAttributes, 0, 0, Name);
        v24 = GetLastError();
        if ( !v23 )
        {
          v25 = WPP_GLOBAL_Control;
          if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_24;
          }
          WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v24);
        }
        v25 = WPP_GLOBAL_Control;
LABEL_24:
        if ( v24 == 183
          && v25 != (CSession *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v25 + 28) & 1) != 0
          && *((_BYTE *)v25 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v25 + 2), 70LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids);
        }
        if ( v22 )
        {
          v26 = RtlGetDaclSecurityDescriptor(v22, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( v26 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_D(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_39299afe6ebe3f9d1eb9f85915ffd7fc_Traceguids,
                (unsigned int)v26);
            }
          }
          else if ( DaclPresent && TokenInformation )
          {
            v27 = GetProcessHeap();
            HeapFree(v27, 0, TokenInformation);
            TokenInformation = 0LL;
          }
          v28 = GetProcessHeap();
          HeapFree(v28, 0, v22);
        }
        *v46 = v23;
        if ( v23 )
          goto LABEL_32;
        if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return;
        }
        v29 = GetLastError();
        v32 = WPP_GLOBAL_Control;
        v33 = 119LL;
LABEL_95:
        WPP_SF_D(*((_QWORD *)v32 + 2), v33, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids, (unsigned int)v29);
        return;
      }
      WPP_SF_D(*((_QWORD *)WPP_GLOBAL_Control + 2), 69LL, &WPP_4257cbfc584636bc003e1d40f2a59085_Traceguids, v17);
    }
    v18 = WPP_GLOBAL_Control;
    goto LABEL_12;
  }
LABEL_33:
  if ( *a4 )
    return;
  if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 120LL, &WPP_9ef627bfa1073328771169e1341c0396_Traceguids);
  }
  v29 = TpAllocWait(a4, Callback, 0LL, 0LL);
  if ( v29 < 0 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CSession *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return;
    }
    v33 = 121LL;
    goto LABEL_95;
  }
  if ( !v8 )
  {
    v29 = TpAllocWait(v7, Callback, 0LL, 0LL);
    if ( v29 < 0 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CSession *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 122LL;
        goto LABEL_95;
      }
    }
  }
}
