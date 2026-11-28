/*
 * XREFs of sub_1800A71D0 @ 0x1800A71D0
 * Callers:
 *     sub_1800A6DF8 @ 0x1800A6DF8 (sub_1800A6DF8.c)
 *     sub_1800A71D0 @ 0x1800A71D0 (sub_1800A71D0.c)
 * Callees:
 *     sub_1800A71D0 @ 0x1800A71D0 (sub_1800A71D0.c)
 *     sub_1800A7274 @ 0x1800A7274 (sub_1800A7274.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

void __fastcall sub_1800A71D0(__int64 a1, unsigned int a2, unsigned int a3)
{
  __int64 v4; // rbp
  __int64 v6; // rbx

  v4 = (int)a2;
  if ( a3 != 1 )
  {
    if ( a3 == 2 )
    {
      if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD))(a1 + 8))(
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2),
             *(_QWORD *)(*(_QWORD *)a1 + 8LL * (int)a2 + 8),
             *(_QWORD *)(a1 + 16)) > 0 )
      {
        **(_QWORD **)(a1 + 32) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4) = *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8);
        *(_QWORD *)(*(_QWORD *)a1 + 8 * v4 + 8) = **(_QWORD **)(a1 + 32);
      }
    }
    else
    {
      v6 = (unsigned int)((int)a3 / 2);
      sub_1800A71D0(a1, a2, v6);
      sub_1800A71D0(a1, (unsigned int)(v6 + v4), a3 - (unsigned int)v6);
      sub_1800A7274(a1, (unsigned int)v4, a3);
    }
  }
}
