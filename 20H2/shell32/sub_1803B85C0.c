/*
 * XREFs of sub_1803B85C0 @ 0x1803B85C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18010DE44 @ 0x18010DE44 (sub_18010DE44.c)
 */

__int64 __fastcall sub_1803B85C0(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  __int64 v5; // rax
  __int64 *v6; // rcx

  switch ( a2 )
  {
    case 16:
    case 47:
      return 0LL;
    case 54:
      return sub_1803B903C();
    case 59:
      if ( a3 == 1 )
        *(_DWORD *)a4 = 2;
      return 0LL;
    case 63:
      return sub_1802CC710((char *)(a4 + 520));
  }
  if ( a2 != 94 )
  {
    if ( a2 != 100 )
      return 2147500037LL;
    *(_DWORD *)a4 = sub_18010DE44(*(IUnknown **)(a1 + 40));
    return 0LL;
  }
  result = 2147500037LL;
  if ( a4 )
  {
    v5 = *(_QWORD *)(a1 + 80);
    v6 = &qword_18064F0E0;
    if ( *(_DWORD *)(v5 + 120) )
      v6 = (__int64 *)&xmmword_180610710;
    *(_OWORD *)a4 = *(_OWORD *)v6;
    return 0LL;
  }
  return result;
}
