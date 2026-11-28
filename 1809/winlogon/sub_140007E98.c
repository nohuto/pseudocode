/*
 * XREFs of sub_140007E98 @ 0x140007E98
 * Callers:
 *     sub_140007130 @ 0x140007130 (sub_140007130.c)
 *     sub_140007700 @ 0x140007700 (sub_140007700.c)
 *     sub_14005B5D0 @ 0x14005B5D0 (sub_14005B5D0.c)
 * Callees:
 *     sub_140001880 @ 0x140001880 (sub_140001880.c)
 *     sub_1400115D0 @ 0x1400115D0 (sub_1400115D0.c)
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 */

__int64 __fastcall sub_140007E98(__int64 a1, __int64 a2)
{
  int v2; // eax
  int v3; // edi
  __int64 v4; // rcx
  BOOL v5; // ebx
  bool v6; // al
  BOOL v7; // esi
  __int64 v8; // rcx
  _QWORD *v10; // rcx
  __int64 v11; // rdx
  __int64 v12; // [rsp+40h] [rbp+8h] BYREF
  int v13; // [rsp+48h] [rbp+10h] BYREF

  v12 = a1;
  v2 = sub_1400115D0(a2);
  LODWORD(v12) = 0;
  v3 = v2;
  sub_140011A60(v4, L"Software\\Policies\\Microsoft\\Windows\\System", L"DisableLockScreenAppNotifications", 0LL, &v12);
  v5 = v12 != 0;
  v6 = sub_140001880();
  v13 = 0;
  v7 = v6;
  sub_140011A60(
    v8,
    L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon\\LostMode",
    L"EnableLostMode",
    0LL,
    &v13);
  if ( v13 )
  {
    v10 = off_1400A5178;
    if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
      || (*((_DWORD *)off_1400A5178 + 7) & 0x4000) == 0
      || *((_BYTE *)off_1400A5178 + 25) < 4u )
    {
      return 0LL;
    }
    v11 = 75LL;
    goto LABEL_14;
  }
  if ( !v7 || !v3 || !v5 )
    return 2LL;
  v10 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x4000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 4u )
  {
    v11 = 76LL;
LABEL_14:
    sub_140055C04(v10[2], v11, &unk_14008B188);
  }
  return 0LL;
}
