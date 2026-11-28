/*
 * XREFs of ?InputObserveStart@CEdgeUiManager@@UEAAJPEAUIEdgeUiInput@@@Z @ 0x1800065F0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180008AE8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@PEAUHWND__@@@@V?$CSimpleArrayStandardCompareHelper@PEAUHWND__@@@@V?$CSimpleArrayStandardMergeHelper@PEAUHWND__@@@@@@QEAAJ_K0@Z @ 0x18000CD18 (-_EnsureCapacity@-$CTSimpleArray@PEAUHWND__@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@PEAUHWND__@@@@V-$CS.c)
 *     ?SHIsSameObject@@YAHPEAUIUnknown@@0@Z @ 0x18002ED5C (-SHIsSameObject@@YAHPEAUIUnknown@@0@Z.c)
 *     ?_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z @ 0x1800333F0 (-_LayoutEdgeUiInputs@CEdgeUiManager@@AEAAJW4EDGEUI_LAYOUT_REASON@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CEdgeUiManager::InputObserveStart(CEdgeUiManager *this, struct IUnknown *a2)
{
  int v2; // esi
  struct IEdgeUiInput **v3; // r14
  unsigned __int64 v4; // rdi
  unsigned int v7; // r15d
  struct IEdgeUiInput *v8; // rcx
  int (__fastcall **v9)(struct IEdgeUiInput *, GUID *, struct IUnknown **); // rax
  int v10; // r12d
  unsigned __int64 i; // rsi
  __int64 v12; // rdx
  struct IUnknown **v13; // rdx
  struct IUnknown *v15; // [rsp+70h] [rbp+50h] BYREF
  struct IUnknown *v16; // [rsp+78h] [rbp+58h] BYREF

  v2 = -1;
  v3 = (struct IEdgeUiInput **)((char *)this + 184);
  v4 = 0LL;
  v7 = -2147024809;
  while ( 1 )
  {
    v8 = *v3;
    if ( *v3 && a2 )
    {
      if ( v8 == (struct IEdgeUiInput *)a2 )
        break;
      v9 = *(int (__fastcall ***)(struct IEdgeUiInput *, GUID *, struct IUnknown **))v8;
      v16 = 0LL;
      v15 = 0LL;
      if ( (*v9)(v8, &GUID_00000000_0000_0000_c000_000000000046, &v16) >= 0 )
      {
        v10 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, struct IUnknown **))a2->QueryInterface)(
                a2,
                &GUID_00000000_0000_0000_c000_000000000046,
                &v15);
        if ( v10 >= 0 )
          ((void (__fastcall *)(struct IUnknown *))v15->Release)(v15);
        ((void (__fastcall *)(struct IUnknown *))v16->Release)(v16);
        if ( v10 >= 0 && v16 == v15 )
          break;
      }
    }
    ++v4;
    ++v3;
    if ( v4 >= 9 )
      goto LABEL_13;
  }
  v2 = v4;
LABEL_13:
  if ( (unsigned int)(v2 - 2) <= 1 || (unsigned int)(v2 - 4) <= 3 )
  {
    v15 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    for ( i = 0LL; i < *((_QWORD *)this + 43); ++i )
    {
      if ( (unsigned int)SHIsSameObject(*(struct IUnknown **)(*((_QWORD *)this + 42) + 8 * i), a2) )
        break;
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    v15 = a2;
    if ( a2 )
      ((void (__fastcall *)(struct IUnknown *))a2->AddRef)(a2);
    v12 = *((_QWORD *)this + 43);
    if ( v12 != *((_QWORD *)this + 45)
      || (int)CTSimpleArray<HWND__ *,4294967294,CTPolicyCoTaskMem<HWND__ *>,CSimpleArrayStandardCompareHelper<HWND__ *>,CSimpleArrayStandardMergeHelper<HWND__ *>>::_EnsureCapacity(
                (char *)this + 336,
                v12 + 1) >= 0 )
    {
      v13 = (struct IUnknown **)(*((_QWORD *)this + 42) + 8 * (*((_QWORD *)this + 43))++);
      if ( v13 )
      {
        *v13 = 0LL;
        if ( v13 != &v15 )
        {
          v15 = 0LL;
          *v13 = a2;
        }
      }
    }
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
    CEdgeUiManager::_LayoutEdgeUiInputs((char *)this - 152, 5LL);
    return 0;
  }
  return v7;
}
