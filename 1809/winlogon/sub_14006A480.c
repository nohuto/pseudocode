/*
 * XREFs of sub_14006A480 @ 0x14006A480
 * Callers:
 *     sub_14006FADC @ 0x14006FADC (sub_14006FADC.c)
 * Callees:
 *     sub_1400221D0 @ 0x1400221D0 (sub_1400221D0.c)
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140039660 @ 0x140039660 (sub_140039660.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C28 @ 0x140055C28 (sub_140055C28.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_14006A848 @ 0x14006A848 (sub_14006A848.c)
 *     sub_14006AB1C @ 0x14006AB1C (sub_14006AB1C.c)
 *     sub_14006AF7C @ 0x14006AF7C (sub_14006AF7C.c)
 *     sub_14007E2B4 @ 0x14007E2B4 (sub_14007E2B4.c)
 *     sub_14007E564 @ 0x14007E564 (sub_14007E564.c)
 *     sub_140080E0C @ 0x140080E0C (sub_140080E0C.c)
 */

// bad sp value at call has been detected, the output may be wrong!
__int64 __fastcall sub_14006A480(
        __int64 a1,
        __int64 a2,
        __int64 a3,
        __int64 a4,
        __int64 a5,
        __int64 a6,
        HANDLE hObject,
        DWORD ExitCode,
        HKEY hKey,
        __int64 a10)
{
  wchar_t **v10; // rbx
  __int64 v11; // rdi
  BYTE *v12; // rdi
  SHORT AsyncKeyState; // bx
  SHORT v14; // ax
  const wchar_t *v15; // r9
  int ProcessInternalW; // ebx
  DWORD v17; // eax
  int v18; // ebx
  DWORD v19; // eax
  DWORD v20; // r9d
  _QWORD *v21; // rcx
  unsigned __int16 v22; // dx
  DWORD LastError; // eax
  HANDLE hHandle; // [rsp+80h] [rbp-80h]
  HANDLE v26; // [rsp+88h] [rbp-78h]
  _QWORD v27[13]; // [rsp+A0h] [rbp-60h] BYREF
  BYTE Data[2048]; // [rsp+110h] [rbp+10h] BYREF
  wchar_t v29[1024]; // [rsp+910h] [rbp+810h] BYREF
  PHKEY phkResult; // [rsp+1140h] [rbp+1040h]
  _UNKNOWN *retaddr; // [rsp+1148h] [rbp+1048h]

  memset(Data, 0, sizeof(Data));
  v10 = off_1400A76F0;
  hObject = (HANDLE)-1LL;
  a10 = -1LL;
  v11 = 6LL;
  do
  {
    sub_14006AB1C(v10);
    v10 += 3;
    --v11;
  }
  while ( v11 );
  sub_14007E2B4(Data);
  if ( dword_1400AB510 != 1 )
    sub_140080E0C();
  if ( dword_1400AB500 == 1 )
  {
    hKey = 0LL;
    if ( !RegOpenKeyExW(
            HKEY_LOCAL_MACHINE,
            L"Software\\Microsoft\\Windows NT\\CurrentVersion\\Winlogon",
            0,
            0x2001Bu,
            &hKey) )
      RegDeleteValueW(hKey, L"AutoAdminLogon");
  }
  v12 = Data;
  AsyncKeyState = GetAsyncKeyState(160);
  v14 = GetAsyncKeyState(161);
  if ( dword_1400AB330 )
    v14 = 0x8000;
  if ( ((AsyncKeyState | v14) & 0x8000u) != 0 )
  {
    v15 = L"-d";
    phkResult = (PHKEY)Data;
    if ( v14 >= 0 )
      v15 = (const wchar_t *)&pPassword;
    sub_1400221D0(v29, 1024LL, L"ntsd %s %s", v15, phkResult);
    v12 = (BYTE *)v29;
  }
  memset(v27, 0, sizeof(v27));
  LODWORD(v27[0]) = 104;
  LOWORD(v27[8]) = 5;
  v27[1] = v12;
  v27[2] = L"winsta0\\Default";
  v27[3] = v12;
  HIDWORD(v27[7]) = 1;
  if ( !(unsigned int)sub_14006A848(&hObject) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0xAu, (__int64)&unk_140092DE0, (const char *)v12);
    }
    GetLastError();
  }
  LODWORD(retaddr) = 0;
  ProcessInternalW = CreateProcessInternalW(hObject, 0LL, v12, 0LL, 0LL);
  CloseHandle(hObject);
  if ( ProcessInternalW )
  {
    CloseHandle(v26);
    v18 = dword_1400AB148 != 0 ? 864000000 : -1;
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xCu, (__int64)&unk_140092DE0);
    }
    v19 = WaitForSingleObject(hHandle, v18);
    if ( v19 == 258 )
    {
      LODWORD(hObject) = 1460;
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 2u )
      {
        sub_140055C28(*((_QWORD *)off_1400A5178 + 2), 0xDu, (__int64)&unk_140092DE0, v18);
      }
      goto LABEL_44;
    }
    if ( v19 == -1 )
    {
      LastError = GetLastError();
      LODWORD(hObject) = LastError;
      v21 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 2u )
      {
        goto LABEL_44;
      }
      v22 = 14;
      v20 = LastError;
    }
    else
    {
      GetExitCodeProcess(hHandle, &ExitCode);
      v20 = ExitCode;
      LODWORD(hObject) = ExitCode;
      v21 = off_1400A5178;
      if ( off_1400A5178 == (_UNKNOWN *)&off_1400A5178
        || (*((_BYTE *)off_1400A5178 + 28) & 2) == 0
        || *((_BYTE *)off_1400A5178 + 25) < 5u )
      {
        goto LABEL_44;
      }
      v22 = 15;
    }
    sub_140055C28(v21[2], v22, (__int64)&unk_140092DE0, v20);
LABEL_44:
    CloseHandle(hHandle);
    goto LABEL_45;
  }
  v17 = GetLastError();
  LODWORD(hObject) = v17;
  if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
    && (*((_BYTE *)off_1400A5178 + 28) & 2) != 0
    && *((_BYTE *)off_1400A5178 + 25) >= 2u )
  {
    sub_14006AF7C(*((_QWORD *)off_1400A5178 + 2), 11, (unsigned int)&unk_140092DE0, v17, (__int64)v12);
  }
LABEL_45:
  sub_14007E564(&hObject);
  return (unsigned int)hObject;
}
