/*
 * XREFs of EnumMRUListW @ 0x1800FE970
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800FE2E4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800FE820 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180255944 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x180256DF4 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180392FE0 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18008A188 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806789E8;
  if ( qword_1806789E8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806789E8, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806789E8;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
