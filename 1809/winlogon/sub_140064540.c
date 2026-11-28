/*
 * XREFs of sub_140064540 @ 0x140064540
 * Callers:
 *     <none>
 * Callees:
 *     sub_140009138 @ 0x140009138 (sub_140009138.c)
 *     sub_14001216C @ 0x14001216C (sub_14001216C.c)
 *     sub_140012CF0 @ 0x140012CF0 (sub_140012CF0.c)
 *     sub_140024344 @ 0x140024344 (sub_140024344.c)
 *     sub_140026358 @ 0x140026358 (sub_140026358.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_140055C04 @ 0x140055C04 (sub_140055C04.c)
 *     sub_140055C64 @ 0x140055C64 (sub_140055C64.c)
 *     sub_140057514 @ 0x140057514 (sub_140057514.c)
 *     sub_14005ECB8 @ 0x14005ECB8 (sub_14005ECB8.c)
 *     sub_140064DB0 @ 0x140064DB0 (sub_140064DB0.c)
 *     sub_14006F0F0 @ 0x14006F0F0 (sub_14006F0F0.c)
 */

__int64 __fastcall sub_140064540(__int64 a1)
{
  __int64 *v1; // rsi
  wchar_t **v2; // r8
  wchar_t *i; // rbx
  int v4; // eax
  wchar_t **v5; // r8
  _PROCESS_INFORMATION v7; // [rsp+48h] [rbp-90h] BYREF
  _STARTUPINFOW v8; // [rsp+60h] [rbp-78h] BYREF
  wchar_t *String; // [rsp+E0h] [rbp+8h] BYREF

  v1 = *(__int64 **)(a1 + 8);
  String = 0LL;
  memset(&v8, 0, sizeof(v8));
  if ( (unsigned int)sub_14001216C(*v1, (const WCHAR *)L"AutoRestartShell", 1u) )
  {
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 1) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 5u )
    {
      sub_140055C04(*((_QWORD *)off_1400A5178 + 2), 0xDAu, (__int64)&unk_14008B0A0);
    }
    if ( (unsigned int)sub_14005ECB8(&String)
      || !(unsigned int)sub_140026358(*v1, (const WCHAR *)L"Shell", (LPVOID *)&String)
      || (String = (wchar_t *)sub_14006F0F0(aExplorerExe)) != 0LL )
    {
      if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
        && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
        && *((_BYTE *)off_1400A5178 + 25) >= 4u )
      {
        sub_140055C64(*((_QWORD *)off_1400A5178 + 2), 0xDBu, (__int64)&unk_14008B0A0, (const char *)String);
      }
      v8.cb = 104;
      v8.wShowWindow = 5;
      v8.dwFlags = 1;
      v8.lpDesktop = (LPWSTR)L"Winsta0\\Default";
      for ( i = wcstok(String, L",", v2); i; i = wcstok(0LL, L",", v5) )
      {
        while ( iswspace(*i) )
          ++i;
        v4 = sub_140024344(v1[3], 0LL, (WCHAR *)i, 0, &v8, &v7, 0);
        if ( v4 )
        {
          if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
            && (*((_DWORD *)off_1400A5178 + 7) & 0x1000) != 0
            && *((_BYTE *)off_1400A5178 + 25) >= 2u )
          {
            sub_140064DB0(*((_QWORD *)off_1400A5178 + 2), 220, (unsigned int)&unk_14008B0A0, (_DWORD)i, v4);
          }
          break;
        }
        sub_140057514(*v1, 4u, 1073742826LL, 0, 0LL, 1u);
        CloseHandle(v7.hThread);
        CloseHandle(v7.hProcess);
      }
    }
  }
  if ( String )
    sub_140009138((LPVOID *)&String);
  return sub_140012CF0();
}
