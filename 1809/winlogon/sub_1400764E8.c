/*
 * XREFs of sub_1400764E8 @ 0x1400764E8
 * Callers:
 *     sub_140028F10 @ 0x140028F10 (sub_140028F10.c)
 * Callees:
 *     __security_check_cookie @ 0x140034020 (__security_check_cookie.c)
 *     memset @ 0x14003961A (memset.c)
 *     sub_1400765D0 @ 0x1400765D0 (sub_1400765D0.c)
 */

__int64 __fastcall sub_1400764E8(LPCWSTR lpwstrFilename, int a2)
{
  const wchar_t *v4; // rax
  _QWORD v6[6]; // [rsp+20h] [rbp-E0h] BYREF
  _WORD v7[264]; // [rsp+50h] [rbp-B0h] BYREF

  memset(v6, 0, sizeof(v6));
  memset(v7, 0, 0x208uLL);
  sub_1400765D0(lpwstrFilename);
  if ( !lpwstrFilename || !*lpwstrFilename )
    lpwstrFilename = (LPCWSTR)L"(null)";
  v4 = v7;
  v6[1] = lpwstrFilename;
  if ( !v7[0] )
    v4 = L"(null)";
  LODWORD(v6[0]) = 2;
  LODWORD(v6[2]) = 2;
  v6[3] = v4;
  LODWORD(v6[5]) = a2;
  LODWORD(v6[4]) = 1;
  return WinSqmAddToStream(0LL, 12509LL, 3LL, v6);
}
