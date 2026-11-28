/*
 * XREFs of ??1CProperTreeHost@@EAE@XZ @ 0x698EF6D7
 * Callers:
 *     ??_ECProperTreeHost@@EAEPAXI@Z @ 0x698EF6B0 (--_ECProperTreeHost@@EAEPAXI@Z.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?InternalRelease@?$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ @ 0x698E66E9 (-InternalRelease@-$ComPtr@UIItem@@@WRL@Microsoft@@IAEKXZ.c)
 *     ?RemoveAll@?$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardCompareHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@V?$CSimpleArrayStandardMergeHelper@UAppAndEnterpriseIds@CProperTreeHost@@@@@@QAEXXZ @ 0x698F92A2 (-RemoveAll@-$CTSimpleArray@UAppAndEnterpriseIds@CProperTreeHost@@$0PPPPPPPO@V-$CTPolicyCoTaskMem.c)
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ??3@YAXPAXABUnothrow_t@std@@@Z @ 0x6997C4DC (--3@YAXPAXABUnothrow_t@std@@@Z.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@Details@WRL@Microsoft@@UAGKXZ @ 0x69AD6180 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UIContextMenu@@@D.c)
 */

void __thiscall CProperTreeHost::~CProperTreeHost(CProperTreeHost *this)
{
  HACCEL v2; // eax
  int *v3; // esi
  int v4; // ecx
  int v5; // [esp-4h] [ebp-20h]

  v2 = (HACCEL)*((_DWORD *)this + 73);
  *(_DWORD *)this = &CProperTreeHost::`vftable'{for `DirectUI::HWNDHost'};
  *((_DWORD *)this + 52) = &CProperTreeHost::`vftable'{for `IObjectWithSite'};
  *((_DWORD *)this + 53) = &CProperTreeHost::`vftable'{for `INameSpaceTreeAccessible2'};
  *((_DWORD *)this + 54) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_DWORD *)this + 55) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlCustomDraw'};
  *((_DWORD *)this + 56) = &CProperTreeHost::`vftable'{for `INameSpaceTreeOrderCallback'};
  *((_DWORD *)this + 57) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlDropHandler'};
  *((_DWORD *)this + 58) = &CProperTreeHost::`vftable'{for `INameSpaceTreeCallbackPriv'};
  *((_DWORD *)this + 59) = &CProperTreeHost::`vftable'{for `IServiceProvider'};
  *((_DWORD *)this + 60) = &CProperTreeHost::`vftable'{for `IUpdateNavPaneSettings'};
  *((_DWORD *)this + 61) = &CProperTreeHost::`vftable'{for `IDispatch'};
  if ( v2 )
    DestroyAcceleratorTable(v2);
  CTSimpleArray<CProperTreeHost::AppAndEnterpriseIds,4294967294,CTPolicyCoTaskMem<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardCompareHelper<CProperTreeHost::AppAndEnterpriseIds>,CSimpleArrayStandardMergeHelper<CProperTreeHost::AppAndEnterpriseIds>>::RemoveAll();
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 85);
  v3 = (int *)*((_DWORD *)this + 80);
  *((_DWORD *)this + 80) = 0;
  if ( v3 )
  {
    Microsoft::WRL::ComPtr<IItem>::InternalRelease(v3 + 2);
    operator delete(v3, (const struct std::nothrow_t *)0x14);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 79);
  v4 = *((_DWORD *)this + 78);
  if ( v4 )
  {
    *((_DWORD *)this + 78) = 0;
    (*(void (__thiscall **)(_DWORD, int))(*(_DWORD *)v4 + 8))(*(_DWORD *)(*(_DWORD *)v4 + 8), v4);
  }
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 77);
  Microsoft::WRL::ComPtr<IItem>::InternalRelease((int *)this + 76);
  if ( *((_DWORD *)this + 75) )
  {
    v5 = *((_DWORD *)this + 75);
    *((_DWORD *)this + 75) = 0;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,IContextMenu>::Release(v5);
  }
  DirectUI::HWNDHost::~HWNDHost(this);
}
