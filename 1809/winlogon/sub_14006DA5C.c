/*
 * XREFs of sub_14006DA5C @ 0x14006DA5C
 * Callers:
 *     sub_140007FF0 @ 0x140007FF0 (sub_140007FF0.c)
 *     sub_14000F870 @ 0x14000F870 (sub_14000F870.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     sub_140033404 @ 0x140033404 (sub_140033404.c)
 *     memcpy @ 0x140039602 (memcpy.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14006CF18 @ 0x14006CF18 (sub_14006CF18.c)
 */

__int64 __fastcall sub_14006DA5C(__int64 a1)
{
  ULONG v2; // edi
  NTSTATUS LogonSessionData; // esi
  _OWORD *v4; // r8
  int v5; // eax
  _QWORD *v6; // rcx
  unsigned __int16 v7; // dx
  void *v8; // rax
  __int64 v9; // rax
  __int64 v10; // rcx
  __int64 v11; // rsi
  wchar_t *v12; // rcx
  PVOID Buffer; // [rsp+48h] [rbp+10h] BYREF

  v2 = 0;
  Buffer = 0LL;
  LogonSessionData = LsaGetLogonSessionData((PLUID)(a1 + 128), (PSECURITY_LOGON_SESSION_DATA *)&Buffer);
  if ( LogonSessionData < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x90u, (__int64)&unk_14008B1C8, LogonSessionData);
    }
    v2 = RtlNtStatusToDosError(LogonSessionData);
    goto LABEL_28;
  }
  v4 = Buffer;
  if ( !*((_QWORD *)Buffer + 18) )
  {
    LOBYTE(v5) = sub_14006CF18(a1);
    if ( !v5 )
    {
      v2 = 5;
      v6 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        v7 = 142;
LABEL_22:
        sub_140055C04(v6[2], v7, (__int64)&unk_14008B1C8);
        goto LABEL_28;
      }
      goto LABEL_28;
    }
  }
  *(_OWORD *)(a1 + 448) = v4[9];
  *(_QWORD *)(a1 + 464) = *((_QWORD *)v4 + 20);
  if ( !*(_QWORD *)(a1 + 472) )
  {
    if ( *((_WORD *)Buffer + 60) )
    {
      v8 = sub_140033404(*((unsigned __int16 *)Buffer + 60) + 2LL);
      *(_QWORD *)(a1 + 472) = v8;
      if ( !v8 )
      {
LABEL_11:
        v2 = 8;
        goto LABEL_28;
      }
      memcpy(v8, *((const void **)Buffer + 16), *((unsigned __int16 *)Buffer + 60));
    }
    else
    {
      v9 = -1LL;
      v10 = -1LL;
      do
        ++v10;
      while ( *(_WORD *)(*(_QWORD *)(a1 + 104) + 2 * v10) );
      do
        ++v9;
      while ( *(_WORD *)(*(_QWORD *)(a1 + 88) + 2 * v9) );
      v11 = (unsigned int)(v10 + v9 + 2);
      v12 = (wchar_t *)sub_140033404(2 * v11);
      *(_QWORD *)(a1 + 472) = v12;
      if ( !v12 )
        goto LABEL_11;
      sub_1400221D0(v12, (unsigned int)v11, L"%s\\%s", *(_QWORD *)(a1 + 104), *(_QWORD *)(a1 + 88));
    }
  }
  v6 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v7 = 143;
    goto LABEL_22;
  }
LABEL_28:
  if ( Buffer )
    LsaFreeReturnBuffer(Buffer);
  return v2;
}
