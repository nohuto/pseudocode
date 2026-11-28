/*
 * XREFs of sub_1C0016750 @ 0x1C0016750
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C000A2E0 @ 0x1C000A2E0 (sub_1C000A2E0.c)
 */

_UNKNOWN **__fastcall sub_1C0016750(__int64 a1, _WORD *a2, char a3)
{
  __int64 v5; // rcx
  __int16 v6; // dx
  _UNKNOWN **result; // rax

  v5 = *(_QWORD *)(a1 + 200);
  if ( v5 )
  {
    v6 = *(_WORD *)(v5 + 42);
    if ( a3 )
    {
      *a2 = v6;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~1u;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~2u;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~4u;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) &= ~8u;
    }
    else
    {
      *(_WORD *)(v5 + 42) = v6 ^ ((unsigned __int8)v6 ^ (unsigned __int8)*a2) & 1;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL)) & 2;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL)) & 4;
      *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL) ^= (*a2 ^ *(_WORD *)(*(_QWORD *)(a1 + 200) + 42LL)) & 8;
    }
    return sub_1C000A2E0(
             *(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL),
             (unsigned __int8 *)(*(_QWORD *)(a1 + 200) + 42LL),
             (unsigned int)*(unsigned __int8 *)(*(_QWORD *)(*(_QWORD *)(a1 + 200) + 8LL) + 60LL) + 8,
             2u);
  }
  return result;
}
