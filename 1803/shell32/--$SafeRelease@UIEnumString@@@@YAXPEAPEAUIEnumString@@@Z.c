/*
 * XREFs of ??$SafeRelease@UIEnumString@@@@YAXPEAPEAUIEnumString@@@Z @ 0x1800AC924
 * Callers:
 *     ??1CAutoComplete@@MEAA@XZ @ 0x1800CEDBC (--1CAutoComplete@@MEAA@XZ.c)
 *     _GenerateCompletionList @ 0x1800D9CE0 (_GenerateCompletionList.c)
 *     ??_GCACBackgroundJobInitData@@QEAAPEAXI@Z @ 0x18014F5EC (--_GCACBackgroundJobInitData@@QEAAPEAXI@Z.c)
 *     ?_FreeListItem@CACLMulti@@KAHPEAX0@Z @ 0x1802F3E80 (-_FreeListItem@CACLMulti@@KAHPEAX0@Z.c)
 * Callees:
 *     ?Release@CACLIShellFolder@@UEAAKXZ @ 0x1800ABEA0 (-Release@CACLIShellFolder@@UEAAKXZ.c)
 */

void __fastcall SafeRelease<IEnumString>(CACLIShellFolder **a1)
{
  CACLIShellFolder *v1; // rdx
  __int64 (__fastcall *v2)(CACLIShellFolder *); // rax

  v1 = *a1;
  *a1 = 0LL;
  if ( v1 )
  {
    v2 = *(__int64 (__fastcall **)(CACLIShellFolder *))(*(_QWORD *)v1 + 16LL);
    if ( v2 == CACLIShellFolder::Release )
      CACLIShellFolder::Release(v1);
    else
      v2(v1);
  }
}
