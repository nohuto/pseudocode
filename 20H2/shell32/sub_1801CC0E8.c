/*
 * XREFs of sub_1801CC0E8 @ 0x1801CC0E8
 * Callers:
 *     sub_1800B1BB0 @ 0x1800B1BB0 (sub_1800B1BB0.c)
 *     sub_1801CAC90 @ 0x1801CAC90 (sub_1801CAC90.c)
 *     sub_18022FE40 @ 0x18022FE40 (sub_18022FE40.c)
 *     sub_1802314E4 @ 0x1802314E4 (sub_1802314E4.c)
 *     sub_180324A60 @ 0x180324A60 (sub_180324A60.c)
 *     sub_180361D50 @ 0x180361D50 (sub_180361D50.c)
 *     sub_18041ADB0 @ 0x18041ADB0 (sub_18041ADB0.c)
 *     sub_1804BFD20 @ 0x1804BFD20 (sub_1804BFD20.c)
 *     sub_1804BFD80 @ 0x1804BFD80 (sub_1804BFD80.c)
 *     sub_1804C9578 @ 0x1804C9578 (sub_1804C9578.c)
 * Callees:
 *     sub_18001C0D4 @ 0x18001C0D4 (sub_18001C0D4.c)
 */

__int64 __fastcall sub_1801CC0E8(__int64 a1, __int64 a2, _DWORD *a3)
{
  unsigned __int64 v3; // rax
  unsigned int v6; // ebx
  const WCHAR *v7; // rcx
  int v8; // edx

  v3 = *(_QWORD *)(a1 + 16);
  v6 = -2147467259;
  if ( v3 < 0x10000 )
  {
    LODWORD(v3) = (unsigned __int16)v3;
    goto LABEL_10;
  }
  if ( *(_DWORD *)a1 >= 0x60u && (*(_DWORD *)(a1 + 4) & 0x4000) != 0 && (v7 = *(const WCHAR **)(a1 + 64)) != 0LL )
  {
    v8 = 1;
  }
  else
  {
    v8 = 0;
    v7 = (const WCHAR *)v3;
  }
  v3 = sub_18001C0D4(v7, v8, a2);
  if ( v3 )
  {
    LODWORD(v3) = *(_DWORD *)(v3 + 16);
LABEL_10:
    v6 = 0;
    *a3 = v3;
  }
  return v6;
}
