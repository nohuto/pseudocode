/*
 * XREFs of sub_180062D98 @ 0x180062D98
 * Callers:
 *     sub_18003B214 @ 0x18003B214 (sub_18003B214.c)
 *     sub_180062CC0 @ 0x180062CC0 (sub_180062CC0.c)
 *     sub_1800E16B8 @ 0x1800E16B8 (sub_1800E16B8.c)
 *     unknown_libname_685 @ 0x18022B80C (unknown_libname_685.c)
 *     PathYetAnotherMakeUniqueName @ 0x18023B3F0 (PathYetAnotherMakeUniqueName.c)
 *     sub_18023B548 @ 0x18023B548 (sub_18023B548.c)
 *     sub_180287010 @ 0x180287010 (sub_180287010.c)
 *     sub_1802EE010 @ 0x1802EE010 (sub_1802EE010.c)
 *     sub_1802F1A30 @ 0x1802F1A30 (sub_1802F1A30.c)
 *     sub_1803217E8 @ 0x1803217E8 (sub_1803217E8.c)
 *     sub_180347690 @ 0x180347690 (sub_180347690.c)
 *     sub_18038F108 @ 0x18038F108 (sub_18038F108.c)
 *     sub_1803E7C3C @ 0x1803E7C3C (sub_1803E7C3C.c)
 *     sub_18044390C @ 0x18044390C (sub_18044390C.c)
 *     sub_180445DF4 @ 0x180445DF4 (sub_180445DF4.c)
 *     sub_1804464D0 @ 0x1804464D0 (sub_1804464D0.c)
 *     sub_180447A4C @ 0x180447A4C (sub_180447A4C.c)
 *     sub_18044AE78 @ 0x18044AE78 (sub_18044AE78.c)
 *     sub_180486AC0 @ 0x180486AC0 (sub_180486AC0.c)
 *     sub_180486C30 @ 0x180486C30 (sub_180486C30.c)
 *     sub_1804C2CD0 @ 0x1804C2CD0 (sub_1804C2CD0.c)
 * Callees:
 *     <none>
 */

void __fastcall sub_180062D98(void **a1, void *a2)
{
  void *v2; // rsi
  DWORD LastError; // ebx

  v2 = *a1;
  if ( *a1 )
  {
    LastError = GetLastError();
    LocalFree(v2);
    SetLastError(LastError);
  }
  *a1 = a2;
}
