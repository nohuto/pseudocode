/*
 * XREFs of sub_180538A40 @ 0x180538A40
 * Callers:
 *     <none>
 * Callees:
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180538844 @ 0x180538844 (sub_180538844.c)
 *     sub_180538E88 @ 0x180538E88 (sub_180538E88.c)
 *     sub_18053DE50 @ 0x18053DE50 (sub_18053DE50.c)
 */

__int64 __fastcall sub_180538A40(__int64 a1, __int64 a2, __int64 *a3, __int64 a4, __int64 a5, __int64 a6)
{
  unsigned int v10; // edi
  BOOL v11; // ebx
  LPVOID pv; // [rsp+30h] [rbp-258h] BYREF
  _BYTE v14[528]; // [rsp+40h] [rbp-248h] BYREF

  if ( *(_DWORD *)(a1 + 252) != -1 )
    return (unsigned int)sub_18053DE50(a1, a2, a3, a4, a5, a6);
  sub_180538E88(a1, v14);
  v10 = 1;
  if ( (int)sub_180031084(a3, 1, (LPITEMIDLIST *)&pv) < 0 )
    return (unsigned int)sub_18053DE50(a1, a2, a3, a4, a5, a6);
  v11 = sub_180538844(*(_QWORD *)(a1 - 48), (ITEMIDLIST *)pv);
  CoTaskMemFree(pv);
  if ( v11 )
    return (unsigned int)sub_18053DE50(a1, a2, a3, a4, a5, a6);
  return v10;
}
