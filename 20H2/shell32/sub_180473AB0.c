/*
 * XREFs of sub_180473AB0 @ 0x180473AB0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180473AB0(__int64 a1, unsigned __int64 a2, int a3, __int64 a4, PSTR pszDst, unsigned int cchBuf)
{
  const WCHAR *v6; // rbx
  char v7; // si
  __int64 result; // rax
  _BYTE v9[528]; // [rsp+30h] [rbp-228h] BYREF

  v6 = 0LL;
  v7 = a3;
  if ( (a3 & 0xFFFFFFFB) != 0 )
  {
    if ( (a3 & 0xFFFFFFFB) == 1
      && a2 < 2
      && (*(int (__fastcall **)(__int64, unsigned __int64, _BYTE *, __int64))(*(_QWORD *)(a1 - 8) + 136LL))(
           a1 - 8,
           a2,
           v9,
           260LL) >= 0 )
    {
      v6 = (const WCHAR *)v9;
    }
  }
  else if ( a2 < 2 )
  {
    v6 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 152LL))(a1 - 8);
  }
  result = 2147500033LL;
  if ( v6 )
  {
    if ( (v7 & 4) != 0 )
      return sub_180055790(pszDst, cchBuf, (__int64)v6);
    else
      return SHUnicodeToAnsi(v6, pszDst, cchBuf) == 0 ? 0x80004005 : 0;
  }
  return result;
}
