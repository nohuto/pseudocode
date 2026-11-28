/*
 * XREFs of sub_180352130 @ 0x180352130
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 */

__int64 __fastcall sub_180352130(__int64 a1)
{
  BOOL v1; // eax
  __int64 v2; // rcx
  unsigned int v3; // edx

  v1 = sub_18004640C(a1);
  v3 = 0;
  if ( v1 )
    return *(_DWORD *)(*(_QWORD *)(v2 + 576) + 56LL) & 0x10;
  return v3;
}
