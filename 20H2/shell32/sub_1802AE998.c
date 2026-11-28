/*
 * XREFs of sub_1802AE998 @ 0x1802AE998
 * Callers:
 *     sub_1802AF1F8 @ 0x1802AF1F8 (sub_1802AF1F8.c)
 *     sub_180336C40 @ 0x180336C40 (sub_180336C40.c)
 *     sub_18050EBE0 @ 0x18050EBE0 (sub_18050EBE0.c)
 * Callees:
 *     sub_1801B6D80 @ 0x1801B6D80 (sub_1801B6D80.c)
 */

__int64 __fastcall sub_1802AE998(_WORD *a1, __int64 a2, __int64 a3, unsigned __int64 a4)
{
  signed int v4; // r10d
  __int64 v6; // rcx
  _WORD *i; // rax
  __int64 v8; // rax

  v4 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v4 = -2147024809;
  if ( v4 < 0 )
    goto LABEL_9;
  v6 = a2;
  for ( i = a1; v6; --v6 )
  {
    if ( !*i )
      break;
    ++i;
  }
  v4 = v6 == 0 ? 0x80070057 : 0;
  if ( v6 )
    v8 = a2 - v6;
  else
LABEL_9:
    v8 = 0LL;
  if ( v4 >= 0 )
  {
    if ( a4 <= 0x7FFFFFFE )
      return (unsigned int)sub_1801B6D80(&a1[v8], a2 - v8, a3, a3, a4);
    else
      return (unsigned int)-2147024809;
  }
  return (unsigned int)v4;
}
