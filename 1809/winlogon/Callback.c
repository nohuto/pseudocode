/*
 * XREFs of Callback @ 0x140008FC0
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001CBEC @ 0x14001CBEC (sub_14001CBEC.c)
 *     sub_14001CD10 @ 0x14001CD10 (sub_14001CD10.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

void __fastcall Callback(PTP_CALLBACK_INSTANCE a1, _LUID *a2)
{
  unsigned int v3; // eax
  NTSTATUS v4; // eax
  void *v5; // rcx
  _QWORD *v6; // rcx
  __int64 v7; // rdx
  NTSTATUS ProtocolStatus; // [rsp+40h] [rbp-9h] BYREF
  ULONG AuthenticationPackage; // [rsp+44h] [rbp-5h] BYREF
  HANDLE LsaHandle; // [rsp+48h] [rbp-1h] BYREF
  ULONG ReturnBufferLength; // [rsp+50h] [rbp+7h] BYREF
  PVOID ProtocolReturnBuffer; // [rsp+58h] [rbp+Fh] BYREF
  _LUID *v13; // [rsp+60h] [rbp+17h] BYREF
  _LUID DestinationLuid; // [rsp+68h] [rbp+1Fh] BYREF
  __int64 v15; // [rsp+70h] [rbp+27h]
  __int64 v16; // [rsp+78h] [rbp+2Fh]

  ProtocolStatus = 0;
  ProtocolReturnBuffer = 0LL;
  LsaHandle = 0LL;
  v13 = a2;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 14LL, &unk_14008AE40);
  }
  v3 = sub_14001CD10(qword_1400AAC50, &LsaHandle);
  if ( v3 )
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_9;
    }
    v7 = 15LL;
LABEL_22:
    sub_140055C28(v6[2], v7, &unk_14008AE40, v3);
    goto LABEL_9;
  }
  v3 = sub_14001CBEC(qword_1400AAC50, &AuthenticationPackage);
  if ( v3 )
  {
    v6 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 2u )
    {
      goto LABEL_9;
    }
    v7 = 16LL;
    goto LABEL_22;
  }
  DestinationLuid.HighPart = 0;
  v16 = 0x400000000LL;
  DestinationLuid.LowPart = 1026;
  v15 = 0LL;
  RtlCopyLuid((PLUID)&DestinationLuid.HighPart, a2);
  HIDWORD(v15) = *(_DWORD *)(qword_1400AAC68 + 128);
  LODWORD(v16) = *(_DWORD *)(qword_1400AAC68 + 132);
  v4 = LsaCallAuthenticationPackage(
         LsaHandle,
         AuthenticationPackage,
         &DestinationLuid,
         0x18u,
         &ProtocolReturnBuffer,
         &ReturnBufferLength,
         &ProtocolStatus);
  if ( v4 < 0 || ProtocolStatus < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 17LL, &unk_14008AE40, (unsigned int)v4, ProtocolStatus);
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 18LL, &unk_14008AE40);
  }
LABEL_9:
  v5 = (void *)a2[1];
  if ( v5 )
    NtClose(v5);
  sub_140009138(&v13);
}
