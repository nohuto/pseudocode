/*
 * XREFs of GetTargetFromMergedFolder @ 0x1801ACA44
 * Callers:
 *     CDBurn_GetStagingPathOrNormalPath @ 0x18009A948 (CDBurn_GetStagingPathOrNormalPath.c)
 *     GetTargetFromMergedFolderIDList @ 0x1801ACB40 (GetTargetFromMergedFolderIDList.c)
 * Callees:
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     IUnknown_GetFolderTargetIDList @ 0x1801ACC6C (IUnknown_GetFolderTargetIDList.c)
 */

__int64 __fastcall GetTargetFromMergedFolder(__int64 a1, _QWORD *a2, LPITEMIDLIST *a3)
{
  unsigned int v4; // ebx
  unsigned int FolderTargetIDList; // esi
  int v8; // ebp
  __int64 v9; // rax
  char v10; // di
  int v11; // eax
  IUnknown *punk; // [rsp+30h] [rbp-58h] BYREF
  unsigned int v14; // [rsp+38h] [rbp-50h] BYREF
  _QWORD v15[2]; // [rsp+40h] [rbp-48h] BYREF

  *a3 = 0LL;
  v4 = 0;
  FolderTargetIDList = -2147467259;
  v8 = 1;
  do
  {
    if ( (*(int (__fastcall **)(__int64, _QWORD, unsigned int *))(*(_QWORD *)a1 + 128LL))(a1, v4, &v14) < 0 )
      break;
    if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, IUnknown **))(*(_QWORD *)a1 + 120LL))(a1, v14, v15, &punk) >= 0 )
    {
      v9 = v15[0] - *a2;
      if ( v15[0] == *a2 )
        v9 = v15[1] - a2[1];
      if ( v9 )
      {
        v10 = 0;
      }
      else
      {
        v10 = 1;
        FolderTargetIDList = IUnknown_GetFolderTargetIDList(punk, a3);
      }
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      v11 = 0;
      if ( !v10 )
        v11 = v8;
      v8 = v11;
    }
    ++v4;
  }
  while ( v8 );
  return FolderTargetIDList;
}
