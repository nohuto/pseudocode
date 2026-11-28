/*
 * XREFs of SHELL32_CDBurn_GetCDInfo_0 @ 0x1801C8A24
 * Callers:
 *     SHELL32_CDBurn_GetCDInfo @ 0x1802A9950 (SHELL32_CDBurn_GetCDInfo.c)
 *     sub_180350D30 @ 0x180350D30 (sub_180350D30.c)
 *     sub_180351290 @ 0x180351290 (sub_180351290.c)
 *     sub_1803519E0 @ 0x1803519E0 (sub_1803519E0.c)
 *     sub_180351B10 @ 0x180351B10 (sub_180351B10.c)
 *     sub_18044A638 @ 0x18044A638 (sub_18044A638.c)
 * Callees:
 *     sub_1800FCAB0 @ 0x1800FCAB0 (sub_1800FCAB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D196C @ 0x1801D196C (sub_1801D196C.c)
 *     sub_1801D9DD0 @ 0x1801D9DD0 (sub_1801D9DD0.c)
 */

__int64 __fastcall SHELL32_CDBurn_GetCDInfo_0(__int64 a1, DWORD *a2, _DWORD *a3)
{
  int v5; // ebx
  char v6; // r8
  int v8; // [rsp+30h] [rbp-28h] BYREF

  *a2 = 0;
  *a3 = 0;
  v5 = sub_1800FCAB0(a1, a2, 0LL, 0LL);
  if ( v5 >= 0 && (int)sub_1801D196C(a1, L"Media Type", &v8, 4LL) >= 0 )
  {
    v6 = v8;
    *a3 = v8;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
      sub_1801D9DD0(*((_QWORD *)off_1806D3008 + 2), 60, (unsigned int)&unk_180625B38, (unsigned int)L"Media Type", v6);
  }
  return (unsigned int)v5;
}
