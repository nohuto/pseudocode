/*
 * XREFs of NtfsRenameOplockPrePostIrp @ 0x1C01B8C10
 * Callers:
 *     <none>
 * Callees:
 *     NtfsPrePostIrp @ 0x1C00557C0 (NtfsPrePostIrp.c)
 *     NtfsRenameCleanup @ 0x1C00A9560 (NtfsRenameCleanup.c)
 */

void __fastcall NtfsRenameOplockPrePostIrp(__int64 *Context, __int64 Irp)
{
  _QWORD *v2; // rdi
  __int64 v4; // rbx
  _DWORD *v5; // r8

  v2 = (_QWORD *)Context[1];
  Context[1] = 0LL;
  v4 = *Context;
  NtfsRenameCleanup((__int64)v2);
  NtfsPrePostIrp(v4, Irp, v5);
  *v2 = 0LL;
}
