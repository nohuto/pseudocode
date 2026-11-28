/*
 * XREFs of ?InternalResumeRT@CEnumThread@@UEAAJXZ @ 0x180439400
 * Callers:
 *     ?s_EnumThreadProc@CEnumThread@@CAKPEAX@Z @ 0x18043D540 (-s_EnumThreadProc@CEnumThread@@CAKPEAX@Z.c)
 * Callees:
 *     ?Destroy@?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800922C8 (-Destroy@-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0I.c)
 *     ??1?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180092310 (--1-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     ??0?$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18009238C (--0-$ActivityBase@VFileExplorerLogging@@$00$0CAAAAAAAAAAA@$04$0A@U_TlgReflectorTag_Param0IsProvi.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_CreateWithObjectParam_8 @ 0x180437B38 (BindCtx_CreateWithObjectParam_8.c)
 *     ?SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z @ 0x180439F68 (-SetState@CEnumLock@@QEAAXW4ENUM_STATE@@@Z.c)
 *     ?StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z @ 0x180439FC8 (-StartActivity@DefView_Enumeration@FileExplorerTelemetry@@QEAAXU_GUID@@@Z.c)
 *     ?Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z @ 0x18043A20C (-Stop@DefView_Enumeration@FileExplorerTelemetry@@QEAAXIJ@Z.c)
 *     ?_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z @ 0x18043B22C (-_EnumFolder@CEnumThread@@AEAAJPEAUIEnumIDList@@PEAI@Z.c)
 *     ?_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIViewStateInfo@@PEAUIItemFilter@@IPEAPEAUIEnumIDList@@PEAU_GUID@@@Z @ 0x18043BF20 (-_GetEnumerator@@YAJPEBU_ITEMIDLIST_ABSOLUTE@@PEAUHWND__@@KPEAUIBindCtx@@PEAUIUnknown@@PEAUIView.c)
 */

__int64 __fastcall CEnumThread::InternalResumeRT(CEnumThread *this)
{
  __int64 v3; // rcx
  IUnknown *punkSite; // rsi
  unsigned int v5; // edi
  __int64 v6; // r14
  __int64 Enumerator; // rsi
  _QWORD v9[3]; // [rsp+50h] [rbp-B8h] BYREF
  struct IEnumIDList *v10; // [rsp+68h] [rbp-A0h] BYREF
  _QWORD v11[3]; // [rsp+70h] [rbp-98h] BYREF
  volatile signed __int32 *v12[40]; // [rsp+88h] [rbp-80h] BYREF

  v3 = (__int64)this + 80;
  punkSite = (IUnknown *)(v3 & -(__int64)(this != 0LL));
  v5 = 0;
  if ( (int)BindCtx_CreateWithObjectParam_8(v3, (__int64)punkSite, (LPBC *)&v9[1]) >= 0 )
  {
    v6 = v9[1];
    Enumerator = (unsigned int)_GetEnumerator(
                                 *((LPCITEMIDLIST *)this + 11),
                                 *((HWND *)this + 13),
                                 *((_DWORD *)this + 24),
                                 (struct IBindCtx *)v9[1],
                                 punkSite,
                                 *((struct IViewStateInfo **)this + 19),
                                 *((struct IItemFilter **)this + 20),
                                 *((_DWORD *)this + 37),
                                 &v10,
                                 (struct _GUID *)&v11[1]);
    (*(void (__fastcall **)(_QWORD, __int64))(**((_QWORD **)this + 17) + 24LL))(*((_QWORD *)this + 17), Enumerator);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>(
      (__int64)v12,
      (__int64)"DefView_Enumeration");
    *(_OWORD *)&v9[1] = *(_OWORD *)&v11[1];
    v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefView_Enumeration::`vftable';
    FileExplorerTelemetry::DefView_Enumeration::StartActivity(
      (FileExplorerTelemetry::DefView_Enumeration *)v12,
      (struct _GUID *)&v9[1]);
    LODWORD(v9[1]) = 0;
    if ( !(_DWORD)Enumerator )
    {
      LODWORD(Enumerator) = CEnumThread::_EnumFolder(this, v10, (unsigned int *)&v9[1]);
      ((void (__fastcall *)(struct IEnumIDList *))v10->lpVtbl->Release)(v10);
      v5 = v9[1];
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
    FileExplorerTelemetry::DefView_Enumeration::Stop((FileExplorerTelemetry::DefView_Enumeration *)v12, v5, Enumerator);
    v12[0] = (volatile signed __int32 *)&FileExplorerTelemetry::DefView_Enumeration::`vftable';
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(v12);
    wil::ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<FileExplorerLogging,1,35184372088832,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)v12);
  }
  CEnumLock::SetState(*((_QWORD *)this + 16), 1LL);
  return 0LL;
}
