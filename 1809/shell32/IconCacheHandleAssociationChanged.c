/*
 * XREFs of IconCacheHandleAssociationChanged @ 0x180026F74
 * Callers:
 *     ?NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800419F0 (-NotifyShellInternals@CChangeNotify@@AEAAXJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     ?NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z @ 0x1800AF0A0 (-NotifyEvent@CChangeNotify@@UEAAJJIPEBU_ITEMIDLIST_ABSOLUTE@@0K@Z.c)
 *     SHELL32_IconCacheHandleAssociationChanged @ 0x180274560 (SHELL32_IconCacheHandleAssociationChanged.c)
 * Callees:
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180027444 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800274C0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046880 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180049E5C (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180049F28 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004AB0C (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?_BlindPurgeSystemIcon@@YAXH@Z @ 0x1800540EC (-_BlindPurgeSystemIcon@@YAXH@Z.c)
 *     ?IsExemptFromPurging@@YA_NH@Z @ 0x1800552A0 (-IsExemptFromPurging@@YA_NH@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x18005A9A0 (-IconCacheReady@@YAHXZ.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     DSA_GetItemPtr @ 0x1800A8460 (DSA_GetItemPtr.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AFD34 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180119E3C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 */

__int64 IconCacheHandleAssociationChanged()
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
  const GUID *v15; // rax
  DWORD v16; // [rsp+38h] [rbp-D0h] BYREF
  void **v17; // [rsp+48h] [rbp-C0h] BYREF
  char v18[24]; // [rsp+50h] [rbp-B8h] BYREF
  int v19; // [rsp+68h] [rbp-A0h]
  __int64 v20; // [rsp+78h] [rbp-90h]
  char pData[32]; // [rsp+188h] [rbp+80h] BYREF
  DWORD *v22; // [rsp+1A8h] [rbp+A0h]
  int v23; // [rsp+1B0h] [rbp+A8h]
  int v24; // [rsp+1B4h] [rbp+ACh]

  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v17);
  v17 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v17);
  v1 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<IconCacheLogging>::get(
                                           v0,
                                           lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v1 > 5u )
  {
    CurrentThreadId = GetCurrentThreadId();
    v24 = 0;
    v16 = CurrentThreadId;
    v22 = &v16;
    v23 = 4;
    v15 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v17);
    TlgWrite(v1, &unk_1805E9ACC, (LPCGUID)(v20 + 8), v15, 3u, (EVENT_DATA_DESCRIPTOR *)pData);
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
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v17, 0LL);
  v17 = &IconCacheTelemetry::HandleAssociationChange::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v17);
  return wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(&v17);
}
