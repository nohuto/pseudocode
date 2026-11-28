/*
 * XREFs of sub_18023F3E0 @ 0x18023F3E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 */

__int64 __fastcall sub_18023F3E0(__int64 a1, unsigned int a2, __int64 a3)
{
  __int64 (__fastcall ***v4)(_QWORD, const IID *, __int64); // rax

  v4 = (__int64 (__fastcall ***)(_QWORD, const IID *, __int64))sub_1800A7B40(*(int **)(a1 + 8), a2);
  if ( v4 )
    return (**v4)(v4, &stru_18060E690, a3);
  else
    return 2147500037LL;
}
