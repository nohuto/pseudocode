/*
 * XREFs of MirrorIcon @ 0x18053078C
 * Callers:
 *     ?FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z @ 0x18048FBB0 (-FolderOptionsDlgProc@@YA_JPEAUHWND__@@I_K_J@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 (__fastcall *__fastcall MirrorIcon(__int64 a1, __int64 a2))(__int64, __int64)
{
  __int64 (__fastcall *result)(__int64, __int64); // rax

  result = (__int64 (__fastcall *)(__int64, __int64))qword_18067BE40;
  if ( qword_18067BE40 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE40, (const CHAR *)0x19E);
    result = (__int64 (__fastcall *)(__int64, __int64))qword_18067BE40;
  }
  if ( result )
    return (__int64 (__fastcall *)(__int64, __int64))result(a1, a2);
  return result;
}
