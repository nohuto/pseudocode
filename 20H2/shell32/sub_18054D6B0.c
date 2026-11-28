/*
 * XREFs of sub_18054D6B0 @ 0x18054D6B0
 * Callers:
 *     sub_18054DBD0 @ 0x18054DBD0 (sub_18054DBD0.c)
 * Callees:
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_18054D4D0 @ 0x18054D4D0 (sub_18054D4D0.c)
 *     sub_18054D5D4 @ 0x18054D5D4 (sub_18054D5D4.c)
 *     sub_180550070 @ 0x180550070 (sub_180550070.c)
 */

__int64 __fastcall sub_18054D6B0(__int64 a1)
{
  BOOL v2; // edi
  int *v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  v2 = 0;
  v3 = *(int **)(a1 + 280);
  if ( v3 && *v3 == 1 && *(_QWORD *)(a1 + 216) )
    v2 = *(_QWORD *)sub_1800A7B40(v3, 0LL) == 0LL;
  sub_180550070(a1, v2);
  sub_18054D4D0(v4);
  sub_18054D5D4(a1);
  v5 = *(HWND *)(a1 + 232);
  if ( v5 )
    SendMessageW(v5, 0xC8u, 0LL, 0LL);
  *(_DWORD *)(a1 + 512) &= ~1u;
  return sub_180550240(a1);
}
