/*
 * XREFs of sub_1C0064D1C @ 0x1C0064D1C
 * Callers:
 *     sub_1C0064354 @ 0x1C0064354 (sub_1C0064354.c)
 *     sub_1C00647D0 @ 0x1C00647D0 (sub_1C00647D0.c)
 *     sub_1C0064D7C @ 0x1C0064D7C (sub_1C0064D7C.c)
 *     sub_1C0065428 @ 0x1C0065428 (sub_1C0065428.c)
 *     sub_1C0065864 @ 0x1C0065864 (sub_1C0065864.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_1C0064D1C(int a1, __int64 a2)
{
  _RTL_BITMAP *v2; // rbx

  *(_DWORD *)a2 = a1;
  if ( a1 == 1 )
  {
    v2 = (_RTL_BITMAP *)(a2 + 8);
    RtlInitializeBitMap((PRTL_BITMAP)(a2 + 8), (PULONG)(a2 + 24), 0x100u);
    RtlSetAllBits(v2);
  }
  else if ( (unsigned int)(a1 - 2) <= 1 )
  {
    *(_QWORD *)(a2 + 16) = 0LL;
    *(_QWORD *)(a2 + 16) = a2 + 8;
    *(_QWORD *)(a2 + 8) = a2 + 8;
  }
}
