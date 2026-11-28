/*
 * XREFs of sub_140053ACC @ 0x140053ACC
 * Callers:
 *     sub_140053DD4 @ 0x140053DD4 (sub_140053DD4.c)
 * Callees:
 *     sub_14000AE74 @ 0x14000AE74 (sub_14000AE74.c)
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     sub_14005579C @ 0x14005579C (sub_14005579C.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 */

__int64 __fastcall sub_140053ACC(__int64 a1, unsigned int a2)
{
  BOOL v4; // ebx
  HANDLE MutexW; // rsi
  unsigned int v6; // ebx
  __int64 v7; // r8
  _QWORD *v8; // rcx
  unsigned int v9; // eax
  HKEY hKey; // [rsp+38h] [rbp-B0h] BYREF
  wchar_t v12[64]; // [rsp+40h] [rbp-A8h] BYREF

  hKey = 0LL;
  v4 = 0;
  MutexW = CreateMutexW(0LL, 1, L"MSScreenMagnifierAlreadyExistsMutex");
  if ( MutexW )
  {
    v4 = GetLastError() == 183;
    CloseHandle(MutexW);
  }
  if ( v4 )
    goto LABEL_16;
  v6 = sub_14000AE74(a1, &hKey);
  if ( v6 )
    goto LABEL_17;
  if ( (int)sub_1400221D0(v12, 64LL, L"%s %s", L"atbroker.exe", L"/start magnifierpane") >= 0 )
  {
    v9 = sub_14005579C(a1, v12, v7, a2);
    v6 = v9;
    if ( v9 )
    {
      v8 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_DWORD *)off_1400A5178 + 7) & 0x40000) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_18;
      }
      sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 91LL, &unk_14008AE30, v9);
LABEL_17:
      v8 = off_1400A5178;
      goto LABEL_18;
    }
LABEL_16:
    v6 = 0;
    goto LABEL_17;
  }
  v8 = off_1400A5178;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_DWORD *)off_1400A5178 + 7) & 0x40000) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_140055C04(*((_QWORD *)off_1400A5178 + 2), v6 + 90, &unk_14008AE30);
    v8 = off_1400A5178;
  }
  v6 = 87;
LABEL_18:
  if ( hKey )
  {
    RegCloseKey(hKey);
    v8 = off_1400A5178;
  }
  if ( v8 != &off_1400A5178 && (*((_DWORD *)v8 + 7) & 0x40000) != 0 && *((_BYTE *)v8 + 25) >= 4u )
    sub_140055C28(v8[2], 92LL, &unk_14008AE30, v6);
  return v6;
}
