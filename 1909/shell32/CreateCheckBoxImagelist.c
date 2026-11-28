/*
 * XREFs of CreateCheckBoxImagelist @ 0x18052F890
 * Callers:
 *     ?_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z @ 0x1800787B0 (-_OnFolderFlagsChanged@CListViewHost@@AEAAXW4FOLDERFLAGS@@@Z.c)
 *     ?_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ @ 0x1802BF9D0 (-_EnsureImageList@CBooleanCheckMarkControl@@AEAAHXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall CreateCheckBoxImagelist(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4))(__int64, __int64, _QWORD, _QWORD)
{
  __int64 (__fastcall *result)(__int64, __int64, _QWORD, _QWORD); // rax

  result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_18067BE10;
  if ( qword_18067BE10 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE10, (const CHAR *)0x12);
    result = (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))qword_18067BE10;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64, _QWORD, _QWORD))result(a1, a2, a3, a4);
  return result;
}
