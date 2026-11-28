/*
 * XREFs of sub_1C001A1B0 @ 0x1C001A1B0
 * Callers:
 *     sub_1C0066930 @ 0x1C0066930 (sub_1C0066930.c)
 * Callees:
 *     <none>
 */

__int64 sub_1C001A1B0()
{
  __int64 v0; // rcx
  _QWORD *v1; // rdx
  __int64 result; // rax

  while ( 1 )
  {
    result = qword_1C0035880;
    if ( (__int64 *)qword_1C0035880 == &qword_1C0035880 )
      break;
    v0 = *(_QWORD *)qword_1C0035880;
    if ( *(_QWORD *)(*(_QWORD *)qword_1C0035880 + 8LL) != qword_1C0035880
      || (v1 = *(_QWORD **)(qword_1C0035880 + 8), *v1 != qword_1C0035880) )
    {
      __fastfail(3u);
    }
    *v1 = v0;
    *(_QWORD *)(v0 + 8) = v1;
    ExFreePoolWithTag((PVOID)(result - 16), 0x42696350u);
  }
  return result;
}
