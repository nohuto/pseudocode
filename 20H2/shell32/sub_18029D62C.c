/*
 * XREFs of sub_18029D62C @ 0x18029D62C
 * Callers:
 *     sub_18029E280 @ 0x18029E280 (sub_18029E280.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     ??_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3 @ 0x18029CE50 (--_Gcritical_section@Concurrency@@QEAAPEAXI@Z_3.c)
 *     sub_18029E994 @ 0x18029E994 (sub_18029E994.c)
 */

__int64 __fastcall sub_18029D62C(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        __int64 a4,
        __int64 a5,
        Concurrency::critical_section **a6)
{
  int v10; // edi
  Concurrency::critical_section *v11; // rbx
  Concurrency::critical_section *v13; // [rsp+30h] [rbp-28h]

  v10 = -2147024882;
  v13 = (Concurrency::critical_section *)sub_180040F50(0x38uLL);
  v11 = v13;
  if ( v13 )
    *(_QWORD *)v13 = &off_1805B6F28;
  else
    v11 = 0LL;
  if ( v11 )
  {
    v10 = sub_18029E994(v11, a1, a2, a3, a4, a5, v13);
    if ( v10 >= 0 )
    {
      *a6 = v11;
      v11 = 0LL;
    }
    if ( v11 )
      Concurrency::critical_section::`scalar deleting destructor'(v11, 1);
  }
  return (unsigned int)v10;
}
