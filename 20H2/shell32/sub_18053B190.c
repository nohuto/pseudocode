/*
 * XREFs of sub_18053B190 @ 0x18053B190
 * Callers:
 *     sub_1800AB8C0 @ 0x1800AB8C0 (sub_1800AB8C0.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_18053B190(__int64 a1, __int64 *a2, _QWORD *a3)
{
  __int64 v3; // rax
  __int64 v4; // rax
  __int64 result; // rax

  v3 = *a2;
  if ( !*a2 )
    v3 = a2[1] - 0x46000000000000C0LL;
  if ( !v3 )
    goto LABEL_8;
  v4 = *a2 - 0x11D30CC0AD35F50ALL;
  if ( *a2 == 0x11D30CC0AD35F50ALL )
    v4 = a2[1] + 0x661571B03FFFD252LL;
  if ( v4 )
  {
    *a3 = 0LL;
    return 2147500037LL;
  }
  else
  {
LABEL_8:
    *a3 = a1;
    result = 0LL;
    ++*(_DWORD *)(a1 + 116);
  }
  return result;
}
