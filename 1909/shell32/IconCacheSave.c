/*
 * XREFs of IconCacheSave @ 0x1800C6718
 * Callers:
 *     SHDesktopMessageLoop @ 0x1800C3510 (SHDesktopMessageLoop.c)
 * Callees:
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x180037630 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@w.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x180047490 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x18005FC50 (-QueryNewMaxIcons@@YAHXZ.c)
 *     _TlgWrite @ 0x180067DDC (_TlgWrite.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x180091CC8 (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180091F30 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProvid.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180091FA0 (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180092820 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x1800C1344 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800C13C0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04$0A@U_TlgReflectorTag_Param0IsProviderType@.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800C15A4 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x1800C8534 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ?IconCacheReady@@YAHXZ @ 0x1800C95AC (-IconCacheReady@@YAHXZ.c)
 *     IsDesktopExplorerProcess @ 0x1800C9860 (IsDesktopExplorerProcess.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D5BA8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     memset_0 @ 0x180106E2E (memset_0.c)
 *     ?zInternalRelatedId@?$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180112C14 (-zInternalRelatedId@-$ActivityBase@VDefaultAssocLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  const struct _TlgProvider_t *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rax
  __int64 v4; // rdx
  unsigned __int16 *v5; // rcx
  int v6; // ebx
  __int64 v7; // rdi
  __int64 v8; // rsi
  __int64 v9; // rdx
  __int64 v10; // rcx
  _QWORD *v11; // rbx
  __int64 v12; // rax
  CIconCache *v13; // rcx
  int v14; // eax
  _RTL_CRITICAL_SECTION *v15; // rax
  const GUID *v17; // rax
  IStream *pstm; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v19; // [rsp+40h] [rbp-C8h] BYREF
  __int64 v20; // [rsp+48h] [rbp-C0h] BYREF
  _DWORD pv[6]; // [rsp+58h] [rbp-B0h] BYREF
  _QWORD v22[7]; // [rsp+70h] [rbp-98h] BYREF
  RTL_SRWLOCK v23; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D8h] [rbp-30h]
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>(
    (__int64)&v23,
    (__int64)"SaveCache");
  v23.Ptr = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::zInternalStart((__int64)&v23);
  v2 = (const struct _TlgProvider_t *)*((_QWORD *)wil::details::static_lazy<IconCacheLogging>::get(
                                                    v1,
                                                    lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                                      + 1);
  if ( *(_DWORD *)v2 > 5u )
  {
    v22[2] = 8LL;
    v22[1] = &`FileExplorerTelemetry::DragDrop::StartActivity'::`4'::_TlgActivityPrivacyTag;
    LODWORD(v19) = GetCurrentThreadId();
    v22[3] = &v19;
    v22[4] = 4LL;
    v17 = (const GUID *)wil::ActivityBase<DefaultAssocLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v23);
    TlgWrite(v2, &unk_1805EC82C, (LPCGUID)(v26 + 8), v17, 4u, (EVENT_DATA_DESCRIPTOR *)pv);
  }
  if ( !v25 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  if ( (unsigned int)IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile);
      if ( IconCachePath >= 0 )
      {
        if ( GetSystemMetrics(67) )
        {
          DeleteFileW(pszFile);
        }
        else
        {
          IconCachePath = SHCreateStreamOnFileEx(pszFile, 0x1021u, 2u, 1, 0LL, &pstm);
          if ( IconCachePath >= 0 )
          {
            v19 = 6291456LL;
            IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, 6291456LL);
            if ( IconCachePath >= 0 )
            {
              memset_0(pv, 0, 0x48uLL);
              pv[1] = 879651159;
              pv[2] = 1286;
              pv[3] = 10586;
              pv[4] = SHGetCurColorRes();
              v6 = (unsigned int)IsBiDiLocalizedSystemEx(v5) != 0 ? 0x2000 : 0;
              v7 = 0LL;
              v8 = 6LL;
              v10 = (unsigned int)v6 | *(_DWORD *)Global_WindowsStorage_ccIcon();
              v11 = v22;
              pv[5] = v10;
              do
              {
                v12 = Global_WindowsStorage_Untyped_rgshil(v10, v9);
                (*(void (__fastcall **)(_QWORD, _QWORD *, __int64))(**(_QWORD **)(v7 + v12) + 128LL))(
                  *(_QWORD *)(v7 + v12),
                  v11,
                  (__int64)v11 + 4);
                ++v11;
                v7 += 8LL;
                --v8;
              }
              while ( v8 );
              IconCachePath = IStream_Write(pstm, pv, 0x48u);
              if ( IconCachePath >= 0 )
              {
                IconCachePath = CIconCache::WriteLocations(v13, pstm);
                if ( IconCachePath >= 0 )
                {
                  IconCachePath = ((__int64 (__fastcall *)(IStream *, _QWORD))pstm->lpVtbl->Commit)(pstm, 0LL);
                  if ( IconCachePath >= 0 )
                  {
                    if ( ((int (__fastcall *)(IStream *, __int64, __int64, __int64 *))pstm->lpVtbl->Seek)(
                           pstm,
                           g_li0,
                           1LL,
                           &v20) >= 0 )
                      ((void (__fastcall *)(IStream *, __int64))pstm->lpVtbl->SetSize)(pstm, v20);
                    IconCachePath = ((__int64 (__fastcall *)(IStream *, __int64, _QWORD, _QWORD))pstm->lpVtbl->Seek)(
                                      pstm,
                                      g_li0,
                                      0LL,
                                      0LL);
                    if ( IconCachePath >= 0 )
                    {
                      LODWORD(v19) = 72;
                      IconCachePath = IStream_Write(pstm, &v19, 4u);
                      v14 = g_fDirtyIcons;
                      if ( IconCachePath >= 0 )
                        v14 = 0;
                      g_fDirtyIcons = v14;
                    }
                  }
                }
              }
            }
          }
          SafeRelease<IUpdatableItemSet>(&pstm, v4);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(pszFile);
      }
    }
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v15);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Stop(&v23, 0);
  v23.Ptr = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
  wil::ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,0,_TlgReflectorTag_Param0IsProviderType>((__int64)&v23);
  return IconCachePath >= 0;
}
