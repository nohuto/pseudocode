/*
 * XREFs of sub_1400321B4 @ 0x1400321B4
 * Callers:
 *     sub_1400320C0 @ 0x1400320C0 (sub_1400320C0.c)
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001216C @ 0x14001216C (sub_14001216C.c)
 *     sub_14001E570 @ 0x14001E570 (sub_14001E570.c)
 *     sub_1400322AC @ 0x1400322AC (sub_1400322AC.c)
 *     sub_1400324A4 @ 0x1400324A4 (sub_1400324A4.c)
 *     sub_140032634 @ 0x140032634 (sub_140032634.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 *     sub_14006C91C @ 0x14006C91C (sub_14006C91C.c)
 */

int __fastcall sub_1400321B4(__int64 a1)
{
  LPVOID v1; // r15
  __int64 v3; // rcx
  int v4; // eax
  unsigned int v5; // r14d
  __int64 v6; // rcx
  unsigned int v7; // r14d
  DWORD dwHighDateTime; // eax
  int result; // eax
  unsigned int v10; // eax
  unsigned int v11; // r12d
  _QWORD *v12; // rcx
  __int64 v13; // r8
  const wchar_t *v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  unsigned int v17; // eax
  unsigned int v18; // r14d
  const wchar_t *v19; // r9
  __int64 v20; // r8
  __int64 v21; // rdx
  _FILETIME SystemTimeAsFileTime; // [rsp+30h] [rbp-10h] BYREF
  unsigned int v23; // [rsp+80h] [rbp+40h] BYREF
  int v24; // [rsp+88h] [rbp+48h] BYREF
  DWORD dwLowDateTime; // [rsp+90h] [rbp+50h] BYREF
  DWORD v26; // [rsp+94h] [rbp+54h]
  LPVOID v27; // [rsp+98h] [rbp+58h] BYREF

  v24 = 0;
  v1 = 0LL;
  v27 = 0LL;
  v3 = *(_QWORD *)(a1 + 160);
  if ( !v3 )
    goto LABEL_4;
  v4 = LsaLookupUserAccountType(v3, &v24);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 69LL, &unk_14008B1C8, (unsigned int)v4);
    }
    v14 = L"LsaLookupUserAccountTypeFailed";
    goto LABEL_19;
  }
  if ( (unsigned int)(v24 - 4) > 2 )
  {
LABEL_4:
    v6 = *(_QWORD *)(a1 + 232);
    v7 = 0;
    dwLowDateTime = *(_DWORD *)(v6 + 48);
    dwHighDateTime = *(_DWORD *)(v6 + 52);
    goto LABEL_5;
  }
  v16 = sub_14006C91C(a1, &SystemTimeAsFileTime, &v27);
  v5 = v16;
  if ( v16 < 0 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 70LL, &unk_14008B1C8, (unsigned int)v16);
    }
    v14 = L"GetPwdResetInfoFailed";
LABEL_19:
    v13 = v5;
    v15 = 2LL;
    return sub_1400322AC(a1, v15, v13, v14);
  }
  v7 = 10;
  v1 = v27;
  dwLowDateTime = SystemTimeAsFileTime.dwLowDateTime;
  dwHighDateTime = SystemTimeAsFileTime.dwHighDateTime;
LABEL_5:
  v26 = dwHighDateTime;
  result = sub_1400324A4(a1, &dwLowDateTime, &v23);
  if ( !result )
    return result;
  v10 = sub_14001216C(*(_QWORD *)(a1 + 64), (const WCHAR *)L"PasswordExpiryWarning", 5u);
  v11 = v10;
  v12 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 0x20) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 5u )
  {
    sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 71LL, &unk_14008B1C8, v23, v10);
    v12 = off_1400A5178;
  }
  if ( v23 > v11 && v23 != -1 )
  {
    v13 = 0LL;
    v14 = L"NotWithinExpiryPeriod";
    v15 = 1LL;
    return sub_1400322AC(a1, v15, v13, v14);
  }
  if ( v12 != &off_1400A5178 && (*((_BYTE *)v12 + 28) & 0x20) != 0 && *((_BYTE *)v12 + 25) >= 4u )
    sub_140055CC4(v12[2], 72LL, &unk_14008B1C8, v23, v11);
  sub_14001E570(v7);
  v17 = sub_140032634(v7, &v23, v1, 0LL);
  v18 = v17;
  if ( v17 )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 73LL, &unk_14008B1C8, v17);
    }
    v19 = L"WlRemindersDisplayFailed";
    v20 = v18;
    v21 = 2LL;
  }
  else
  {
    GetSystemTimeAsFileTime(&SystemTimeAsFileTime);
    if ( !RtlTimeToSecondsSince1980((PLARGE_INTEGER)&SystemTimeAsFileTime, (PULONG)(a1 + 264)) )
      *(_DWORD *)(a1 + 264) = 0;
    v19 = 0LL;
    v20 = 0LL;
    v21 = 0LL;
  }
  result = sub_1400322AC(a1, v21, v20, v19);
  if ( v1 )
    return sub_140009138(&v27);
  return result;
}
