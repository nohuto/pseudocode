/*
 * XREFs of AddMRUStringW @ 0x18052F834
 * Callers:
 *     ?OKPushed@CRunDlg@@AEAAHXZ @ 0x180243EDC (-OKPushed@CRunDlg@@AEAAHXZ.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18025D6F0 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?AddMRUString@CACLMRU@@UEAAJPEBG@Z @ 0x180390E00 (-AddMRUString@CACLMRU@@UEAAJPEBG@Z.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800C1B60 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall AddMRUStringW(__int64 a1, __int64 a2)
{
  __int64 (__fastcall *v2)(__int64, __int64); // rax

  v2 = (__int64 (__fastcall *)(__int64, __int64))qword_18067BE38;
  if ( qword_18067BE38 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BE38, (const CHAR *)0x191);
    v2 = (__int64 (__fastcall *)(__int64, __int64))qword_18067BE38;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
