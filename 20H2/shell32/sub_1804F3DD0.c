/*
 * XREFs of sub_1804F3DD0 @ 0x1804F3DD0
 * Callers:
 *     <none>
 * Callees:
 *     ShellExecuteExW @ 0x1800474A0 (ShellExecuteExW.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E57E4 @ 0x1801E57E4 (sub_1801E57E4.c)
 *     sub_1804F3804 @ 0x1804F3804 (sub_1804F3804.c)
 */

__int64 __fastcall sub_1804F3DD0(__int64 *a1, __int64 a2, __int64 a3)
{
  const WCHAR *v4; // rcx
  __int64 v5; // rcx
  __int64 v6; // r8
  SHELLEXECUTEINFOW pExecInfo; // [rsp+30h] [rbp-39h] BYREF
  _BYTE v9[16]; // [rsp+A0h] [rbp+37h] BYREF

  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170((__int64)a1, &stru_180621C10, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  memset(&pExecInfo.fMask, 0, 20);
  v4 = (const WCHAR *)a1[2];
  pExecInfo.cbSize = 112;
  pExecInfo.lpFile = v4;
  *(_OWORD *)&pExecInfo.lpParameters = 0LL;
  pExecInfo.nShow = 1;
  memset(&pExecInfo.hInstApp, 0, 56);
  if ( *((_DWORD *)a1 + 2) )
  {
    pExecInfo.fMask = 1;
    pExecInfo.lpClass = L"http";
  }
  else if ( (unsigned int)sub_1801E57E4((__int64)v4, 0x1806u, 0, *a1, 0LL) )
  {
    goto LABEL_7;
  }
  ShellExecuteExW(&pExecInfo);
LABEL_7:
  sub_1804F3804(a1);
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(v5, &stru_180622040, v6, 1u, (PEVENT_DATA_DESCRIPTOR)v9);
  return 0LL;
}
