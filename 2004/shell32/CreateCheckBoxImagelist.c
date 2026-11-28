/*
 * XREFs of CreateCheckBoxImagelist @ 0x180559D28
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800CA098 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802EFE84 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall CreateCheckBoxImagelist(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4))(__int64, __int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1806D5B88;
  if ( qword_1806D5B88 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5B88, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1806D5B88;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result(a1, a2, a3, a4);
  return result;
}
