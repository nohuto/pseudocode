/*
 * XREFs of sub_140021D80 @ 0x140021D80
 * Callers:
 *     sub_140021AB0 @ 0x140021AB0 (sub_140021AB0.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140022260 @ 0x140022260 (sub_140022260.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

int __fastcall sub_140021D80(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3,
        PTP_WAIT *a4,
        PTP_WAIT *WaitReturn,
        __int64 a6,
        void (__cdecl *Callback)(PTP_CALLBACK_INSTANCE, PVOID, PTP_WAIT, TP_WAIT_RESULT))
{
  PTP_WAIT *v7; // r14
  ULONG v8; // r13d
  void *v12; // rcx
  int v13; // eax
  _UNKNOWN **v14; // rax
  void *v15; // r14
  __int64 v16; // r9
  HANDLE v17; // r15
  DWORD v18; // esi
  _QWORD *v19; // rcx
  NTSTATUS DaclSecurityDescriptor; // eax
  HANDLE ProcessHeap; // rax
  HANDLE v22; // rax
  void *v23; // rbx
  HANDLE v24; // rsi
  DWORD v25; // eax
  DWORD v26; // r14d
  _QWORD *v27; // rcx
  NTSTATUS v28; // eax
  HANDLE v29; // rax
  HANDLE v30; // rax
  ULONG LastError; // eax
  DWORD v32; // eax
  _QWORD *v33; // rcx
  __int64 v34; // rdx
  DWORD v35; // eax
  PULONG ReturnLength; // [rsp+20h] [rbp-E0h]
  PULONG ReturnLengtha; // [rsp+20h] [rbp-E0h]
  BOOLEAN DaclPresent; // [rsp+30h] [rbp-D0h] BYREF
  BOOLEAN DaclDefaulted[7]; // [rsp+31h] [rbp-CFh] BYREF
  PACL TokenInformation; // [rsp+38h] [rbp-C8h] BYREF
  _SECURITY_ATTRIBUTES EventAttributes; // [rsp+40h] [rbp-C0h] BYREF
  DWORD v43; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v44; // [rsp+60h] [rbp-A0h]
  PTP_WAIT *v45; // [rsp+68h] [rbp-98h]
  ULONG v46; // [rsp+70h] [rbp-90h] BYREF
  __int64 v47; // [rsp+78h] [rbp-88h]
  _QWORD *v48; // [rsp+80h] [rbp-80h]
  PSID v49; // [rsp+88h] [rbp-78h] BYREF
  __int64 v50; // [rsp+90h] [rbp-70h]
  PSID v51; // [rsp+98h] [rbp-68h]
  __int64 v52; // [rsp+A0h] [rbp-60h]
  __int64 v53; // [rsp+A8h] [rbp-58h]
  __int64 v54; // [rsp+B0h] [rbp-50h]
  __int64 v55; // [rsp+B8h] [rbp-48h]
  WCHAR Name[512]; // [rsp+C0h] [rbp-40h] BYREF

  v7 = WaitReturn;
  v8 = 0;
  TokenInformation = 0LL;
  v49 = 0LL;
  v12 = *(void **)(a1 + 136);
  v50 = 0LL;
  v51 = 0LL;
  v52 = 0LL;
  v53 = 0LL;
  v54 = 0LL;
  v55 = 0LL;
  v43 = 0;
  v48 = a3;
  v45 = WaitReturn;
  v47 = a6;
  v13 = NtQueryInformationToken(v12, TokenLinkedToken, &TokenInformation, 8u, &v46);
  if ( v13 < 0 )
  {
    LastError = RtlNtStatusToDosErrorNoTeb(v13);
  }
  else
  {
    if ( GetTokenInformation(TokenInformation, TokenStatistics, &v49, 0x38u, &v43) )
    {
      v44 = v50;
      goto LABEL_4;
    }
    LastError = GetLastError();
  }
  v8 = LastError;
LABEL_4:
  if ( TokenInformation )
    CloseHandle(TokenInformation);
  v14 = &off_1400A5178;
  if ( !*a2 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 122LL, &unk_14008B1C8);
    }
    LODWORD(v50) = 2031619;
    memset(&EventAttributes, 0, sizeof(EventAttributes));
    v49 = qword_1400AA610;
    v51 = qword_1400AA5E8;
    BYTE4(v50) = 0;
    LODWORD(v52) = 2031619;
    BYTE4(v52) = 0;
    v15 = (void *)sub_140022260(&v49, 2LL);
    if ( !v15
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      v32 = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 73LL, &unk_14008B430, v32);
    }
    v16 = *(unsigned int *)(a1 + 132);
    LODWORD(ReturnLength) = *(_DWORD *)(a1 + 128);
    EventAttributes.nLength = 24;
    EventAttributes.lpSecurityDescriptor = v15;
    EventAttributes.bInheritHandle = 0;
    sub_1400221D0(Name, 512LL, L"Global\\%08x%08x_%s", v16, ReturnLength, a6);
    v17 = CreateEventW(&EventAttributes, 0, 0, Name);
    v18 = GetLastError();
    if ( !v17 )
    {
      v19 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
LABEL_12:
        if ( v18 == 183 && v19 != &off_1400A5178 && (*((_BYTE *)v19 + 28) & 1) != 0 && *((_BYTE *)v19 + 25) >= 2u )
          sub_140055C04(v19[2], 75LL, &unk_14008B430);
        if ( v15 )
        {
          DaclSecurityDescriptor = RtlGetDaclSecurityDescriptor(v15, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( DaclSecurityDescriptor < 0 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008B788, (unsigned int)DaclSecurityDescriptor);
            }
          }
          else if ( DaclPresent && TokenInformation )
          {
            ProcessHeap = GetProcessHeap();
            HeapFree(ProcessHeap, 0, TokenInformation);
            TokenInformation = 0LL;
          }
          v22 = GetProcessHeap();
          HeapFree(v22, 0, v15);
        }
        *a2 = v17;
        if ( !v17 )
        {
          LODWORD(v14) = (_DWORD)off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            return (int)v14;
          }
          LODWORD(v14) = GetLastError();
          v33 = off_1400A5178;
          v34 = 123LL;
          goto LABEL_95;
        }
        if ( v8 )
        {
LABEL_32:
          v7 = v45;
          v14 = &off_1400A5178;
          goto LABEL_33;
        }
        LODWORD(v50) = 2031619;
        memset(&EventAttributes, 0, sizeof(EventAttributes));
        v49 = qword_1400AA610;
        v51 = qword_1400AA5E8;
        BYTE4(v50) = 0;
        LODWORD(v52) = 2031619;
        BYTE4(v52) = 0;
        v23 = (void *)sub_140022260(&v49, 2LL);
        if ( !v23
          && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
          && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
          && *((_BYTE *)off_1400A5178 + 25) >= 2u )
        {
          v35 = GetLastError();
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 73LL, &unk_14008B430, v35);
        }
        LODWORD(ReturnLengtha) = v44;
        EventAttributes.nLength = 24;
        EventAttributes.lpSecurityDescriptor = v23;
        EventAttributes.bInheritHandle = 0;
        sub_1400221D0(Name, 512LL, L"Global\\%08x%08x_%s", HIDWORD(v44), ReturnLengtha, v47);
        v24 = CreateEventW(&EventAttributes, 0, 0, Name);
        v25 = GetLastError();
        v26 = v25;
        if ( !v24 )
        {
          v27 = off_1400A5178;
          if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
            || (*((_BYTE *)off_1400A5178 + 28) & 1) == 0
            || *((_BYTE *)off_1400A5178 + 25) < 2u )
          {
            goto LABEL_24;
          }
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 74LL, &unk_14008B430, v25);
        }
        v27 = off_1400A5178;
LABEL_24:
        if ( v26 == 183 && v27 != &off_1400A5178 && (*((_BYTE *)v27 + 28) & 1) != 0 && *((_BYTE *)v27 + 25) >= 2u )
          sub_140055C04(v27[2], 75LL, &unk_14008B430);
        if ( v23 )
        {
          v28 = RtlGetDaclSecurityDescriptor(v23, &DaclPresent, &TokenInformation, DaclDefaulted);
          if ( v28 < 0 )
          {
            if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
              && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
              && *((_BYTE *)off_1400A5178 + 25) >= 2u )
            {
              sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 16LL, &unk_14008B788, (unsigned int)v28);
            }
          }
          else if ( DaclPresent && TokenInformation )
          {
            v29 = GetProcessHeap();
            HeapFree(v29, 0, TokenInformation);
            TokenInformation = 0LL;
          }
          v30 = GetProcessHeap();
          HeapFree(v30, 0, v23);
        }
        *v48 = v24;
        if ( v24 )
          goto LABEL_32;
        LODWORD(v14) = (_DWORD)off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          return (int)v14;
        }
        LODWORD(v14) = GetLastError();
        v33 = off_1400A5178;
        v34 = 124LL;
LABEL_95:
        LODWORD(v14) = sub_140055C28(v33[2], v34, &unk_14008B1C8, (unsigned int)v14);
        return (int)v14;
      }
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 74LL, &unk_14008B430, v18);
    }
    v19 = off_1400A5178;
    goto LABEL_12;
  }
LABEL_33:
  if ( *a4 )
    return (int)v14;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 125LL, &unk_14008B1C8);
  }
  LODWORD(v14) = TpAllocWait(a4, Callback, 0LL, 0LL);
  if ( (int)v14 < 0 )
  {
    v33 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 0x20) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      return (int)v14;
    }
    v34 = 126LL;
    goto LABEL_95;
  }
  if ( !v8 )
  {
    LODWORD(v14) = TpAllocWait(v7, Callback, 0LL, 0LL);
    if ( (int)v14 < 0 )
    {
      v33 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v34 = 127LL;
        goto LABEL_95;
      }
    }
  }
  return (int)v14;
}
