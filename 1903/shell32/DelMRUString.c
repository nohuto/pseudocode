/*
 * XREFs of DelMRUString @ 0x180530044
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18025D27C (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18025E070 (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x180391590 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x18007E270 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_18067BDF8;
  if ( qword_18067BDF8 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_18067BDF8, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_18067BDF8;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
