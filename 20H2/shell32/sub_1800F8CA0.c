/*
 * XREFs of sub_1800F8CA0 @ 0x1800F8CA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010DE44 @ 0x18010DE44 (sub_18010DE44.c)
 *     sub_1802CC710 @ 0x1802CC710 (sub_1802CC710.c)
 */

__int64 __fastcall sub_1800F8CA0(__int64 a1, int a2, __int64 a3, _DWORD *a4)
{
  int v4; // edx
  int v5; // edx
  int v6; // edx
  int v7; // edx
  int v8; // edx
  int v9; // edx

  v4 = a2 - 1;
  if ( !v4 )
    return 0LL;
  v5 = v4 - 15;
  if ( !v5 )
    return 0LL;
  v6 = v5 - 31;
  if ( !v6 )
    return 0LL;
  v7 = v6 - 12;
  if ( !v7 )
  {
    if ( a3 == 1 )
      *a4 = 2;
    return 0LL;
  }
  v8 = v7 - 4;
  if ( !v8 )
    return sub_1802CC710(a4 + 130);
  v9 = v8 - 11;
  if ( v9 )
  {
    if ( v9 != 26 )
      return 2147500037LL;
    *a4 = sub_18010DE44(*(_QWORD *)(a1 + 40));
    return 0LL;
  }
  return sub_1800F8D00();
}
