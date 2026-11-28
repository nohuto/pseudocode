/*
 * XREFs of IconCacheSave @ 0x180026BF4
 * Callers:
 *     SHDesktopMessageLoop @ 0x180099750 (SHDesktopMessageLoop.c)
 * Callees:
 *     IsDesktopExplorerProcess @ 0x180026860 (IsDesktopExplorerProcess.c)
 *     ?WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z @ 0x180026888 (-WriteLocations@CIconCache@@QEAAJPEAUIStream@@@Z.c)
 *     ??1?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@XZ @ 0x180027444 (--1-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?Destroy@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@IEAAXXZ @ 0x1800274C0 (-Destroy@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wi.c)
 *     ?GetIconCachePath@@YAJPEAGI@Z @ 0x1800276A4 (-GetIconCachePath@@YAJPEAGI@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x180029240 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     ?StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ @ 0x180046880 (-StartWatching@ThreadFailureCallbackHolder@details@wil@@QEAAXXZ.c)
 *     ?get@?$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z @ 0x180049E5C (-get@-$static_lazy@VIconCacheLogging@@@details@wil@@QEAAPEAVIconCacheLogging@@P6AXXZ@Z.c)
 *     ?zInternalStart@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x180049F28 (-zInternalStart@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderTy.c)
 *     ??0?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAA@PEBD_N@Z @ 0x18004AB0C (--0-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEA.c)
 *     ?IconCacheReady@@YAHXZ @ 0x18005A9A0 (-IconCacheReady@@YAHXZ.c)
 *     _TlgWrite @ 0x180061904 (_TlgWrite.c)
 *     ?QueryNewMaxIcons@@YAHXZ @ 0x1800A2880 (-QueryNewMaxIcons@@YAHXZ.c)
 *     ?Stop@?$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXJ@Z @ 0x1800AFD34 (-Stop@-$ActivityBase@VIconCacheLogging@@$00$0A@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@.c)
 *     ?IsBiDiLocalizedSystemEx@@YAHPEAG@Z @ 0x1800C3F64 (-IsBiDiLocalizedSystemEx@@YAHPEAG@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     ?zInternalRelatedId@?$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEBAPEBU_GUID@@XZ @ 0x180119E3C (-zInternalRelatedId@-$ActivityBase@VPostBootReminderLogger@@$00$0EAAAAAAAAAAA@$04U_TlgReflectorT.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 IconCacheSave()
{
  HRESULT IconCachePath; // ebx
  __int64 v1; // rcx
  const struct _TlgProvider_t *v2; // rdi
  _RTL_CRITICAL_SECTION *v3; // rax
  unsigned int v4; // edx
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
  void **v23; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[24]; // [rsp+B0h] [rbp-58h] BYREF
  int v25; // [rsp+C8h] [rbp-40h]
  __int64 v26; // [rsp+D8h] [rbp-30h]
  WCHAR pszFile[264]; // [rsp+1E8h] [rbp+E0h] BYREF

  IconCachePath = 0;
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>((struct wil::details::IFailureCallback *)&v23);
  v23 = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(&v23);
  v2 = *(const struct _TlgProvider_t **)(wil::details::static_lazy<IconCacheLogging>::get(
                                           v1,
                                           lambda_f05a07e40d1729db6cd35bb88e9864cb_::_lambda_invoker_cdecl_)
                                       + 8);
  if ( *(_DWORD *)v2 > 5u )
  {
    LODWORD(v19) = GetCurrentThreadId();
    v22[1] = &v19;
    v22[2] = 4LL;
    v17 = (const GUID *)wil::ActivityBase<PostBootReminderLogger,1,70368744177664,5,_TlgReflectorTag_Param0IsProviderType>::zInternalRelatedId(&v23);
    TlgWrite(v2, &unk_1805E97AE, (LPCGUID)(v26 + 8), v17, 3u, (EVENT_DATA_DESCRIPTOR *)pv);
  }
  if ( !v25 )
    wil::details::ThreadFailureCallbackHolder::StartWatching((wil::details::ThreadFailureCallbackHolder *)v24);
  if ( IsDesktopExplorerProcess() && g_fDirtyIcons )
  {
    v3 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    EnterCriticalSection(v3);
    QueryNewMaxIcons();
    if ( (unsigned int)IconCacheReady() )
    {
      Global_WindowsStorage_MaxIcons();
      IconCachePath = GetIconCachePath(pszFile, v4);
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
          SafeRelease<IUpdatableItemSet>(&pstm);
        }
        if ( IconCachePath < 0 )
          DeleteFileW(pszFile);
      }
    }
    v15 = (_RTL_CRITICAL_SECTION *)Global_WindowsStorage_csIconCache();
    LeaveCriticalSection(v15);
  }
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Stop(&v23, 0LL);
  v23 = &IconCacheTelemetry::SaveCache::`vftable';
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::Destroy(&v23);
  wil::ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>::~ActivityBase<IconCacheLogging,1,0,5,_TlgReflectorTag_Param0IsProviderType>(&v23);
  return IconCachePath >= 0;
}
