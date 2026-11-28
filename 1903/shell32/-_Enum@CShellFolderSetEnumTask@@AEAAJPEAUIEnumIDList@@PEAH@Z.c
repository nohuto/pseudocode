/*
 * XREFs of ?_Enum@CShellFolderSetEnumTask@@AEAAJPEAUIEnumIDList@@PEAH@Z @ 0x18009B828
 * Callers:
 *     ?InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ @ 0x18009B600 (-InternalResumeRT@CShellFolderSetEnumTask@@UEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z @ 0x1800A3070 (-CChildId_CreateInstanceEx@@YAJPEAPEAU_ITEMID_CHILD@@HPEAPEAUIChildId@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CShellFolderSetEnumTask::_Enum(CShellFolderSetEnumTask *this, struct IEnumIDList *a2, int *a3)
{
  int appended; // ebx
  int v7; // edx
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
      goto LABEL_5;
    if ( *((_DWORD *)this + 11) != 2 )
    {
      appended = -2147467259;
LABEL_5:
      if ( appended >= 0 )
      {
        appended = CChildId_CreateInstanceEx((struct _ITEMID_CHILD **)&pv, v7, &v9);
        if ( appended >= 0 )
        {
          *a3 = 1;
          if ( !*((_DWORD *)this + 26) )
          {
            appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(
                         (HDPA *)this + 17,
                         v9);
            if ( appended >= 0 )
              (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 8LL))(v9);
          }
          (*(void (__fastcall **)(struct IChildId *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
      goto LABEL_11;
    }
    appended = -2147483638;
LABEL_11:
    CoTaskMemFree(pv);
    if ( appended < 0 )
      return (unsigned int)appended;
  }
  return (unsigned int)appended;
}
