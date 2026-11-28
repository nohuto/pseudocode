/*
 * XREFs of sub_18010AC80 @ 0x18010AC80
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A8B28 @ 0x1800A8B28 (sub_1800A8B28.c)
 *     sub_1800FD52C @ 0x1800FD52C (sub_1800FD52C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18010AC80(__int64 a1, BSTR *a2)
{
  PCWSTR *v2; // rsi
  bool v4; // zf
  int v6; // eax
  const OLECHAR *v7; // rcx
  __int64 result; // rax
  WCHAR psz1[12]; // [rsp+20h] [rbp-28h] BYREF

  v2 = (PCWSTR *)(a1 + 136);
  *a2 = 0LL;
  v4 = *(_QWORD *)(a1 + 136) == 0LL;
  wcscpy(psz1, L"Version ");
  if ( !v4 || (result = sub_1800FD52C(a1, (__int64)a2, 5u, a1 + 136), !(_DWORD)result) )
  {
    v6 = StrCmpNW_0(psz1, *v2, 8);
    v7 = *(const OLECHAR **)(a1 + 136);
    if ( !v6 )
      v7 += 8;
    return sub_1800A8B28(v7, a2);
  }
  return result;
}
