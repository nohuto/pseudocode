/*
 * XREFs of sub_14005CD80 @ 0x14005CD80
 * Callers:
 *     <none>
 * Callees:
 *     sub_140007F90 @ 0x140007F90 (sub_140007F90.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_1400135F4 @ 0x1400135F4 (sub_1400135F4.c)
 *     sub_1400288A4 @ 0x1400288A4 (sub_1400288A4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_14005B134 @ 0x14005B134 (sub_14005B134.c)
 *     sub_14005B1C0 @ 0x14005B1C0 (sub_14005B1C0.c)
 */

__int64 __fastcall sub_14005CD80(__int64 a1)
{
  __int64 *v1; // rdi
  __int64 v2; // rbx
  SIZE_T v3; // rbx
  _WORD *v4; // rax
  _WORD *v5; // rsi
  unsigned int v6; // r9d
  _UNKNOWN **v7; // rcx
  _QWORD *v8; // rcx
  unsigned __int16 v9; // dx
  DWORD LastError; // eax
  BOOL v11; // eax
  int v13; // [rsp+70h] [rbp+8h] BYREF
  LPWSTR StringSid; // [rsp+78h] [rbp+10h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  v2 = -1LL;
  v13 = -1;
  StringSid = 0LL;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x100) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x5Fu, (__int64)&unk_14008AE40);
  }
  if ( ConvertSidToStringSidW(*(PSID *)(v1[3] + 160), &StringSid) )
  {
    do
      ++v2;
    while ( StringSid[v2] );
    v3 = 2 * v2 + 96;
    v4 = LocalAlloc(0, v3);
    v5 = v4;
    if ( !v4 )
      goto LABEL_33;
    sub_14005B1C0(v4, v3, (__int64)L"%SYSTEMROOT%\\System32\\WinLogon.exe -UserSwitch");
    sub_14005B134(v5, v3, (__int64)L" ");
    sub_14005B134(v5, v3, (__int64)StringSid);
    if ( (unsigned __int8)WinStationPreCreateGlassReplacementSessionEx(
                            v5,
                            *(unsigned int *)(v1[2] + 88),
                            0xFFFFFFFFLL,
                            &v13)
      && (v6 = v13, v13 > 0) )
    {
      v7 = (_UNKNOWN **)off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178 )
      {
        if ( (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0 && *((_BYTE *)off_1400A5178 + 25) >= 4u )
        {
          sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x60u, (__int64)&unk_14008AE40, v13);
          v6 = v13;
          v7 = (_UNKNOWN **)off_1400A5178;
        }
        if ( v7 != &off_1400A5178 && (*((_DWORD *)v7 + 7) & 0x1000) != 0 && *((_BYTE *)v7 + 25) >= 4u )
        {
          sub_140055C04((__int64)v7[2], 0x61u, (__int64)&unk_14008AE40);
          v6 = v13;
        }
      }
      if ( (int)UMgrSetCachedCredentials(v6, *(_QWORD *)(v1[3] + 160), *(_QWORD *)(*v1 + 104)) >= 0 )
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 4u )
        {
          goto LABEL_32;
        }
        v9 = 99;
      }
      else
      {
        v8 = off_1400A5178;
        if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
          || (*((_DWORD *)off_1400A5178 + 7) & 0x1000) == 0
          || *((_BYTE *)off_1400A5178 + 25) < 2u )
        {
          goto LABEL_32;
        }
        v9 = 98;
      }
    }
    else
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_32;
      }
      v9 = 100;
    }
    sub_140055C04(v8[2], v9, (__int64)&unk_14008AE40);
LABEL_32:
    LocalFree(v5);
LABEL_33:
    LocalFree(StringSid);
  }
  if ( !WTSDisconnectSession(0LL, 0xFFFFFFFF, 0) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      LastError = GetLastError();
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0x65u, (__int64)&unk_14008AE40, LastError);
    }
    *(_DWORD *)(v1[1] + 92) = 0;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 4u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0x66u, (__int64)&unk_14008AE40);
    }
  }
  v11 = sub_140007F90(v1[2]);
  sub_1400135F4((RTL_SRWLOCK *)*v1, *(_DWORD *)(v1[2] + 88), 2, 2, !v11, 0, 0, 0, 0);
  sub_1400288A4(*v1);
  return sub_140012CF0();
}
