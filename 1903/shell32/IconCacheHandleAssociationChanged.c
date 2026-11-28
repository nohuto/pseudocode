/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x1800BD00C
 * Callers:
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x180053AD0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x18027B370 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     _TlgWrite @ 0x180035500 (_TlgWrite.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180037D50 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180037EC4 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180037F34 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180039690 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x18005DC50 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x18007DA54 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x18007DAD0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     DSA_GetItemPtr @ 0x180089DA0 (DSA_GetItemPtr.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180090770 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800BD19C (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800BDA6C (-IconCacheReady@@YAHXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180113364 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 */

void IconCacheHandleAssociationChanged()
{
  __int64 v0; // rcx
  const struct _TlgProvider_t *v1; // rbx
  _RTL_CRITICAL_SECTION *v2; // rax
  CIconCache *v3; // rbx
  struct _DSA *v4; // rcx
  int v5; // edi
  char *ItemPtr; // rax
  int v7; // ecx
  char *v8; // rax
  int *v9; // rax
  int v10; // edi
  int v11; // ebx
  _RTL_CRITICAL_SECTION *v12; // rax
  DWORD CurrentThreadId; // eax
  const GUID *v14; // rax
  UINT32 cData; // edx
  DWORD v16; // [rsp+38h] [rbp-D0h] BYREF
  RTL_SRWLOCK v17; // [rsp+48h] [rbp-C0h] BYREF
  char v18[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  __int64 *v22; // [rsp+1A8h] [rbp+A0h]
  int v23; // [rsp+1B0h] [rbp+A8h]
  int v24; // [rsp+1B4h] [rbp+ACh]
  DWORD *v25; // [rsp+1B8h] [rbp+B0h]
  int v26; // [rsp+1C0h] [rbp+B8h]
  int v27; // [rsp+1C4h] [rbp+BCh]

  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v17,
    (__int64)"HandleAssociationChange");
  v17.Ptr = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v17);
  v1 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<IconCacheLogging>::get(
                                                    v0,
                                                    lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v1 > 5u )
  {
    v24 = 0;
    v22 = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
    v23 = 8;
    CurrentThreadId = GetCurrentThreadId();
    v27 = 0;
    v16 = CurrentThreadId;
    v25 = &v16;
    v26 = 4;
    v14 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v17);
    TlgWrite(v1, &unk_1805ECC2A, (LPCGUID)(v20 + 8), v14, cData, (EVENT_DATA_DESCRIPTOR *)pData);
  }
  if ( !v19 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v18);
  v2 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  EnterCriticalSection(v2);
  if ( (unsigned int)IconCacheReady() )
  {
    v3 = g_pIconCache;
    v4 = (struct _DSA *)*((_QWORD *)g_pIconCache + 1);
    if ( v4 )
      v5 = *(_DWORD *)v4;
    else
      v5 = 0;
    ItemPtr = (char *)g_pfn_DSA_GetItemPtr(v4, 0);
    v7 = v5 - 1;
    if ( v5 - 1 >= 0 )
    {
      v8 = ItemPtr + 6;
      do
      {
        *(_DWORD *)(v8 + 2) = -1;
        --v7;
        *(_WORD *)v8 = 0x8000;
        v8 += 24;
      }
      while ( v7 >= 0 );
    }
    v9 = (int *)*((_QWORD *)v3 + 5);
    if ( v9 )
      v10 = *v9;
    else
      v10 = 0;
    v11 = *(_DWORD *)Global_WindowsStorage_iLastSysIcon();
    while ( ++v11 < v10 )
    {
      if ( !IsExemptFromPurging(v11) )
        _BlindPurgeSystemIcon(v11);
    }
  }
  v12 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
  LeaveCriticalSection(v12);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v17, 0);
  v17.Ptr = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy((__int64)&v17);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v17);
}
