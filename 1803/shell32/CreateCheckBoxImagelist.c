/*
 * XREFs of CreateCheckBoxImagelist @ 0x1804B4074
 * Callers:
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x18026253C (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1803A4784 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall CreateCheckBoxImagelist(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4))(__int64, __int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1805F9B60;
  if ( qword_1805F9B60 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9B60, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_1805F9B60;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result(a1, a2, a3, a4);
  return result;
}
