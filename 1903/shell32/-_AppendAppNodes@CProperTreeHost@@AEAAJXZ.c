/*
 * XREFs of ?_AppendAppNodes@CProperTreeHost@@AEAAJXZ @ 0x1800B1788
 * Callers:
 *     ?_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ @ 0x1800B08C8 (-_EnsureRootsInitialized@CProperTreeHost@@AEAAXXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z @ 0x1803F5998 (-CacheAppEnterpriseIds@CProperTreeHost@@AEAAJPEAUIShellItem@@@Z.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QEAAJ_K0@Z @ 0x1803F86A4 (-_EnsureCapacity@-$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V-$CTPolicyCoT.c)
 */

__int64 __fastcall CProperTreeHost::_AppendAppNodes(IUnknown **this)
{
  HRESULT v2; // ebx
  void *v3; // rcx
  void *v5; // rbx
  int v6; // eax
  __int64 v7; // rdx
  unsigned int i; // edi
  __int64 v9; // rbx
  int v10; // eax
  unsigned int v11; // [rsp+30h] [rbp-30h] BYREF
  struct IShellItem *v12; // [rsp+38h] [rbp-28h] BYREF
  __int64 v13; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+8h]

  ppvOut = 0LL;
  v2 = IUnknown_QueryService(this[56], &IID_IFilePickerInternal, &GUID_2bd6990f_2d1a_4b5a_9d61_ab6229a36caa, &ppvOut);
  if ( v2 >= 0 )
  {
    v13 = 0LL;
    v5 = ppvOut;
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v13);
    v6 = (*(__int64 (__fastcall **)(void *, __int64 *))(*(_QWORD *)v5 + 112LL))(v5, &v13);
    v2 = v6;
    if ( v6 >= 0 )
    {
      v11 = 0;
      v6 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v13 + 56LL))(v13, &v11);
      v2 = v6;
      if ( v6 >= 0 )
      {
        v6 = CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::_EnsureCapacity(
               this + 73,
               v11);
        v2 = v6;
        if ( v6 >= 0 )
        {
          for ( i = 0; i < v11; ++i )
          {
            v12 = 0LL;
            v9 = v13;
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
            if ( (*(int (__fastcall **)(__int64, _QWORD, struct IShellItem **))(*(_QWORD *)v9 + 64LL))(v9, i, &v12) >= 0 )
            {
              ((void (__fastcall *)(IUnknown *, struct IShellItem *, _QWORD, _QWORD))this[52]->lpVtbl[2].QueryInterface)(
                this[52],
                v12,
                0LL,
                0LL);
              v10 = CProperTreeHost::CacheAppEnterpriseIds((CProperTreeHost *)this, v12);
              if ( v10 < 0 )
                wil::details::in1diag3::_Log_Hr(
                  retaddr,
                  (void *)0x24B,
                  (unsigned int)"shell\\shell32\\propertreehost.cpp",
                  (const char *)(unsigned int)v10,
                  0);
            }
            Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&v12);
          }
          v2 = 0;
          goto LABEL_18;
        }
        v7 = 580LL;
      }
      else
      {
        v7 = 578LL;
      }
    }
    else
    {
      v7 = 574LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v7,
      (__int64)"shell\\shell32\\propertreehost.cpp",
      (const char *)(unsigned int)v6);
LABEL_18:
    Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease(&v13);
  }
  v3 = ppvOut;
  if ( ppvOut )
  {
    ppvOut = 0LL;
    (*(void (__fastcall **)(void *))(*(_QWORD *)v3 + 16LL))(v3);
  }
  return (unsigned int)v2;
}
