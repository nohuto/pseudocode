/*
 * XREFs of ?InitializeEventsAndTimers@CUser@@AEAAXPEAPEAX0PEAPEAU_TP_WAIT@@1PEBGP6AXPEAU_TP_CALLBACK_INSTANCE@@PEAXPEAU2@J@Z@Z @ 0x14001D330
 * Callers:
 *     ?InitializeBalloonReminderEvents@CUser@@AEAAXXZ @ 0x14001CF40 (-InitializeBalloonReminderEvents@CUser@@AEAAXXZ.c)
 * Callees:
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x14001D7E0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     CreateSecurityDescriptor @ 0x14001D880 (CreateSecurityDescriptor.c)
 *     __security_check_cookie @ 0x140038B20 (__security_check_cookie.c)
 *     WPP_SF_ @ 0x1400619B8 (WPP_SF_.c)
 *     WPP_SF_d @ 0x1400619E4 (WPP_SF_d.c)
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
  PTP_WAIT *v7; // r14
  ULONG v11; // r13d
  void *v12; // rcx
  int v13; // eax
  void *v14; // r14
  __int64 v15; // r9
  HANDLE v16; // r15
  DWORD v17; // esi
  CMachine *v18; // rcx
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v21; // rax
  void *v22; // rbx
  HANDLE v23; // rsi
  DWORD v24; // r14d
  CMachine *v25; // rcx
  NTSTATUS v26; // eax
  HANDLE v27; // rax
  HANDLE v28; // rax
  int v29; // eax
  ULONG LastError; // eax
  DWORD v31; // eax
  CMachine *v32; // rcx
  __int64 v33; // rdx
  DWORD v34; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+31h] [rbp-CFh] BYREF
  PACL TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  DWORD v40; // [rsp+40h] [rbp-C0h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+60h] [rbp-A0h]
  struct _TP_WAIT **v43; // [rsp+68h] [rbp-98h]
  ULONG v44; // [rsp+70h] [rbp-90h] BYREF
  const unsigned __int16 *v45; // [rsp+78h] [rbp-88h]
  void **v46; // [rsp+80h] [rbp-80h]
  __int128 v47; // [rsp+88h] [rbp-78h] BYREF
  __int128 v48; // [rsp+98h] [rbp-68h]
  __int128 v49; // [rsp+A8h] [rbp-58h]
  __int64 v50; // [rsp+B8h] [rbp-48h]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = WaitReturn;
  v46 = a3;
  v50 = 0LL;
  TokenInformation = 0LL;
  v40 = 0;
  v43 = WaitReturn;
  v11 = 0;
  v45 = a6;
  v12 = (void *)*((_QWORD *)this + 17);
  v47 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v13 = NtQueryInformationToken(v12, TokenLinkedToken, &TokenInformation, 8u, &v44);
  if ( v13 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v13);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, &v47, 0x38u, &v40) )
    {
      v42 = *((_QWORD *)&v47 + 1);
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v11 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  if ( !*a2 )
  {
    if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
    {
      WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 125LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
    }
    *(_QWORD *)&v47 = g_pSidSystem;
    *(_QWORD *)&v48 = g_pSidService;
    *(&EventAttributes.nLength + 1) = 0;
    *(&EventAttributes.bInheritHandle + 1) = 0;
    DWORD2(v47) = 2031619;
    BYTE12(v47) = 0;
    DWORD2(v48) = 2031619;
    BYTE12(v48) = 0;
    v14 = (void *)CreateSecurityDescriptor(&v47, 2LL);
    if ( !v14
      && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
      && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
      && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
    {
      v31 = GetLastError();
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v31);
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
      if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
        || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
        || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
      {
LABEL_12:
        if ( v17 == 183
          && v18 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v18 + 28) & 1) != 0
          && *((_BYTE *)v18 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v18 + 2), 89LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
        }
        if ( v14 )
        {
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v14, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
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
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            return;
          }
          v29 = GetLastError();
          v32 = WPP_GLOBAL_Control;
          v33 = 126LL;
          goto LABEL_95;
        }
        if ( v11 )
        {
LABEL_32:
          v7 = v43;
          goto LABEL_33;
        }
        *(_QWORD *)&v47 = g_pSidSystem;
        *(_QWORD *)&v48 = g_pSidService;
        *(&EventAttributes.nLength + 1) = 0;
        *(&EventAttributes.bInheritHandle + 1) = 0;
        DWORD2(v47) = 2031619;
        BYTE12(v47) = 0;
        DWORD2(v48) = 2031619;
        BYTE12(v48) = 0;
        v22 = (void *)CreateSecurityDescriptor(&v47, 2LL);
        if ( !v22
          && WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) != 0
          && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
        {
          v34 = GetLastError();
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 87LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v34);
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
          if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
            || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 1) == 0
            || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
          {
            goto LABEL_24;
          }
          WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v24);
        }
        v25 = WPP_GLOBAL_Control;
LABEL_24:
        if ( v24 == 183
          && v25 != (CMachine *)&WPP_GLOBAL_Control
          && (*((_BYTE *)v25 + 28) & 1) != 0
          && *((_BYTE *)v25 + 25) >= 2u )
        {
          WPP_SF_(*((_QWORD *)v25 + 2), 89LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids);
        }
        if ( v22 )
        {
          v26 = RtlGetDaclSecurityDescriptor(v22, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( v26 < 0 )
          {
            if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
              && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 2) != 0
              && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
            {
              WPP_SF_d(
                *((_QWORD *)WPP_GLOBAL_Control + 2),
                16LL,
                &WPP_b346fd90c9c23c4ee3450cad4b06957a_Traceguids,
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
        if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
          || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
          || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
        {
          return;
        }
        v29 = GetLastError();
        v32 = WPP_GLOBAL_Control;
        v33 = 127LL;
LABEL_95:
        WPP_SF_d(*((_QWORD *)v32 + 2), v33, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids, (unsigned int)v29);
        return;
      }
      WPP_SF_d(*((_QWORD *)WPP_GLOBAL_Control + 2), 88LL, &WPP_306d778c8c7531e20168b08ae0d16e8e_Traceguids, v17);
    }
    v18 = WPP_GLOBAL_Control;
    goto LABEL_12;
  }
LABEL_33:
  if ( *a4 )
    return;
  if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
    && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
    && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 4u )
  {
    WPP_SF_(*((_QWORD *)WPP_GLOBAL_Control + 2), 128LL, &WPP_1e016db6d8ff36d9bc506cad8265ce38_Traceguids);
  }
  v29 = TpAllocWait(a4, Callback, 0LL, 0LL);
  if ( v29 < 0 )
  {
    v32 = WPP_GLOBAL_Control;
    if ( WPP_GLOBAL_Control == (CMachine *)&WPP_GLOBAL_Control
      || (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) == 0
      || *((_BYTE *)WPP_GLOBAL_Control + 25) < 2u )
    {
      return;
    }
    v33 = 129LL;
    goto LABEL_95;
  }
  if ( !v11 )
  {
    v29 = TpAllocWait(v7, Callback, 0LL, 0LL);
    if ( v29 < 0 )
    {
      v32 = WPP_GLOBAL_Control;
      if ( WPP_GLOBAL_Control != (CMachine *)&WPP_GLOBAL_Control
        && (*((_BYTE *)WPP_GLOBAL_Control + 28) & 0x20) != 0
        && *((_BYTE *)WPP_GLOBAL_Control + 25) >= 2u )
      {
        v33 = 130LL;
        goto LABEL_95;
      }
    }
  }
}
