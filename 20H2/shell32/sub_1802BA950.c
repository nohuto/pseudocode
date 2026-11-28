/*
 * XREFs of sub_1802BA950 @ 0x1802BA950
 * Callers:
 *     <none>
 * Callees:
 *     SHChangeNotify @ 0x18004A9B0 (SHChangeNotify.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DAA14 @ 0x1801DAA14 (sub_1801DAA14.c)
 *     SHELL32_160 @ 0x180275B00 (SHELL32_160.c)
 */

__int64 __fastcall sub_1802BA950(__int64 a1, __int64 a2, __int64 a3)
{
  char v3; // al
  HWND v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // r8
  _BYTE v9[16]; // [rsp+30h] [rbp-28h] BYREF

  v3 = *(_BYTE *)(a1 + 532);
  if ( v3 && (qword_1806DA480 & 1) != 0 )
  {
    sub_1800C9170(a1, &stru_1806229D0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
    v3 = *(_BYTE *)(a1 + 532);
  }
  v5 = 0LL;
  if ( !v3 )
    goto LABEL_9;
  if ( !*(_QWORD *)a1 )
  {
    v5 = sub_1801DAA14(*(_QWORD *)(a1 + 536));
    *(_QWORD *)a1 = v5;
    v3 = *(_BYTE *)(a1 + 532);
  }
  if ( v3 )
    SHELL32_160(*(HWND *)a1, (a1 + 8) & -(__int64)(*(_WORD *)(a1 + 8) != 0), *(_DWORD *)(a1 + 528));
  else
LABEL_9:
    WNetDisconnectDialog(*(HWND *)a1, *(_DWORD *)(a1 + 528));
  if ( v5 )
    DestroyWindow(v5);
  SHChangeNotify(0, 0x1000u, 0LL, 0LL);
  if ( *(_BYTE *)(a1 + 532) && (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v6, &stru_180623170, v7, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  LocalFree((HLOCAL)a1);
  return 0LL;
}
