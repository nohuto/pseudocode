/*
 * XREFs of sub_1C0052E30 @ 0x1C0052E30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1C0052EB8 @ 0x1C0052EB8 (sub_1C0052EB8.c)
 */

__int64 __fastcall sub_1C0052E30(__int64 a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbx
  __int64 v4; // rcx
  int v5; // edi
  __int64 v6; // r10

  v3 = a3;
  v4 = a3 + 12;
  LOBYTE(a3) = *(_BYTE *)(a2 + 8);
  v5 = sub_1C0052EB8(v4, *(unsigned int *)(a2 + 16), a3);
  if ( v5 >= 0
    && *(_DWORD *)(v6 + 16) == 3
    && *(_BYTE *)(v6 + 8)
    && *(_QWORD *)(v3 + 848)
    && (*(_QWORD *)(v3 + 728) & 0x1000000000LL) == 0 )
  {
    PoFxRegisterCrashdumpDevice();
    _InterlockedOr64((volatile signed __int64 *)(v3 + 728), 0x1000000000uLL);
  }
  return (unsigned int)v5;
}
