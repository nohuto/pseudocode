/*
 * XREFs of EnumMRUListW @ 0x180052CF4
 * Callers:
 *     ?Next@CMRUEnumHandlers@@QEAAHXZ @ 0x1800169E0 (-Next@CMRUEnumHandlers@@QEAAHXZ.c)
 *     ?InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z @ 0x1800F54E4 (-InitRunDlg@CRunDlg@@AEAAXPEAUHWND__@@@Z.c)
 *     ?Initialize@CACLMRU@@UEAAJPEBGK@Z @ 0x1800F8A40 (-Initialize@CACLMRU@@UEAAJPEBGK@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18025D6F0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z @ 0x180390E90 (-Next@CACLMRU@@UEAAJKPEAPEAGPEAK@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall EnumMRUListW(__int64 a1, unsigned int a2, __int64 a3, unsigned int a4)
{
  __int64 (__fastcall *v4)(__int64, _QWORD, __int64, _QWORD); // rax

  v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_18067BC90;
  if ( qword_18067BC90 == -1 )
  {
    GetProcFromComCtl32(&qword_18067BC90, 403LL);
    v4 = (__int64 (__fastcall *)(__int64, _QWORD, __int64, _QWORD))qword_18067BC90;
  }
  if ( v4 )
    return v4(a1, a2, a3, a4);
  else
    return 0xFFFFFFFFLL;
}
