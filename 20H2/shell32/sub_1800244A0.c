/*
 * XREFs of sub_1800244A0 @ 0x1800244A0
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

char __fastcall sub_1800244A0(__int64 a1)
{
  __int64 v1; // rdx

  v1 = *(_QWORD *)(a1 + 168);
  if ( v1 )
    return (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v1 + 168LL))(*(_QWORD *)(a1 + 168));
  else
    return *(_BYTE *)(a1 + 192) == 0;
}
