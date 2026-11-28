/*
 * XREFs of sub_1802B6450 @ 0x1802B6450
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1802B64F0 @ 0x1802B64F0 (sub_1802B64F0.c)
 */

__int64 __fastcall sub_1802B6450(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // edi
  __int64 v7; // rax
  unsigned int v9; // [rsp+58h] [rbp+20h] BYREF

  v6 = sub_1802B64F0(a1, &v9);
  if ( v6 >= 0 )
  {
    v6 = -2147024809;
    if ( a2 < v9 )
    {
      v6 = 0;
      EnterCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
      v7 = sub_1800A0920(*(_QWORD *)(a1 + 48), a2);
      *(_OWORD *)a3 = *(_OWORD *)v7;
      *(_DWORD *)(a3 + 16) = *(_DWORD *)(v7 + 16);
      LeaveCriticalSection((LPCRITICAL_SECTION)(a1 + 56));
    }
  }
  return (unsigned int)v6;
}
