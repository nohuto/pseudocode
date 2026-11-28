/*
 * XREFs of sub_180553F28 @ 0x180553F28
 * Callers:
 *     sub_180553CFC @ 0x180553CFC (sub_180553CFC.c)
 * Callees:
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 */

__int64 __fastcall sub_180553F28(__int64 a1, __int64 a2)
{
  _QWORD *v4; // rax
  unsigned int v5; // esi
  __int64 v6; // rbx

  v4 = sub_1800A86B0(128);
  v5 = 0;
  *(_QWORD *)(a1 + 88) = v4;
  if ( v4 )
  {
    *(_QWORD *)(a1 + 112) = a2;
    v6 = *(_QWORD *)(a2 + 240);
    EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
    *(_QWORD *)(a1 + 96) = v6;
    LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 48));
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v5;
}
