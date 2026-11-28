/*
 * XREFs of sub_140031654 @ 0x140031654
 * Callers:
 *     sub_14000D3E0 @ 0x14000D3E0 (sub_14000D3E0.c)
 * Callees:
 *     sub_140055CC4 @ 0x140055CC4 (sub_140055CC4.c)
 */

__int64 __fastcall sub_140031654(HDESK hDesktop, int a2, unsigned int a3, unsigned int a4)
{
  unsigned int v4; // edi
  DWORD v6; // esi
  unsigned int v10; // r15d
  DWORD LastError; // ebx
  DWORD dwMilliseconds; // [rsp+70h] [rbp+18h]

  v4 = 0;
  v6 = 0;
  while ( 1 )
  {
    dwMilliseconds = v6;
    v10 = v4;
    if ( a3 ? SwitchDesktopWithFade(hDesktop, a3, a4) : SwitchDesktop(hDesktop) )
      break;
    LastError = GetLastError();
    if ( off_1400A5178 != (_UNKNOWN *)&off_1400A5178
      && (*((_BYTE *)off_1400A5178 + 28) & 4) != 0
      && *((_BYTE *)off_1400A5178 + 25) >= 2u )
    {
      sub_140055CC4(*((_QWORD *)off_1400A5178 + 2), 11LL, &unk_14008B7A8, LastError, a3);
    }
    if ( v4 >= 0xA && !a2 )
      return LastError;
    v6 += 100;
    if ( v4 >= 0xA )
      v6 = dwMilliseconds;
    Sleep(v6);
    ++v4;
    if ( v10 >= 0xA )
      v4 = v10;
  }
  return 0;
}
