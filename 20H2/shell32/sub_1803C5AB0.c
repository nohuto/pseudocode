/*
 * XREFs of sub_1803C5AB0 @ 0x1803C5AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801031C8 @ 0x1801031C8 (sub_1801031C8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _alloca_probe @ 0x18012D820 (_alloca_probe.c)
 *     sub_18051567C @ 0x18051567C (sub_18051567C.c)
 */

__int64 __fastcall sub_1803C5AB0(__int64 a1, int a2, LPWSTR *a3, _DWORD *a4)
{
  __int64 v8; // rcx
  unsigned int v9; // edx
  HKEY v10; // rcx
  unsigned int v11; // edi
  PWSTR v12; // rax
  WCHAR pszStart[2088]; // [rsp+20h] [rbp-1088h] BYREF

  if ( a4 )
    *a4 = 0;
  if ( !a2 )
    return 0LL;
  if ( !a3 )
    return 1LL;
  v8 = *(_QWORD *)(a1 + 64);
  v9 = *(_DWORD *)(a1 + 52);
  if ( v8 )
  {
    v11 = 1;
    if ( v9 >= *(_DWORD *)(a1 + 56) )
      return v11;
    *(_DWORD *)(a1 + 52) = v9 + 1;
    if ( (int)sub_1801031C8(v8, v9, (__int64)pszStart, 0x825u) <= 0 )
      return v11;
    if ( *(_DWORD *)(a1 + 48) )
    {
      v12 = StrRChrW_0(pszStart, 0LL, 0x5Cu);
      if ( v12 )
        *v12 = 0;
    }
    goto LABEL_15;
  }
  v10 = *(HKEY *)(a1 + 40);
  *(_DWORD *)(a1 + 52) = v9 + 1;
  if ( !(unsigned int)sub_18051567C(v10) )
  {
LABEL_15:
    v11 = SHStrDupW(pszStart, a3);
    if ( (v11 & 0x80000000) == 0 )
      *a4 = 1;
    return v11;
  }
  return 1;
}
