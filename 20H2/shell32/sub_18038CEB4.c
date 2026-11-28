/*
 * XREFs of sub_18038CEB4 @ 0x18038CEB4
 * Callers:
 *     sub_18038B7D0 @ 0x18038B7D0 (sub_18038B7D0.c)
 *     sub_18038B950 @ 0x18038B950 (sub_18038B950.c)
 *     sub_18038CAE0 @ 0x18038CAE0 (sub_18038CAE0.c)
 * Callees:
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     sub_18038AF34 @ 0x18038AF34 (sub_18038AF34.c)
 */

__int64 __fastcall sub_18038CEB4(__int64 a1, __int64 a2, const ITEMIDLIST *a3, __int64 *a4)
{
  __int64 v4; // rbx
  BOOL v8; // edi

  v4 = *(_QWORD *)(a1 + 56);
  v8 = 1;
  while ( 1 )
  {
    if ( !v4 )
    {
      *a4 = 0LL;
      return 2147500037LL;
    }
    if ( (unsigned int)sub_18038AF34(v4, a2, v8) && sub_1800AABDC(a3, *(const ITEMIDLIST **)(v4 + 56), 0xFFFFFFFF) )
      break;
    v8 = v8 && *(_DWORD *)(v4 + 36) == 2;
    v4 = *(_QWORD *)(v4 + 128);
  }
  *a4 = v4;
  return 0LL;
}
