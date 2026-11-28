/*
 * XREFs of sub_180398908 @ 0x180398908
 * Callers:
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_18039A058 @ 0x18039A058 (sub_18039A058.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 */

__int64 __fastcall sub_180398908(__int64 a1, __int64 a2)
{
  int v4; // eax
  unsigned int v5; // ebx
  LSTATUS v6; // eax
  WCHAR pszValue[264]; // [rsp+30h] [rbp-228h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_18039A058(*((_QWORD *)off_1806D3008 + 12), 78LL, &unk_180638AE0, a2);
  v4 = sub_18039256C(a2, *(_WORD **)(a1 + 1104), (char *)pszValue);
  v5 = v4;
  if ( v4 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x50u, (__int64)&unk_180638AE0, v4);
  }
  else
  {
    v6 = SHDeleteValueW(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           pszValue);
    v5 = v6;
    if ( v6 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_18039A094(*((_QWORD *)off_1806D3008 + 12), 79LL, &unk_180638AE0, a2, v6);
  }
  return v5;
}
