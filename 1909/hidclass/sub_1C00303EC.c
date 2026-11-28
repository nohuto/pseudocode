/*
 * XREFs of sub_1C00303EC @ 0x1C00303EC
 * Callers:
 *     HidRegisterMinidriver @ 0x1C002FFC0 (HidRegisterMinidriver.c)
 * Callees:
 *     sub_1C00130A0 @ 0x1C00130A0 (sub_1C00130A0.c)
 */

__int64 __fastcall sub_1C00303EC(__int64 *a1)
{
  unsigned int v2; // edi
  __int64 v3; // rcx
  __int64 v4; // r9
  __int64 *i; // rdx
  __int64 v6; // rcx
  _QWORD *v7; // rax

  v2 = 0;
  ExAcquireFastMutex(&FastMutex);
  for ( i = (__int64 *)qword_1C0025310; i != &qword_1C0025310; i = (__int64 *)*i )
  {
    if ( i - 35 == a1 )
    {
      v2 = -1073741438;
      sub_1C00130A0(v3, (__int64)(a1 + 1), (__int64)&qword_1C0025310, v4);
      goto LABEL_5;
    }
  }
  v6 = qword_1C0025310;
  v7 = a1 + 35;
  if ( *(__int64 **)(qword_1C0025310 + 8) != &qword_1C0025310 )
    __fastfail(3u);
  *v7 = qword_1C0025310;
  a1[36] = (__int64)&qword_1C0025310;
  *(_QWORD *)(v6 + 8) = v7;
  qword_1C0025310 = (__int64)(a1 + 35);
LABEL_5:
  ExReleaseFastMutex(&FastMutex);
  return v2;
}
