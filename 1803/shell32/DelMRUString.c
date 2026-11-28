/*
 * XREFs of DelMRUString @ 0x1804B4268
 * Callers:
 *     ?OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z @ 0x18020F574 (-OpenWithListRegister@@YAJKPEBG0PEAUIAssociationElement@@@Z.c)
 *     ?_AddItem@@YAJPEAXPEBG@Z @ 0x18021078C (-_AddItem@@YAJPEAXPEBG@Z.c)
 *     ?ClearMRU@CACLMRU@@UEAAJXZ @ 0x18032E8B0 (-ClearMRU@CACLMRU@@UEAAJXZ.c)
 * Callees:
 *     _GetProcFromComCtl32 @ 0x1800A6F54 (_GetProcFromComCtl32.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall DelMRUString(__int64 a1, unsigned int a2)
{
  __int64 (__fastcall *v2)(__int64, _QWORD); // rax

  v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1805F9B08;
  if ( qword_1805F9B08 == -1 )
  {
    GetProcFromComCtl32((FARPROC *)&qword_1805F9B08, (const CHAR *)0x9C);
    v2 = (__int64 (__fastcall *)(__int64, _QWORD))qword_1805F9B08;
  }
  if ( v2 )
    return v2(a1, a2);
  else
    return 0xFFFFFFFFLL;
}
