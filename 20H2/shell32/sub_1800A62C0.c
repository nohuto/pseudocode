/*
 * XREFs of sub_1800A62C0 @ 0x1800A62C0
 * Callers:
 *     sub_1800A48D8 @ 0x1800A48D8 (sub_1800A48D8.c)
 *     sub_1800A5440 @ 0x1800A5440 (sub_1800A5440.c)
 *     sub_1801F6988 @ 0x1801F6988 (sub_1801F6988.c)
 *     sub_18039FC80 @ 0x18039FC80 (sub_18039FC80.c)
 *     sub_180477B84 @ 0x180477B84 (sub_180477B84.c)
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800A62C0(int *a1, unsigned int (__fastcall *a2)(__int64, __int64), __int64 a3)
{
  int i; // ebx
  __int64 v7; // rax

  if ( a1 )
  {
    if ( a2 )
    {
      for ( i = 0; i < *a1; ++i )
      {
        v7 = sub_1800A0920((__int64)a1, i);
        if ( !a2(v7, a3) )
          break;
      }
    }
  }
}
