/*
 * XREFs of ??1CProperTreeHost@@EEAA@XZ @ 0x1800711EC
 * Callers:
 *     ??_GCProperTreeHost@@EEAAPEAXI@Z @ 0x180071380 (--_GCProperTreeHost@@EEAAPEAXI@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180009DA0 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UICreateObject@@@.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?InternalRelease@?$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ @ 0x1800561E8 (-InternalRelease@-$ComPtr@UIObjectCollection@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearchHistorySettings@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x1801F2670 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@UITypeAheadSearch.c)
 *     ?RemoveAll@?$CTSimpleArray@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardCompareHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@V?$CSimpleArrayStandardMergeHelper@V?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@@@@@QEAAXXZ @ 0x1803571C4 (-RemoveAll@-$CTSimpleArray@V-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Wind.c)
 */

void __fastcall CProperTreeHost::~CProperTreeHost(CProperTreeHost *this)
{
  HACCEL v2; // rcx
  void *v3; // rcx
  CEnumerableObjectCollection **v4; // rbx
  __int64 v5; // rcx
  void (*v6)(void); // rax
  unsigned __int64 v7; // rbp
  __int64 v8; // rsi
  __int64 *v9; // rbx

  *(_QWORD *)this = &CProperTreeHost::`vftable'{for `DirectUI::HWNDHost'};
  *((_QWORD *)this + 39) = &CProperTreeHost::`vftable'{for `IObjectWithSite'};
  *((_QWORD *)this + 40) = &CProperTreeHost::`vftable'{for `INameSpaceTreeAccessible2'};
  *((_QWORD *)this + 41) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlEvents'};
  *((_QWORD *)this + 42) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlCustomDraw'};
  *((_QWORD *)this + 43) = &CProperTreeHost::`vftable'{for `INameSpaceTreeOrderCallback'};
  *((_QWORD *)this + 44) = &CProperTreeHost::`vftable'{for `INameSpaceTreeControlDropHandler'};
  *((_QWORD *)this + 45) = &CProperTreeHost::`vftable'{for `INameSpaceTreeCallbackPriv'};
  *((_QWORD *)this + 46) = &CProperTreeHost::`vftable'{for `IServiceProvider'};
  *((_QWORD *)this + 47) = &CProperTreeHost::`vftable'{for `IUpdateNavPaneSettings'};
  *((_QWORD *)this + 48) = &CProperTreeHost::`vftable'{for `IDispatch'};
  v2 = (HACCEL)*((_QWORD *)this + 58);
  if ( v2 )
    DestroyAcceleratorTable(v2);
  v3 = (void *)*((_QWORD *)this + 72);
  if ( v3 )
  {
    v7 = 0LL;
    if ( *((_QWORD *)this + 73) )
    {
      v8 = 0LL;
      do
      {
        v9 = (__int64 *)(v8 + *((_QWORD *)this + 72));
        CTSimpleArray<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>,4294967294,CTPolicyCoTaskMem<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardCompareHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>,CSimpleArrayStandardMergeHelper<Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>>>::RemoveAll(v9 + 1);
        Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease(v9);
        ++v7;
        v8 += 40LL;
      }
      while ( v7 < *((_QWORD *)this + 73) );
      v3 = (void *)*((_QWORD *)this + 72);
    }
    CoTaskMemFree(v3);
    *((_QWORD *)this + 72) = 0LL;
  }
  *((_QWORD *)this + 73) = 0LL;
  *((_QWORD *)this + 75) = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 70);
  v4 = (CEnumerableObjectCollection **)*((_QWORD *)this + 65);
  *((_QWORD *)this + 65) = 0LL;
  if ( v4 )
  {
    Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease(v4 + 2);
    CZeroInitNew::operator delete(v4);
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 64);
  v5 = *((_QWORD *)this + 63);
  if ( v5 )
  {
    *((_QWORD *)this + 63) = 0LL;
    v6 = *(void (**)(void))(*(_QWORD *)v5 + 16LL);
    if ( (char *)v6 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release )
      Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release(
        v5,
        (volatile int *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ICreateObject>::Release);
    else
      v6();
  }
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)this + 62);
  Microsoft::WRL::ComPtr<IObjectCollection>::InternalRelease((CEnumerableObjectCollection **)this + 61);
  if ( *((_QWORD *)this + 60) )
  {
    *((_QWORD *)this + 60) = 0LL;
    Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,ITypeAheadSearchHistorySettings>::Release();
  }
  DirectUI::HWNDHost::~HWNDHost(this);
}
