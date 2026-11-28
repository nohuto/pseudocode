/*
 * XREFs of sub_1802B8E40 @ 0x1802B8E40
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801DABA4 @ 0x1801DABA4 (sub_1801DABA4.c)
 *     sub_1801DAC94 @ 0x1801DAC94 (sub_1801DAC94.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 */

__int64 __fastcall sub_1802B8E40(HWND *a1, __int64 a2, __int64 a3)
{
  __int64 v4; // rdx
  WCHAR *v5; // rdi
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // r8
  HWND hwnd; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  SFGAOF v12[2]; // [rsp+40h] [rbp-28h] BYREF
  WCHAR pszName; // [rsp+50h] [rbp-18h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621620, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  api_ms_win_shcore_path_l1_1_0_172(&pszName, *((unsigned int *)a1 + 2));
  pv = 0LL;
  sub_1802746C8(&pszName, v4, 2, (LPITEMIDLIST *)&pv, 0LL);
  v5 = (WCHAR *)pv;
  if ( pv )
  {
    sub_1801DAC94(0LL, *a1, (tagPOINT *)v12);
    if ( (unsigned int)sub_1801DABA4(v6, v5, 2u, *(__int64 *)v12, &hwnd) )
    {
      SHFormatDrive(hwnd, *((_DWORD *)a1 + 2), *((_DWORD *)a1 + 3), *((_DWORD *)a1 + 4));
      DestroyWindow(hwnd);
    }
    CoTaskMemFree(v5);
  }
  LocalFree(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_1806228C0, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v12);
  return 0LL;
}
