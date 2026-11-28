/*
 * XREFs of sub_180397FE8 @ 0x180397FE8
 * Callers:
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180214080 @ 0x180214080 (sub_180214080.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_18039A058 @ 0x18039A058 (sub_18039A058.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 */

__int64 __fastcall sub_180397FE8(__int64 a1, __int64 a2, BYTE *a3)
{
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  WCHAR v10[264]; // [rsp+30h] [rbp-238h] BYREF

  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 1) != 0 )
    sub_18039A058(*((_QWORD *)off_1806D3008 + 12), 75LL, &unk_180638AE0, a2);
  v6 = sub_18039256C(a2, *(_WORD **)(a1 + 1104), (char *)v10);
  v7 = v6;
  if ( v6 < 0 )
  {
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x4Du, (__int64)&unk_180638AE0, v6);
  }
  else
  {
    v8 = sub_180214080(
           HKEY_LOCAL_MACHINE,
           L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
           v10,
           a3);
    v7 = v8;
    if ( v8 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_18039A094(*((_QWORD *)off_1806D3008 + 12), 76LL, &unk_180638AE0, a2, v8);
  }
  return v7;
}
