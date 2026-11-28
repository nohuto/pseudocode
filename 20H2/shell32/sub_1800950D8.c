/*
 * XREFs of sub_1800950D8 @ 0x1800950D8
 * Callers:
 *     sub_18005B5F0 @ 0x18005B5F0 (sub_18005B5F0.c)
 *     sub_180094928 @ 0x180094928 (sub_180094928.c)
 *     sub_1804DA420 @ 0x1804DA420 (sub_1804DA420.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18009517C @ 0x18009517C (sub_18009517C.c)
 *     sub_180095570 @ 0x180095570 (sub_180095570.c)
 */

void __fastcall sub_1800950D8(__int64 a1)
{
  __int64 v2; // rax
  int v3; // edx
  int v4; // ecx
  int v5; // r8d
  int v6; // r9d

  if ( !*(_BYTE *)(a1 + 1085) )
  {
    *(_BYTE *)(a1 + 1085) = 1;
    v2 = SHCORE_188(sub_1800A92E0, 0LL, 134217856LL, 0x80000000LL, 0LL, a1);
    *(_QWORD *)(a1 + 8) = v2;
    sub_180095570(a1 + 48, v2);
    SetTimer(*(HWND *)(a1 + 8), 1uLL, 0x2710u, 0LL);
    sub_18001DEC0((__int64 *)(a1 + 40));
    sub_18009517C(v4, v3, v5, v6, a1, (void **)(a1 + 40));
  }
}
