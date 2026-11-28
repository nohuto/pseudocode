/*
 * XREFs of sub_1803966C8 @ 0x1803966C8
 * Callers:
 *     sub_180394290 @ 0x180394290 (sub_180394290.c)
 *     sub_180396824 @ 0x180396824 (sub_180396824.c)
 *     sub_180398104 @ 0x180398104 (sub_180398104.c)
 * Callees:
 *     sub_1800AA85C @ 0x1800AA85C (sub_1800AA85C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_180392030 @ 0x180392030 (sub_180392030.c)
 *     sub_18039256C @ 0x18039256C (sub_18039256C.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 *     sub_1804968B8 @ 0x1804968B8 (sub_1804968B8.c)
 */

__int64 __fastcall sub_1803966C8(__int64 a1, __int64 *a2, const WCHAR *a3, char a4, _QWORD *a5)
{
  int v7; // eax
  int v8; // ebx
  _UNKNOWN **v9; // rcx
  int v10; // eax
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  char v13[528]; // [rsp+40h] [rbp-248h] BYREF

  *a5 = 0LL;
  if ( !a3 )
  {
    v7 = sub_18039256C((__int64)a2, *(_WORD **)(a1 + 1104), v13);
    a3 = (const WCHAR *)v13;
    v8 = v7;
    if ( v7 < 0 )
    {
      v9 = (_UNKNOWN **)off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
      {
LABEL_9:
        if ( v8 >= 0 )
          return (unsigned int)v8;
        goto LABEL_12;
      }
      sub_18039A094(*((_QWORD *)off_1806D3008 + 12), 155LL, &unk_180638AE0, a2, v7);
LABEL_8:
      v9 = (_UNKNOWN **)off_1806D3008;
      goto LABEL_9;
    }
  }
  v8 = sub_1800AA85C(
         HKEY_LOCAL_MACHINE,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\HomeGroup\\PublishedMessageOfflineCache",
         a3,
         2u,
         &pv);
  if ( v8 >= 0 )
  {
    v8 = sub_180392030(a2, 0LL, (__int16 *)pv, a5);
    CoTaskMemFree(pv);
    goto LABEL_8;
  }
  v9 = (_UNKNOWN **)off_1806D3008;
LABEL_12:
  if ( !a4 )
  {
    v10 = sub_1804968B8(0LL, &stru_1805F5510, a5);
    v9 = (_UNKNOWN **)off_1806D3008;
    v8 = v10;
  }
  if ( v8 < 0 && v9 != &off_1806D3008 && (*((_BYTE *)v9 + 108) & 4) != 0 )
    sub_1801D9B68((__int64)v9[12], 0x9Cu, (__int64)&unk_180638AE0, v8);
  return (unsigned int)v8;
}
