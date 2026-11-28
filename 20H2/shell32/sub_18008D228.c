/*
 * XREFs of sub_18008D228 @ 0x18008D228
 * Callers:
 *     sub_180041280 @ 0x180041280 (sub_180041280.c)
 * Callees:
 *     sub_18008D314 @ 0x18008D314 (sub_18008D314.c)
 *     sub_1800905C4 @ 0x1800905C4 (sub_1800905C4.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 */

__int64 sub_18008D228()
{
  HKEY v0; // rax
  int v1; // ebx
  HKEY v2; // rdi
  int v3; // ecx
  bool *v4; // rdi
  __int64 v5; // rsi
  const WCHAR *v6; // rcx
  __int64 result; // rax

  LODWORD(v0) = PathIsRootW_0((LPCWSTR)1);
  v1 = 0;
  v2 = v0;
  if ( v0 )
  {
    sub_1800905C4(v0);
    v3 = dword_1806D5ABC;
    if ( dword_1806D5ABC < 0 )
      v3 = 172800000;
    dword_1806D5ABC = v3;
    sub_1800CAB4C((_DWORD)v2, (unsigned int)L"UserAssist\\Settings", (unsigned int)L"TestLogEnabled", 0LL);
    byte_1806D3F38 = 0;
    RegCloseKey(v2);
  }
  v4 = (bool *)&unk_1806D3EF8;
  v5 = 9LL;
  do
  {
    v6 = (const WCHAR *)*((_QWORD *)v4 + 1);
    if ( v6 )
      *v4 = (unsigned int)sub_18008D314(v6) != 0;
    v4 += 32;
    --v5;
  }
  while ( v5 );
  result = sub_18008D314(L"Start_TrackEnabled");
  LOBYTE(v1) = (_DWORD)result == 0;
  dword_1806D74EC = v1;
  return result;
}
