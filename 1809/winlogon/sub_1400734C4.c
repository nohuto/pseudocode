/*
 * XREFs of sub_1400734C4 @ 0x1400734C4
 * Callers:
 *     sub_14006E0A0 @ 0x14006E0A0 (sub_14006E0A0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_1400734C4(HANDLE a1, ULONG a2)
{
  unsigned int v2; // ebx
  int v3; // r14d
  NTSTATUS v4; // eax
  _DWORD *v5; // rsi
  NTSTATUS v7; // r15d
  unsigned int v8; // edx
  unsigned int v9; // ecx
  _QWORD *v10; // rsi
  HANDLE TokenHandle; // [rsp+60h] [rbp+30h] BYREF
  ULONG TokenInformationLength; // [rsp+68h] [rbp+38h] BYREF
  _DWORD *v13; // [rsp+70h] [rbp+40h] BYREF

  TokenInformationLength = a2;
  TokenHandle = a1;
  v2 = 0;
  v3 = 0;
  if ( !a1 )
  {
    if ( NtOpenProcessToken((HANDLE)0xFFFFFFFFFFFFFFFFLL, 8u, &TokenHandle) < 0 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x31u, (__int64)&unk_14008B430);
      }
      return 0LL;
    }
    a1 = TokenHandle;
    v3 = 1;
  }
  v4 = NtQueryInformationToken(a1, TokenPrivileges, 0LL, 0, &TokenInformationLength);
  if ( v4 != -1073741789 )
  {
    if ( v4 < 0
      && off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x32u, (__int64)&unk_14008B430, v4);
    }
LABEL_19:
    if ( v3 )
      NtClose(TokenHandle);
    return 0LL;
  }
  v13 = sub_140033404(TokenInformationLength);
  v5 = v13;
  if ( !v13 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x33u, (__int64)&unk_14008B430);
    }
    goto LABEL_19;
  }
  v7 = NtQueryInformationToken(TokenHandle, TokenPrivileges, v13, TokenInformationLength, &TokenInformationLength);
  if ( v3 )
    NtClose(TokenHandle);
  if ( v7 >= 0 )
  {
    v8 = *v5;
    v9 = 0;
    if ( *v5 )
    {
      v10 = v5 + 1;
      while ( *v10 != 19LL )
      {
        ++v9;
        v10 = (_QWORD *)((char *)v10 + 12);
        if ( v9 >= v8 )
          goto LABEL_34;
      }
      v2 = 1;
    }
  }
  else if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
         && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
         && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x34u, (__int64)&unk_14008B430);
  }
LABEL_34:
  sub_140009138((LPVOID *)&v13);
  return v2;
}
