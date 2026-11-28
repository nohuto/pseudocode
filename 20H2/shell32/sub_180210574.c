/*
 * XREFs of sub_180210574 @ 0x180210574
 * Callers:
 *     sub_180211234 @ 0x180211234 (sub_180211234.c)
 *     sub_18023F158 @ 0x18023F158 (sub_18023F158.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BFF00 @ 0x1801BFF00 (sub_1801BFF00.c)
 *     sub_1802197C4 @ 0x1802197C4 (sub_1802197C4.c)
 *     sub_18021CEDC @ 0x18021CEDC (sub_18021CEDC.c)
 */

__int64 __fastcall sub_180210574(__int64 a1)
{
  int v1; // ebx
  int i; // edi
  int *v4; // rcx
  int v5; // eax
  __int64 (__fastcall ***v6)(_QWORD, void *, __int64 *); // rsi
  BOOL v7; // ebx
  int v9; // [rsp+20h] [rbp-50h] BYREF
  int v10; // [rsp+24h] [rbp-4Ch] BYREF
  int v11; // [rsp+28h] [rbp-48h] BYREF
  PROPVARIANT pvar; // [rsp+30h] [rbp-40h] BYREF
  char v13[24]; // [rsp+48h] [rbp-28h] BYREF

  v1 = 0;
  for ( i = 0; ; ++i )
  {
    v4 = *(int **)(a1 + 80);
    v5 = v4 ? *v4 : 0;
    if ( i >= v5 || v1 < 0 )
      break;
    v6 = (__int64 (__fastcall ***)(_QWORD, void *, __int64 *))sub_1800A7B40(v4, i);
    v1 = sub_1802197C4(v6, L"ES", &v9);
    if ( v1 >= 0 && !v9 )
    {
      v1 = sub_1801BFF00(v6, (__int64)v13, &v11, (__int64)&pvar);
      if ( v1 >= 0 )
      {
        v7 = pvar.vt <= 1u;
        if ( ((v11 - 2) & 0xFFFFFFF7) == 0 )
          v7 = pvar.vt > 1u;
        if ( (int)sub_1802197C4(v6, L"Negate", &v10) >= 0 && v10 == 1 )
          v7 = !v7;
        v1 = sub_18021CEDC(v6, L"ES", 2 - (unsigned int)v7);
        PropVariantClear(&pvar);
      }
    }
  }
  return (unsigned int)v1;
}
