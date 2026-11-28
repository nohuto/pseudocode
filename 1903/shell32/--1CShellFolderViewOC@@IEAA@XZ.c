/*
 * XREFs of ??1CShellFolderViewOC@@IEAA@XZ @ 0x1804A6104
 * Callers:
 *     ??1?$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ @ 0x1804A5F80 (--1-$CComObject@VCShellFolderViewOC@@@ATL@@QEAA@XZ.c)
 *     ??_G?$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z @ 0x1804A61B8 (--_G-$CComAggObject@VCShellFolderViewOC@@@ATL@@QEAAPEAXI@Z.c)
 * Callees:
 *     ??$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z @ 0x1800D7E98 (--$SafeRelease@UIItemCollection@@@@YAXPEAPEAUIItemCollection@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ??1CComControlBase@ATL@@QEAA@XZ @ 0x1804A6050 (--1CComControlBase@ATL@@QEAA@XZ.c)
 *     AtlThunk_FreeData @ 0x1804FD914 (AtlThunk_FreeData.c)
 */

void __fastcall CShellFolderViewOC::~CShellFolderViewOC(CShellFolderViewOC *this)
{
  AtlThunkData_t *v2; // rcx
  int v3; // ecx
  char *v4; // rdi
  char *v5; // rdx

  SafeRelease<IItemCollection>((__int64 *)this + 38);
  *((_QWORD *)this + 40) = &CDViewEvents::`vftable';
  v2 = (AtlThunkData_t *)*((_QWORD *)this + 27);
  if ( v2 )
    AtlThunk_FreeData(v2);
  ATL::CComControlBase::~CComControlBase((CShellFolderViewOC *)((char *)this + 64));
  v3 = *((_DWORD *)this + 14);
  v4 = (char *)this + 48;
  if ( v3 >= 2 )
    v4 = (char *)*((_QWORD *)this + 6);
  while ( 1 )
  {
    v5 = (char *)this + 48;
    if ( v3 >= 2 )
      v5 = (char *)*((_QWORD *)this + 6);
    if ( v4 >= &v5[8 * v3] )
      break;
    if ( *(_QWORD *)v4 )
    {
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)v4 + 16LL))(*(_QWORD *)v4);
      v3 = *((_DWORD *)this + 14);
    }
    v4 += 8;
  }
  if ( v3 > 1 )
    free(*((void **)this + 6));
}
