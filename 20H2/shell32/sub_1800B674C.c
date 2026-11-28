/*
 * XREFs of sub_1800B674C @ 0x1800B674C
 * Callers:
 *     sub_18001C060 @ 0x18001C060 (sub_18001C060.c)
 *     sub_1800A1200 @ 0x1800A1200 (sub_1800A1200.c)
 *     sub_1800B6660 @ 0x1800B6660 (sub_1800B6660.c)
 *     sub_1801F0370 @ 0x1801F0370 (sub_1801F0370.c)
 *     sub_180212B34 @ 0x180212B34 (sub_180212B34.c)
 *     sub_180212EE0 @ 0x180212EE0 (sub_180212EE0.c)
 *     sub_1802132FC @ 0x1802132FC (sub_1802132FC.c)
 *     sub_18038DDF0 @ 0x18038DDF0 (sub_18038DDF0.c)
 *     sub_1803B8E10 @ 0x1803B8E10 (sub_1803B8E10.c)
 *     sub_1804CA468 @ 0x1804CA468 (sub_1804CA468.c)
 *     sub_1805237E8 @ 0x1805237E8 (sub_1805237E8.c)
 *     sub_180560DB8 @ 0x180560DB8 (sub_180560DB8.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall sub_1800B674C(_BYTE *a1, __int64 a2, __int64 a3)
{
  signed int v3; // r9d
  __int64 v4; // r10
  __int64 v5; // r8
  char v6; // al
  _BYTE *v7; // rax

  v3 = 0;
  if ( (unsigned __int64)(a2 - 1) > 0x7FFFFFFE )
    v3 = -2147024809;
  if ( v3 < 0 )
  {
    if ( a2 )
      *a1 = 0;
  }
  else
  {
    if ( a2 )
    {
      v4 = 2147483646 - a2;
      v5 = a3 - (_QWORD)a1;
      do
      {
        if ( !(v4 + a2) )
          break;
        v6 = a1[v5];
        if ( !v6 )
          break;
        *a1++ = v6;
        --a2;
      }
      while ( a2 );
    }
    v7 = a1 - 1;
    if ( a2 )
      v7 = a1;
    v3 = a2 == 0 ? 0x8007007A : 0;
    *v7 = 0;
  }
  return (unsigned int)v3;
}
