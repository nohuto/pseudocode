/*
 * XREFs of ?QueryService@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800DAF00
 * Callers:
 *     ?_WaitCursor@CExplorerBrowser@@AEAAXH@Z @ 0x1800E8A50 (-_WaitCursor@CExplorerBrowser@@AEAAXH@Z.c)
 * Callees:
 *     ?CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z @ 0x18008F76C (-CreateInstance@CWaitCursorManager@@SAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z @ 0x1800DAE30 (-QueryObject@CExplorerBrowser@@UEAAJAEBU_GUID@@0PEAPEAX@Z.c)
 *     ?_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ @ 0x1800E6D84 (-_EnsureTrackEvents@CExplorerBrowser@@AEAAJXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CExplorerBrowser::QueryService(
        CExplorerBrowser *this,
        const struct _GUID *a2,
        const struct _GUID *a3,
        void **a4)
{
  void **v4; // r14
  const struct _GUID *v5; // rbp
  __int64 v6; // rax
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  __int64 v16; // rax
  int Object; // ebx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  _QWORD *v20; // rcx
  __int64 v21; // rax
  __int64 (__fastcall ***v22)(_QWORD, GUID *, __int64 *); // rcx
  HRESULT Service; // eax
  char *v25; // rbx
  __int64 (__fastcall ***v26)(_QWORD, const struct _GUID *, void **); // rcx
  char *v27; // rcx
  const QITAB *v28; // rdx
  int Instance; // eax
  __int64 v30; // [rsp+30h] [rbp-38h] BYREF

  *a4 = 0LL;
  v4 = a4;
  v5 = a3;
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_STopLevelBrowser.Revision;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_STopLevelBrowser.Revision )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_STopLevelBrowser.SubAuthority;
  if ( !v6 )
  {
    Service = IUnknown_QueryService(*((IUnknown **)this + 9), a2, a3, a4);
LABEL_48:
    Object = Service;
    goto LABEL_49;
  }
  v9 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IFolderView.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IFolderView.Data1 )
    v9 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IFolderView.Data4;
  if ( !v9 )
    goto LABEL_51;
  v10 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IExplorerPaneVisibility.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IExplorerPaneVisibility.Data1 )
    v10 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IExplorerPaneVisibility.Data4;
  if ( !v10 )
  {
LABEL_51:
    v26 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 31);
    goto LABEL_52;
  }
  v11 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data1 )
    v11 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_a3b24a0a_7b68_448d_9979_c700059c3ad1.Data4;
  if ( !v11 )
  {
    v25 = (char *)this + 624;
    if ( *((_QWORD *)this + 78) )
    {
LABEL_46:
      v26 = *(__int64 (__fastcall ****)(_QWORD, const struct _GUID *, void **))v25;
LABEL_47:
      Service = (**v26)(v26, v5, v4);
      goto LABEL_48;
    }
    Instance = PSCreateMemoryPropertyStore(&GUID_55272a00_42cb_11ce_8135_00aa004bb851, (void **)this + 78);
LABEL_63:
    if ( Instance < 0 )
      goto LABEL_28;
    goto LABEL_46;
  }
  v12 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IBrowserProgressAggregator.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IBrowserProgressAggregator.Data1 )
    v12 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IBrowserProgressAggregator.Data4;
  if ( !v12 )
  {
    v26 = (__int64 (__fastcall ***)(_QWORD, const struct _GUID *, void **))*((_QWORD *)this + 144);
LABEL_52:
    if ( !v26 )
    {
      Object = -2147467259;
LABEL_49:
      if ( Object >= 0 )
        return (unsigned int)Object;
      goto LABEL_28;
    }
    goto LABEL_47;
  }
  v13 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_ITrackEvents.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_ITrackEvents.Data1 )
    v13 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_ITrackEvents.Data4;
  if ( v13 )
  {
    v14 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IWaitCursorManager.Data1;
    if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IWaitCursorManager.Data1 )
      v14 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IWaitCursorManager.Data4;
    if ( v14 )
    {
      v15 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&IID_IProfferService.Data1;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&IID_IProfferService.Data1 )
        v15 = *(_QWORD *)a2->Data4 - *(_QWORD *)IID_IProfferService.Data4;
      if ( !v15 )
        goto LABEL_54;
      v16 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&SID_SNoViewDropTarget.Revision;
      if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&SID_SNoViewDropTarget.Revision )
        v16 = *(_QWORD *)a2->Data4 - *(_QWORD *)SID_SNoViewDropTarget.SubAuthority;
      if ( !v16 && (*((_DWORD *)this + 61) & 0x200) != 0 )
      {
LABEL_54:
        v27 = (char *)this - 48;
        v28 = &stru_180573CF0;
LABEL_55:
        Service = QISearch(v27, v28, a3, a4);
        goto LABEL_48;
      }
      goto LABEL_28;
    }
    v25 = (char *)this + 616;
    if ( *((_QWORD *)this + 77) )
      goto LABEL_46;
    Instance = CWaitCursorManager::CreateInstance((const struct _GUID *)this, (void **)this + 77);
    goto LABEL_63;
  }
  if ( (int)CExplorerBrowser::_EnsureTrackEvents((CExplorerBrowser *)((char *)this - 48)) >= 0 )
  {
    v27 = (char *)*((_QWORD *)this + 145);
    v28 = (const QITAB *)&`CPerfTrackProvider::QueryInterface'::`2'::qit;
    a4 = v4;
    a3 = v5;
    goto LABEL_55;
  }
LABEL_28:
  Object = CExplorerBrowser::QueryObject((CExplorerBrowser *)((char *)this + 8), a2, v5, v4);
  if ( Object < 0 )
  {
    *v4 = 0LL;
    v18 = 0LL;
    Object = -2147467263;
    if ( *((_QWORD *)this + 4) )
    {
      v19 = (_QWORD *)*((_QWORD *)this + 3);
      v20 = v19 + 1;
      while ( 1 )
      {
        v21 = *v20 - *(_QWORD *)&a2->Data1;
        if ( *v20 == *(_QWORD *)&a2->Data1 )
          v21 = v20[1] - *(_QWORD *)a2->Data4;
        if ( !v21 )
          break;
        ++v18;
        v19 += 4;
        v20 += 4;
        if ( v18 >= *((_QWORD *)this + 4) )
          goto LABEL_35;
      }
      Object = (*(__int64 (__fastcall **)(_QWORD, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)*v19 + 24LL))(
                 *v19,
                 a2,
                 v5,
                 v4);
    }
LABEL_35:
    if ( Object < 0 )
    {
      v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 40);
      if ( !v22 )
        v22 = (__int64 (__fastcall ***)(_QWORD, GUID *, __int64 *))*((_QWORD *)this + 39);
      *v4 = 0LL;
      Object = -2147467262;
      if ( v22 )
      {
        Object = (**v22)(v22, &GUID_a6087428_3be3_4d73_b308_7c04a540bf1a, &v30);
        if ( Object >= 0 )
        {
          Object = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, const struct _GUID *, void **))(*(_QWORD *)v30 + 24LL))(
                     v30,
                     a2,
                     v5,
                     v4);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
        }
      }
      if ( Object < 0 )
        return (unsigned int)IUnknown_QueryService(*((IUnknown **)this + 9), a2, v5, v4);
    }
  }
  return (unsigned int)Object;
}
