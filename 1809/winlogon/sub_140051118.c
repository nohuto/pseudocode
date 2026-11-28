/*
 * XREFs of sub_140051118 @ 0x140051118
 * Callers:
 *     sub_14005126C @ 0x14005126C (sub_14005126C.c)
 * Callees:
 *     sub_140050558 @ 0x140050558 (sub_140050558.c)
 */

__int64 __fastcall sub_140051118(__int64 a1)
{
  __int64 v1; // rbx
  __int64 v2; // rcx
  __int64 v4; // [rsp+30h] [rbp+8h] BYREF

  v4 = a1;
  v1 = qword_1400AA0B0;
  if ( !*(_QWORD *)(qword_1400AA0B0 + 8) )
  {
    v2 = *(_QWORD *)qword_1400AA0B0;
    v4 = 0LL;
    if ( (int)sub_140050558(v2, &v4) >= 0 && !*(_QWORD *)(v1 + 8) )
      *(_QWORD *)(v1 + 8) = v4;
  }
  return (*(_QWORD *)(v1 + 8) + 32LL) & -(__int64)(*(_QWORD *)(v1 + 8) != 0LL);
}
