/*
 * XREFs of sub_140012534 @ 0x140012534
 * Callers:
 *     sub_1400128B0 @ 0x1400128B0 (sub_1400128B0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_140012680 @ 0x140012680 (sub_140012680.c)
 *     sub_140012DCC @ 0x140012DCC (sub_140012DCC.c)
 *     sub_140012EF4 @ 0x140012EF4 (sub_140012EF4.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_1400736E4 @ 0x1400736E4 (sub_1400736E4.c)
 */

__int64 __fastcall sub_140012534(__int64 a1)
{
  int v1; // edi
  _QWORD *v2; // rcx
  __int64 v3; // rdx
  unsigned int v4; // edi
  int v6; // [rsp+20h] [rbp-58h]
  __int64 v7; // [rsp+28h] [rbp-50h]
  __int64 v8; // [rsp+30h] [rbp-48h]
  __int128 v9; // [rsp+38h] [rbp-40h]
  __int64 v10; // [rsp+48h] [rbp-30h]
  __int128 v11; // [rsp+50h] [rbp-28h] BYREF
  __int64 v12; // [rsp+60h] [rbp-18h]
  int v13; // [rsp+88h] [rbp+10h] BYREF

  v1 = 87;
  v13 = 2;
  v7 = 0LL;
  v8 = 0LL;
  if ( *(_DWORD *)(*(_QWORD *)(a1 + 16) + 148LL) == 3 )
    goto LABEL_17;
  v1 = sub_140012680(L"Software\\Microsoft\\Windows\\CurrentVersion\\Policies\\System");
  v6 = v1;
  if ( v1 )
  {
    v1 = sub_140012680(L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon");
    v6 = v1;
    if ( v1 )
    {
      v2 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        v3 = 64LL;
LABEL_8:
        sub_140055C04(v2[2], v3, &unk_14008B1E8);
LABEL_17:
        v2 = off_1400A5178;
      }
    }
    else
    {
      v2 = off_1400A5178;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        v3 = 63LL;
        goto LABEL_8;
      }
    }
  }
  else
  {
    v2 = off_1400A5178;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      v3 = 62LL;
      goto LABEL_8;
    }
  }
  if ( v1 )
  {
    return 0;
  }
  else
  {
    if ( v2 != &off_1400A5178 )
    {
      if ( (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
      {
        sub_140055C64(v2[2], 65LL, &unk_14008B1E8, v8);
        v2 = off_1400A5178;
      }
      if ( v2 != &off_1400A5178 && (*((_DWORD *)v2 + 7) & 0x1000) != 0 && *((_BYTE *)v2 + 25) >= 5u )
        sub_140055C64(v2[2], 66LL, &unk_14008B1E8, v7);
    }
    v9 = 0uLL;
    v10 = 0LL;
    v11 = 0uLL;
    v12 = 0LL;
    sub_140012EF4(120000LL, &v11);
    v4 = sub_1400736E4(v8, v7, 0LL, &v13, v6);
    if ( !v4 && v13 != 1 )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 5u )
      {
        sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 67LL, &unk_14008B1E8);
      }
      v4 = 1223;
    }
    sub_140012DCC();
  }
  return v4;
}
