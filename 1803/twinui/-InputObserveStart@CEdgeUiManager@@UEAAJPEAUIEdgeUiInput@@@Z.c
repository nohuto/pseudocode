/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x180011660
 * Callers:
 *     ?_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z @ 0x180012A0C (-_MouseMoveToCornerOrEdge@CEdgeUiInput@@AEAAJW4EDGEUI_CORNEROREDGE@@UtagPOINT@@_N22@Z.c)
 * Callees:
 *     ?Release@?$RuntimeClassImpl@U?$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSite@@UIEdgeUiInput@@UIEdgeUiInputHintHost@@UIDropTarget@@UIImmersiveRawInputMouseNotification@@UIImmersiveRawInputKeyboardNotification@@UIImmersiveRawInputTouchNotification@@UIImmersiveRawInputPenNotification@@@Details@WRL@Microsoft@@UEAAKXZ @ 0x180012250 (-Release@-$RuntimeClassImpl@U-$RuntimeClassFlags@$01@WRL@Microsoft@@$00$0A@$0A@VCWRLObjectWithSi.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardCompareHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@V?$CSimpleArrayStandardMergeHelper@V?$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@@@@@QEAAJ_K0@Z @ 0x1800150B8 (-_EnsureCapacity@-$CTSimpleArray@V-$ComPtr@UIEdgeUiInput@@@WRL@Microsoft@@$0PPPPPPPO@V-$CTPolicy.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x180027510 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x180043DBC (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, struct IUnknown *a2)
{
  int v2; // esi
  struct IEdgeUiInput **v3; // r14
  unsigned __int64 v4; // rdi
  unsigned int v7; // ebp
  struct IEdgeUiInput *v8; // rcx
  int (__fastcall **v9)(struct IEdgeUiInput *, GUID *, __int64 *); // rax
  int v10; // r12d
  void (*v11)(void); // rax
  void (*v12)(void); // rax
  unsigned __int64 i; // rsi
  __int64 v14; // rdx
  struct IUnknown **v15; // rdx
  __int64 v17; // [rsp+60h] [rbp+18h] BYREF
  __int64 v18; // [rsp+68h] [rbp+20h] BYREF

  v2 = -1;
  v3 = (struct IEdgeUiInput **)((char *)this + 168);
  v4 = 0LL;
  v7 = -2147024809;
  while ( 1 )
  {
    v8 = *v3;
    if ( *v3 && a2 )
    {
      if ( v8 == (struct IEdgeUiInput *)a2 )
        break;
      v9 = *(int (__fastcall ***)(struct IEdgeUiInput *, GUID *, __int64 *))v8;
      v18 = 0LL;
      v17 = 0LL;
      if ( (*v9)(v8, &GUID_00000000_0000_0000_c000_000000000046, &v18) >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))a2->QueryInterface)(
                a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v17);
        if ( v10 >= 0 )
        {
          v11 = *(void (**)(void))(*(_QWORD *)v17 + 16LL);
          if ( (char *)v11 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
            Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release();
          else
            v11();
        }
        v12 = *(void (**)(void))(*(_QWORD *)v18 + 16LL);
        if ( (char *)v12 == (char *)Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release )
          Microsoft::WRL::Details::RuntimeClassImpl<Microsoft::WRL::RuntimeClassFlags<2>,1,0,0,CWRLObjectWithSite,IEdgeUiInput,IEdgeUiInputHintHost,IDropTarget,IImmersiveRawInputMouseNotification,IImmersiveRawInputKeyboardNotification,IImmersiveRawInputTouchNotification,IImmersiveRawInputPenNotification>::Release();
        else
          v12();
        if ( v10 >= 0 && v18 == v17 )
          break;
      }
    }
    ++v4;
    ++v3;
    if ( v4 >= 9 )
      goto LABEL_16;
  }
  v2 = v4;
LABEL_16:
  if ( (unsigned int)(v2 - 2) <= 1 || (unsigned int)(v2 - 4) <= 3 )
  {
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    for ( i = 0LL; i < *((_QWORD *)this + 41); ++i )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 40) + 8 * i), a2) )
        break;
    }
    if ( a2 )
    {
      ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    }
    v14 = *((_QWORD *)this + 41);
    if ( v14 != *((_QWORD *)this + 43)
      || (int)CTSimpleArray<Microsoft::WRL::ComPtr<IEdgeUiInput>,4294967294,CTPolicyCoTaskMem<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardCompareHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>,CSimpleArrayStandardMergeHelper<Microsoft::WRL::ComPtr<IEdgeUiInput>>>::_EnsureCapacity(
                (char *)this + 320,
                v14 + 1) >= 0 )
    {
      v15 = (struct IUnknown **)(*((_QWORD *)this + 40) + 8 * (*((_QWORD *)this + 41))++);
      if ( v15 )
      {
        *v15 = 0LL;
        if ( v15 != (struct IUnknown **)&v17 )
        {
          *v15 = a2;
          a2 = 0LL;
        }
      }
    }
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->Release)(a2);
    CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 152, 5LL);
    return 0;
  }
  return v7;
}
