/*
 * XREFs of SHELL32_CDrives_CreateSFVCB @ 0x1802A9B90
 * Callers:
 *     <none>
 * Callees:
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180456420 @ 0x180456420 (sub_180456420.c)
 */

__int64 __fastcall SHELL32_CDrives_CreateSFVCB(__int64 a1, __int64 *a2)
{
  LPVOID v4; // rcx
  __int64 v5; // rax

  v4 = sub_1801119B0(0x78uLL);
  v5 = 0LL;
  if ( v4 )
    v5 = sub_180456420(v4, a1);
  *a2 = v5;
  return v5 == 0 ? 0x8007000E : 0;
}
