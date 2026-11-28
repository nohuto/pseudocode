/*
 * XREFs of CShellFileDefExt_CreateInstance @ 0x18004BDE0
 * Callers:
 *     <none>
 * Callees:
 *     ??0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z @ 0x18004BEC0 (--0CRegistryVerbsContextMenu@@QEAA@P6AJPEAUIDataObject@@P6AHPEAU_PSP@@_J@Z2@Z@Z.c)
 *     _CxxThrowException_0 @ 0x18012BF0F (_CxxThrowException_0.c)
 *     ??_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z @ 0x1802FB028 (--_GCRegistryVerbsContextMenu@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CShellFileDefExt_CreateInstance(__int64 a1, const IID *a2, void **a3)
{
  unsigned int v5; // edi
  HANDLE ProcessHeap; // rax
  CRegistryVerbsContextMenu *v7; // rax
  CRegistryVerbsContextMenu *v8; // rax
  volatile signed __int32 *v9; // rbx
  _QWORD pExceptionObject[5]; // [rsp+20h] [rbp-28h] BYREF

  *a3 = 0LL;
  v5 = -2147024882;
  ProcessHeap = GetProcessHeap();
  v7 = (CRegistryVerbsContextMenu *)HeapAlloc(ProcessHeap, 8u, 0xD8uLL);
  if ( !v7 )
  {
    pExceptionObject[2] = 0LL;
    pExceptionObject[1] = "bad allocation";
    pExceptionObject[0] = &std::bad_alloc::`vftable';
    throw (std::bad_alloc *)pExceptionObject;
  }
  v8 = CRegistryVerbsContextMenu::CRegistryVerbsContextMenu(v7, FileSystem_AddPages);
  v9 = (volatile signed __int32 *)v8;
  if ( v8 )
  {
    v5 = QISearch(v8, &`CRegistryVerbsContextMenu::QueryInterface'::`2'::qit, a2, a3);
    if ( _InterlockedExchangeAdd(v9 + 20, 0xFFFFFFFF) == 1 )
      CRegistryVerbsContextMenu::`scalar deleting destructor'((CRegistryVerbsContextMenu *)v9, 1u);
  }
  return v5;
}
