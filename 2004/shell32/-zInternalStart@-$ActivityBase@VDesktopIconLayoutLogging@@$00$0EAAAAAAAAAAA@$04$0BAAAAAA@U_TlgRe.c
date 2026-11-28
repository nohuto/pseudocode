/*
 * XREFs of ?zInternalStart@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@QEAAXXZ @ 0x18003F39C
 * Callers:
 *     ?SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z @ 0x180039020 (-SetItemCollection@CListViewHost@@UEAAJPEAUIItemCollection@@@Z.c)
 *     ?SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z @ 0x1800784E0 (-SetWorkAreasWithDPI@CListViewHost@@UEAAJPEAUWorkAreaWithDPI@@H@Z.c)
 *     ??$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA?AV01@XZ @ 0x1800BCB68 (--$Start@$$V@WorkAreaChangeActivity@DesktopIconLayoutTelemetry@@SA-AV01@XZ.c)
 *     ?StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ @ 0x18042E33C (-StartActivity@DesktopIconMoves@DesktopIconLayoutTelemetry@@QEAAXXZ.c)
 * Callees:
 *     ?LockExclusive@?$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgReflectorTag_Param0IsProviderType@@@wil@@AEAA?AV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAU_RTL_SRWLOCK@@P6AXPEAU1@@Z$1?ReleaseSRWLockExclusive@@YAX0@ZU?$integral_constant@_K$00@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@2@XZ @ 0x18003D494 (-LockExclusive@-$ActivityBase@VDesktopIconLayoutLogging@@$00$0EAAAAAAAAAAA@$04$0BAAAAAA@U_TlgRef.c)
 *     ?get@?$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6AXXZ@Z @ 0x18003F4C0 (-get@-$static_lazy@VDesktopIconLayoutLogging@@@details@wil@@QEAAPEAVDesktopIconLayoutLogging@@P6.c)
 *     _tlgKeywordOn @ 0x18005F4E8 (_tlgKeywordOn.c)
 */

void __fastcall wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::zInternalStart(
        __int64 a1)
{
  __int64 v2; // rbx
  __int64 v3; // rcx
  _DWORD *v4; // rcx
  RTL_SRWLOCK *v5; // rcx
  RTL_SRWLOCK *v6; // [rsp+20h] [rbp-18h] BYREF

  wil::ActivityBase<DesktopIconLayoutLogging,1,70368744177664,5,16777216,_TlgReflectorTag_Param0IsProviderType>::LockExclusive(
    a1,
    &v6);
  v2 = *(_QWORD *)(a1 + 48);
  v4 = *(_DWORD **)(wil::details::static_lazy<DesktopIconLayoutLogging>::get(
                      v3,
                      _lambda_fe7576f68770405f7a410c84a9e96f6b_::_lambda_invoker_cdecl_)
                  + 8);
  if ( *v4 > 5u && (unsigned __int8)tlgKeywordOn(v4, 0x400000000000LL) )
    EtwEventActivityIdControl(3u, (LPGUID)(v2 + 8));
  else
    *(_OWORD *)(v2 + 8) = 0LL;
  v5 = v6;
  *(_DWORD *)v2 = 1;
  if ( v5 )
    ReleaseSRWLockExclusive(v5);
}
