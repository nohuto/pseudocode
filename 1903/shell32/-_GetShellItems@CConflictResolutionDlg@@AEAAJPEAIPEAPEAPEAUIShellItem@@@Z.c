/*
 * XREFs of ?_GetShellItems@CConflictResolutionDlg@@AEAAJPEAIPEAPEAPEAUIShellItem@@@Z @ 0x1803FBC54
 * Callers:
 *     ?OnResolve@CConflictResolutionDlg@@MEAA_JXZ @ 0x1803FB440 (-OnResolve@CConflictResolutionDlg@@MEAA_JXZ.c)
 *     ?_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ @ 0x1803FCB6C (-_InitResolveWith@CConflictResolutionDlg@@AEAAJXZ.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18003BC58 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     FreeConfirmConflictItem @ 0x1801A1AFC (FreeConfirmConflictItem.c)
 */

__int64 __fastcall CConflictResolutionDlg::_GetShellItems(
        CConflictResolutionDlg *this,
        unsigned int *a2,
        struct IShellItem ***a3)
{
  unsigned int v3; // ebx
  HDPA *v4; // rsi
  int appended; // edi
  unsigned int v9; // ebp
  LPVOID v11[6]; // [rsp+20h] [rbp-78h] BYREF

  v3 = 0;
  v4 = (HDPA *)((char *)this + 400);
  *a2 = 0;
  *a3 = 0LL;
  appended = 0;
  if ( *((_QWORD *)this + 50) )
    goto LABEL_18;
  if ( !CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 50, 4) )
    return (unsigned int)-2147024882;
  v9 = 0;
  do
  {
    if ( v9 >= *((_DWORD *)this + 86) )
      break;
    appended = (*(__int64 (__fastcall **)(_QWORD, _QWORD, LPVOID *))(**((_QWORD **)this + 47) + 32LL))(
                 *((_QWORD *)this + 47),
                 v9,
                 v11);
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v4, v11[0]);
      if ( appended >= 0 )
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v11[0] + 8LL))(v11[0]);
      FreeConfirmConflictItem(v11);
    }
    ++v9;
  }
  while ( appended >= 0 );
  if ( appended >= 0 )
  {
LABEL_18:
    if ( *v4 )
      v3 = *(_DWORD *)*v4;
    *a2 = v3;
    *a3 = (struct IShellItem **)*((_QWORD *)*v4 + 1);
  }
  return (unsigned int)appended;
}
