/*
 * XREFs of sub_1802A40B4 @ 0x1802A40B4
 * Callers:
 *     sub_1802A48F0 @ 0x1802A48F0 (sub_1802A48F0.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801D9B3C @ 0x1801D9B3C (sub_1801D9B3C.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1802A0E90 @ 0x1802A0E90 (sub_1802A0E90.c)
 *     sub_1802A1B84 @ 0x1802A1B84 (sub_1802A1B84.c)
 *     sub_1802A4378 @ 0x1802A4378 (sub_1802A4378.c)
 *     sub_1802A45D4 @ 0x1802A45D4 (sub_1802A45D4.c)
 */

__int64 __fastcall sub_1802A40B4(GUID *rguid, LPCWSTR lpString2, __int64 a3, _DWORD *a4, _DWORD *a5, LPWSTR *ppwsz)
{
  BOOL v7; // esi
  int v10; // ebx
  __int64 v11; // r8
  _UNKNOWN **v12; // rcx
  int v13; // esi
  _QWORD *v14; // rcx
  unsigned __int16 v15; // dx
  HRESULT v16; // eax
  const WCHAR *v17; // rcx
  BOOL v19; // [rsp+30h] [rbp-28h] BYREF
  int v20; // [rsp+34h] [rbp-24h] BYREF
  LPCWSTR psz[2]; // [rsp+38h] [rbp-20h] BYREF

  v7 = a3;
  v19 = a3;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)rguid, &stru_180621D50, a3, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
  *a4 = 0;
  *a5 = 0;
  v10 = 0;
  *ppwsz = 0LL;
  if ( (int)sub_1800CAB4C(
              HKEY_LOCAL_MACHINE,
              L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\AutoplayHandlers",
              L"DisableDXPAutoPlay",
              0,
              &v20) >= 0 )
  {
    v12 = (_UNKNOWN **)off_1806D3008;
    v13 = v20;
    if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    {
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x1Au, (__int64)&unk_18062FBC0, v20);
      v12 = (_UNKNOWN **)off_1806D3008;
    }
    if ( v13 )
    {
      if ( v12 != &off_1806D3008 && (*((_BYTE *)v12 + 28) & 8) != 0 )
        sub_1801D9B3C((__int64)v12[2], 0x1Fu, (__int64)&unk_18062FBC0);
      *a4 = 1;
      goto LABEL_37;
    }
    v7 = v19;
  }
  v10 = sub_1802A0E90(rguid, (LPWSTR *)psz, &v19);
  if ( v10 >= 0 )
  {
    if ( !v19 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
        sub_1801D9B3C(*((_QWORD *)off_1806D3008 + 2), 0x20u, (__int64)&unk_18062FBC0);
      *a4 = 1;
LABEL_33:
      CoTaskMemFree((LPVOID)psz[0]);
      if ( v10 >= 0 )
        goto LABEL_37;
      goto LABEL_34;
    }
    *a5 = 1;
    v10 = sub_1802A1B84(lpString2, &v20, &v19);
    if ( v10 < 0 )
      goto LABEL_33;
    if ( v19 )
    {
      v14 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 33;
    }
    else
    {
      if ( !(unsigned int)sub_1802A4378(rguid, lpString2) )
      {
        if ( v20 )
        {
          v16 = sub_1802A45D4((_DWORD)rguid, (_DWORD)lpString2, psz[0], v7, (__int64)a4);
        }
        else
        {
          v17 = psz[0];
          *a4 = 1;
          v16 = SHStrDupW(v17, ppwsz);
        }
        v10 = v16;
        goto LABEL_33;
      }
      v14 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 28) & 8) == 0 )
        goto LABEL_33;
      v15 = 34;
    }
    sub_1801D9B3C(v14[2], v15, (__int64)&unk_18062FBC0);
    goto LABEL_33;
  }
LABEL_34:
  v12 = (_UNKNOWN **)off_1806D3008;
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0x23u, (__int64)&unk_18062FBC0, v10);
LABEL_37:
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)v12, &stru_1806227F0, v11, 1u, (PEVENT_DATA_DESCRIPTOR)psz);
  return (unsigned int)v10;
}
