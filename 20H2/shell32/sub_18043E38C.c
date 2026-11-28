/*
 * XREFs of sub_18043E38C @ 0x18043E38C
 * Callers:
 *     sub_1802A1598 @ 0x1802A1598 (sub_1802A1598.c)
 * Callees:
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18021B2EC @ 0x18021B2EC (sub_18021B2EC.c)
 */

__int64 __fastcall sub_18043E38C(__int64 a1, HWND a2, unsigned int a3)
{
  WCHAR *v3; // rcx
  unsigned int v4; // esi
  LPARAM v6; // rbx
  __int64 v7; // rcx
  unsigned __int16 v8; // di
  __int64 v9; // r8
  UINT v10; // eax
  __int64 v11; // rcx
  __int64 v12; // r8
  ULONG_PTR dwResult; // [rsp+40h] [rbp-38h] BYREF
  _BYTE v15[16]; // [rsp+48h] [rbp-30h] BYREF

  v3 = (WCHAR *)*(unsigned __int16 *)(a1 + 52);
  v4 = 0;
  dwResult = 0LL;
  v6 = a3;
  v8 = (unsigned __int16)CharUpperW(v3);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v7, &stru_180620FE0, v9, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  v10 = sub_18021B2EC(0LL);
  SendMessageTimeoutW(a2, v10, v8 - 65LL, v6, 2u, 0x3E8u, &dwResult);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v11, &stru_180622450, v12, 1u, (PEVENT_DATA_DESCRIPTOR)v15);
  LOBYTE(v4) = dwResult == 0;
  return v4;
}
