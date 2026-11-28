/*
 * XREFs of ?_CheckSubQueryStack@CSearchPageText@@AEAAJPEAUIShellItem@@@Z @ 0x1803FD88C
 * Callers:
 *     ?_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z @ 0x1803FD744 (-_CheckSingleSubQuery@CSearchPageText@@AEAAJPEAUIScope@@PEAUIShellItemArray@@H@Z.c)
 * Callees:
 *     ?AppendPtr@?$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V?$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE@@@@@@QEAAJPEAU_ITEMIDLIST_ABSOLUTE@@PEAH@Z @ 0x1800210F8 (-AppendPtr@-$CDPA_Base@U_ITEMIDLIST_ABSOLUTE@@V-$CTContainer_PolicyUnOwned@U_ITEMIDLIST_ABSOLUTE.c)
 *     ?Create@?$CDPA_Base@UIExplorerCommand@@V?$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAHH@Z @ 0x18003BC58 (-Create@-$CDPA_Base@UIExplorerCommand@@V-$CTContainer_PolicyRelease@UIExplorerCommand@@@@@@QEAAH.c)
 *     DPA_GetPtr @ 0x18008FD10 (DPA_GetPtr.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CSearchPageText::_CheckSubQueryStack(CSearchPageText *this, struct IShellItem *a2)
{
  HDPA *v2; // rdi
  int appended; // ebx
  int v5; // ebp
  struct _DPA *v6; // rcx
  int v7; // eax
  PVOID Ptr; // rax
  int v10; // [rsp+30h] [rbp-28h] BYREF

  v2 = (HDPA *)((char *)this + 232);
  if ( *((_QWORD *)this + 29)
    || CDPA_Base<IExplorerCommand,CTContainer_PolicyRelease<IExplorerCommand>>::Create((HDPA *)this + 29, 1) )
  {
    v5 = 0;
    appended = 0;
    do
    {
      v6 = *v2;
      if ( *v2 )
        v7 = *(_DWORD *)v6;
      else
        v7 = 0;
      if ( v5 >= v7 )
        break;
      Ptr = g_pfn_DPA_GetPtr(v6, v5);
      appended = (*(__int64 (__fastcall **)(PVOID, struct IShellItem *, __int64, int *))(*(_QWORD *)Ptr + 56LL))(
                   Ptr,
                   a2,
                   0x10000000LL,
                   &v10);
      if ( appended >= 0 && !v10 )
        appended = -2147467259;
      ++v5;
    }
    while ( appended >= 0 );
    if ( appended >= 0 )
    {
      appended = CDPA_Base<_ITEMIDLIST_ABSOLUTE,CTContainer_PolicyUnOwned<_ITEMIDLIST_ABSOLUTE>>::AppendPtr(v2, a2);
      if ( appended >= 0 )
        ((void (__fastcall *)(struct IShellItem *))a2->lpVtbl->AddRef)(a2);
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)appended;
}
