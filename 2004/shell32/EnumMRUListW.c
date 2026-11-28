/*
 * XREFs of EnumMRUListW @ 0x180102438
 * Callers:
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x180101DA4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1801022B0 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x180102400 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x180285970 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x1803C50B0 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800CAAC8 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806D5A98;
  if ( qword_1806D5A98 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1806D5A98, (const CHAR *)0x193);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_1806D5A98;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
