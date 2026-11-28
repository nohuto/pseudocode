/*
 * XREFs of sub_18055B45C @ 0x18055B45C
 * Callers:
 *     SHELL32_HandleUnrecognizedFileSystem_0 @ 0x18021F9B4 (SHELL32_HandleUnrecognizedFileSystem_0.c)
 *     SHFormatDrive @ 0x180223CA0 (SHFormatDrive.c)
 *     sub_1802A30C8 @ 0x1802A30C8 (sub_1802A30C8.c)
 *     sub_1802ABD58 @ 0x1802ABD58 (sub_1802ABD58.c)
 *     sub_180326348 @ 0x180326348 (sub_180326348.c)
 *     sub_180339324 @ 0x180339324 (sub_180339324.c)
 *     sub_180339A50 @ 0x180339A50 (sub_180339A50.c)
 *     sub_18033FEF0 @ 0x18033FEF0 (sub_18033FEF0.c)
 *     sub_18034FA80 @ 0x18034FA80 (sub_18034FA80.c)
 *     sub_18035442C @ 0x18035442C (sub_18035442C.c)
 *     sub_180385AB0 @ 0x180385AB0 (sub_180385AB0.c)
 *     sub_1803D723C @ 0x1803D723C (sub_1803D723C.c)
 *     sub_180420000 @ 0x180420000 (sub_180420000.c)
 *     sub_180427810 @ 0x180427810 (sub_180427810.c)
 *     sub_1804290C0 @ 0x1804290C0 (sub_1804290C0.c)
 *     sub_18043C524 @ 0x18043C524 (sub_18043C524.c)
 *     sub_18043C784 @ 0x18043C784 (sub_18043C784.c)
 *     sub_18048D734 @ 0x18048D734 (sub_18048D734.c)
 *     sub_1804A1884 @ 0x1804A1884 (sub_1804A1884.c)
 *     sub_1804F32EC @ 0x1804F32EC (sub_1804F32EC.c)
 *     sub_1804F33DC @ 0x1804F33DC (sub_1804F33DC.c)
 *     sub_1804FF014 @ 0x1804FF014 (sub_1804FF014.c)
 * Callees:
 *     sub_18008B168 @ 0x18008B168 (sub_18008B168.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18055B45C(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 (__fastcall *v4)(__int64, __int64, __int64, __int64); // rax

  v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1806D5BD8;
  if ( qword_1806D5BD8 == -1 )
  {
    sub_18008B168((FARPROC *)&qword_1806D5BD8, "TaskDialogIndirect");
    v4 = (__int64 (__fastcall *)(__int64, __int64, __int64, __int64))qword_1806D5BD8;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 2147500037LL;
}
