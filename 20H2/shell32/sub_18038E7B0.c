/*
 * XREFs of sub_18038E7B0 @ 0x18038E7B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800BB730 @ 0x1800BB730 (sub_1800BB730.c)
 *     sub_1800E3610 @ 0x1800E3610 (sub_1800E3610.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_18038E7B0(__int64 a1, __int64 a2)
{
  int *v2; // rax
  int v5; // edi
  int i; // ebx
  __int64 (__fastcall ***v8[4])(_QWORD, void *, __int64 *); // [rsp+20h] [rbp-48h] BYREF

  v2 = *(int **)(a1 + 16);
  v5 = -2147467259;
  if ( v2 )
  {
    for ( i = 0; i < *v2; ++i )
    {
      if ( (unsigned int)sub_1800BB730((__int64)v2, i, v8) )
      {
        if ( v8[1] )
        {
          if ( v8[0] )
          {
            v5 = sub_1800E3610(v8[0], a2);
            if ( v5 >= 0 )
              break;
          }
        }
      }
      v2 = *(int **)(a1 + 16);
    }
  }
  return (unsigned int)v5;
}
