/*
 * XREFs of sub_180268894 @ 0x180268894
 * Callers:
 *     sub_1802689F0 @ 0x1802689F0 (sub_1802689F0.c)
 *     sub_180268AE4 @ 0x180268AE4 (sub_180268AE4.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180275BE8 @ 0x180275BE8 (sub_180275BE8.c)
 */

__int64 __fastcall sub_180268894(WCHAR *a1, _DWORD *a2)
{
  unsigned int v2; // ebx
  _DWORD *hMem; // [rsp+28h] [rbp-50h]
  _NETRESOURCEW v6; // [rsp+30h] [rbp-48h] BYREF

  v2 = 0;
  if ( !a1 || !*a1 )
    return 0LL;
  *(_OWORD *)&v6.dwDisplayType = 0LL;
  *(_OWORD *)&v6.lpComment = 0LL;
  v6.lpRemoteName = a1;
  *(_QWORD *)&v6.dwScope = 2LL;
  if ( (int)sub_180275BE8(&v6) >= 0 )
  {
    if ( a2 )
      *a2 = hMem[1];
    LocalFree(hMem);
    return 1;
  }
  return v2;
}
