/*
 * XREFs of ?_StartGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAJ_N@Z @ 0x180005520
 * Callers:
 *     ?_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z @ 0x180005400 (-_FetchProperties@CStatusBarModuleInner@@AEAAX_N@Z.c)
 * Callees:
 *     ?_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ @ 0x180005654 (-_CancelOldGetPropertiesWorkItem@CStatusBarModuleInner@@AEAAXXZ.c)
 *     ?_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z @ 0x1800056A8 (-_TrackFetchProperties@CStatusBarModuleInner@@AEAAXW4TRACKOPERATIONEVENT@@@Z.c)
 *     ?CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@@I3IAEBU_tagpropertykey@@AEBU_GUID@@PEAPEAX@Z @ 0x180005748 (-CreateGetPropertiesWorkItem@@YAJPEAVCStatusBarModuleInner@@PEAUIUnknown@@_NPEAUIShellItemArray@.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x18004D440 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     ?IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z @ 0x18009ECC4 (-IUnknown_QueryServiceObject@@YAJPEAUIUnknown@@AEBU_GUID@@11PEAPEAX@Z.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800B7914 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CStatusBarModuleInner::_StartGetPropertiesWorkItem(CStatusBarModuleInner *this, bool a2)
{
  int PropertiesWorkItem; // edi
  struct IShellItemArray *v5; // rcx
  struct IShellItemArray *v6; // r9
  struct IUnknown *v7; // rdx
  const struct _tagpropertykey *v9; // [rsp+38h] [rbp-40h]
  const struct _GUID *v10; // [rsp+40h] [rbp-38h]
  struct IUnknown *v11; // [rsp+50h] [rbp-28h] BYREF
  void *v12; // [rsp+58h] [rbp-20h] BYREF

  v12 = 0LL;
  PropertiesWorkItem = IUnknown_QueryServiceObject(
                         *((struct IUnknown **)this + 27),
                         &IID_IFrameManager,
                         &OID_FrameTaskManager,
                         &GUID_35bd3360_1b35_4927_bae4_b10e70d99eff,
                         &v12);
  if ( PropertiesWorkItem >= 0 )
  {
    v5 = (struct IShellItemArray *)*((_QWORD *)this + 35);
    v6 = (struct IShellItemArray *)*((_QWORD *)this + 33);
    v7 = (struct IUnknown *)*((_QWORD *)this + 27);
    v11 = 0LL;
    PropertiesWorkItem = CreateGetPropertiesWorkItem(
                           this,
                           v7,
                           a2,
                           v6,
                           *((_DWORD *)this + 68),
                           v5,
                           *((_DWORD *)this + 72),
                           v9,
                           v10,
                           (void **)&v11);
    if ( PropertiesWorkItem >= 0 )
    {
      PropertiesWorkItem = (*(__int64 (__fastcall **)(void *, struct IUnknown *, void *, __int64))(*(_QWORD *)v12 + 24LL))(
                             v12,
                             v11,
                             &TOID_StatusBarModuleGetPropertiesTask,
                             1LL);
      if ( PropertiesWorkItem >= 0 )
      {
        CStatusBarModuleInner::_CancelOldGetPropertiesWorkItem(this);
        ATL::AtlComPtrAssign((struct IUnknown **)this + 37, v11);
        CStatusBarModuleInner::_TrackFetchProperties(this, 0LL);
      }
    }
    ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v11);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v12);
  return (unsigned int)PropertiesWorkItem;
}
