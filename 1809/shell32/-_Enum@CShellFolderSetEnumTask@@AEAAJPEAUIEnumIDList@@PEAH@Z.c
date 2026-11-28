/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x180107554
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x1800B7980 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1801061FC (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x180108778 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int appended; // ebx
  __int64 v7; // rdx
  struct IChildId *v9; // [rsp+30h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v11[8]; // [rsp+40h] [rbp-28h] BYREF

  appended = 0;
  *a3 = 0;
  while ( (!*((_DWORD *)this + 26) || !*a3)
       && !((unsigned int (__fastcall *)(struct IEnumIDList *, __int64, LPVOID *, _BYTE *))a2->lpVtbl->Next)(
             a2,
             1LL,
             &pv,
             v11) )
  {
    appended = 0;
    if ( !*((_DWORD *)this + 16) )
      goto LABEL_6;
    if ( *((_DWORD *)this + 11) != 2 )
    {
      appended = -2147467259;
LABEL_6:
      if ( appended >= 0 )
      {
        appended = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v7, &v9);
        if ( appended >= 0 )
        {
          *a3 = 1;
          if ( !*((_DWORD *)this + 26) )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (char *)this + 136,
                         v9);
            if ( appended >= 0 )
              (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 8LL))(v9);
          }
          (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      goto LABEL_10;
    }
    appended = -2147483638;
LABEL_10:
    CoTaskMemFree(pv);
    if ( appended < 0 )
      return (unsigned int)appended;
  }
  return (unsigned int)appended;
}
