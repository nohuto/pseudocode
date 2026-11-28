/*
 * XREFs of sub_180229968 @ 0x180229968
 * Callers:
 *     sub_18044C540 @ 0x18044C540 (sub_18044C540.c)
 *     sub_18044CDE0 @ 0x18044CDE0 (sub_18044CDE0.c)
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 */

__int64 __fastcall sub_180229968(_QWORD *a1)
{
  _DWORD *v2; // rax

  v2 = sub_1801119B0(0x38uLL);
  if ( v2 )
  {
    v2[4] = 1;
    *(_QWORD *)v2 = off_180590D48;
    *((_QWORD *)v2 + 1) = off_180590D20;
    *((_QWORD *)v2 + 3) = 0LL;
    *((_QWORD *)v2 + 4) = 0LL;
    *((_QWORD *)v2 + 5) = 0LL;
    *((_QWORD *)v2 + 6) = 0LL;
  }
  else
  {
    v2 = 0LL;
  }
  *a1 = v2;
  return v2 == 0LL ? 0x8007000E : 0;
}
