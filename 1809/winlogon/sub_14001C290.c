/*
 * XREFs of sub_14001C290 @ 0x14001C290
 * Callers:
 *     sub_14001CB34 @ 0x14001CB34 (sub_14001CB34.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_14001CE70 @ 0x14001CE70 (sub_14001CE70.c)
 * Callees:
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14003615C @ 0x14003615C (sub_14003615C.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_14001C290(__int64 a1, _DWORD *a2)
{
  int v4; // esi
  ULONG v5; // eax
  int v6; // eax
  __int64 v7; // rcx
  int v8; // edi
  __int64 v9; // rax
  int v10; // esi
  _QWORD *v11; // r10
  __int64 v12; // rdx
  _BYTE v14[4]; // [rsp+40h] [rbp-98h] BYREF
  ULONG v15; // [rsp+44h] [rbp-94h]
  int v16; // [rsp+48h] [rbp-90h]
  int v17; // [rsp+4Ch] [rbp-8Ch]
  NTSTATUS ProtocolStatus; // [rsp+50h] [rbp-88h] BYREF
  HANDLE LsaHandle; // [rsp+58h] [rbp-80h] BYREF
  __int64 v20; // [rsp+60h] [rbp-78h] BYREF
  PVOID Buffer[2]; // [rsp+68h] [rbp-70h] BYREF
  ULONG ReturnBufferLength; // [rsp+78h] [rbp-60h] BYREF
  _DWORD *v23; // [rsp+80h] [rbp-58h]
  _STRING DestinationString; // [rsp+88h] [rbp-50h] BYREF
  _DWORD ProtocolSubmitBuffer[4]; // [rsp+98h] [rbp-40h] BYREF

  Buffer[1] = (PVOID)a1;
  v23 = a2;
  v15 = 0;
  v14[0] = 0;
  LsaHandle = 0LL;
  v16 = 0;
  v4 = 0;
  v17 = 0;
  v20 = 0LL;
  RtlEnterCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  if ( (*(_BYTE *)(a1 + 124) & 2) != 0 )
    goto LABEL_36;
  v5 = sub_14001CD10(a1, &LsaHandle);
  v15 = v5;
  if ( v5 )
  {
    v11 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_36;
    }
    v12 = 15LL;
LABEL_35:
    sub_140055C28(v11[2], v12, &unk_140091700, v5);
    goto LABEL_36;
  }
  RtlInitString(&DestinationString, "MICROSOFT_AUTHENTICATION_PACKAGE_V1_0");
  v6 = LsaLookupAuthenticationPackage(LsaHandle, &DestinationString, (PULONG)(a1 + 84));
  if ( v6 < 0 )
  {
    v5 = RtlNtStatusToDosError(v6);
    v15 = v5;
    v11 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_BYTE *)off_1400A5178 + 28) & 4) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_36;
    }
    v12 = 16LL;
    goto LABEL_35;
  }
  if ( !(unsigned __int8)sub_14003615C(v7) || !(unsigned __int8)WinStationIsSessionRemoteable(0LL, 0xFFFFFFFFLL, v14) )
    v14[0] = 0;
  if ( (unsigned __int8)WinStationGetConnectionProperty(0xFFFFFFFFLL, &unk_140087E28, &v20) )
  {
    if ( *(_WORD *)v20 == 1 )
    {
      v4 = *(_DWORD *)(v20 + 8);
      v17 = v4;
    }
    WinStationFreePropertyValue();
  }
  v8 = 32;
  v16 = 32;
  v9 = *(_QWORD *)(a1 + 264);
  if ( v9 && (*(_DWORD *)(v9 + 232) || *(_DWORD *)(v9 + 148) == 3)
    || RtlGetActiveConsoleId() == NtCurrentPeb()->SessionId && !v14[0]
    || v4 )
  {
    v8 = 35;
    v16 = 35;
  }
  Buffer[0] = 0LL;
  ProtocolStatus = 0;
  ProtocolSubmitBuffer[0] = 12;
  ProtocolSubmitBuffer[1] = v8;
  ProtocolSubmitBuffer[2] = 0;
  v10 = LsaCallAuthenticationPackage(
          *(HANDLE *)(a1 + 64),
          *(_DWORD *)(a1 + 84),
          ProtocolSubmitBuffer,
          0xCu,
          Buffer,
          &ReturnBufferLength,
          &ProtocolStatus);
  if ( Buffer[0] )
    LsaFreeReturnBuffer(Buffer[0]);
  if ( v10 >= 0 )
  {
    *(_DWORD *)(a1 + 92) = v8;
    goto LABEL_36;
  }
  v5 = RtlNtStatusToDosError(v10);
  v15 = v5;
  v11 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    v12 = 17LL;
    goto LABEL_35;
  }
LABEL_36:
  if ( !v15 )
  {
    *(_DWORD *)(a1 + 124) |= 2u;
    *a2 = *(_DWORD *)(a1 + 84);
  }
  RtlLeaveCriticalSection((PRTL_CRITICAL_SECTION)(a1 + 16));
  return v15;
}
