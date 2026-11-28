/*
 * XREFs of sub_18047A160 @ 0x18047A160
 * Callers:
 *     <none>
 * Callees:
 *     sub_180074ACC @ 0x180074ACC (sub_180074ACC.c)
 *     sub_1800A8188 @ 0x1800A8188 (sub_1800A8188.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BC394 @ 0x1801BC394 (sub_1801BC394.c)
 *     sub_180477F98 @ 0x180477F98 (sub_180477F98.c)
 *     sub_180478BB0 @ 0x180478BB0 (sub_180478BB0.c)
 */

__int64 __fastcall sub_18047A160(__int64 a1, int a2, const ITEMIDLIST *a3, ITEMIDLIST **a4)
{
  ITEMIDLIST *v4; // rbx
  __int64 v6; // rax
  int v8; // [rsp+20h] [rbp-28h] BYREF
  ITEMIDLIST *v9; // [rsp+28h] [rbp-20h] BYREF

  v4 = (ITEMIDLIST *)a3;
  v9 = (ITEMIDLIST *)a3;
  if ( a2 )
  {
    v6 = sub_1800A8188(a3, -1091633123);
    if ( v6 )
    {
      *(_DWORD *)(v6 + 4) = -1091633152;
      sub_1801BC394(v4);
    }
    if ( (int)sub_180074ACC(v4, &v8) < 0 )
    {
      sub_180477F98(v4, &v9, 0);
      v4 = v9;
    }
  }
  return sub_180478BB0(v4, a4);
}
