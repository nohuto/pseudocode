/*
 * XREFs of sub_18031DA24 @ 0x18031DA24
 * Callers:
 *     sub_18031D2AC @ 0x18031D2AC (sub_18031D2AC.c)
 * Callees:
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 */

__int64 __fastcall sub_18031DA24(__int64 a1, __int64 a2, int a3, __int64 a4)
{
  int v7; // edi

  v7 = sub_180055790((_WORD *)(a1 + 80), 260LL, a4);
  if ( v7 >= 0 )
  {
    sub_1800B6DA8((_QWORD *)(a1 + 608), a2);
    *(_DWORD *)(a1 + 600) = a3;
  }
  return (unsigned int)v7;
}
