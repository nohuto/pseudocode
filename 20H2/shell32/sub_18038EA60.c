/*
 * XREFs of sub_18038EA60 @ 0x18038EA60
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800AA5A0 @ 0x1800AA5A0 (sub_1800AA5A0.c)
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_18038EBE0 @ 0x18038EBE0 (sub_18038EBE0.c)
 */

__int64 __fastcall sub_18038EA60(__int64 a1, __int64 a2)
{
  unsigned int v4; // edi
  int *v5; // rax
  int v6; // ebx
  _QWORD v8[4]; // [rsp+20h] [rbp-48h] BYREF

  v4 = -2147467259;
  if ( a2 )
  {
    v5 = *(int **)(a1 + 40);
    if ( v5 )
    {
      v6 = *v5;
      if ( *v5 >= 0 )
      {
        while ( !(unsigned int)sub_1800BB730(*(_QWORD *)(a1 + 40), v6, v8) || a2 != v8[0] )
        {
          if ( --v6 < 0 )
            return v4;
        }
        sub_18038EBE0(v8, 0LL);
        if ( (unsigned int)sub_1800AA5A0(*(int **)(a1 + 40), v6) )
          return 0;
      }
    }
  }
  return v4;
}
