/*
 * XREFs of ?VirtualDesktopCollectionChanged@VirtualDesktopPersistence@@UEAAJPEAUIVirtualDesktopCollection@@@Z @ 0x180445D70
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ @ 0x180021198 (-InternalRelease@-$ComPtr@UIVirtualDesktop@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ @ 0x180057294 (-InternalRelease@-$ComPtr@UIObjectArray@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?RemoveAll@?$CTSimpleArray@I$0PPPPPPPO@V?$CTPolicyCoTaskMem@I@@V?$CSimpleArrayStandardCompareHelper@I@@V?$CSimpleArrayStandardMergeHelper@I@@@@QEAAXXZ @ 0x18009E5E0 (-RemoveAll@-$CTSimpleArray@I$0PPPPPPPO@V-$CTPolicyCoTaskMem@I@@V-$CSimpleArrayStandardCompareHel.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ?_EnsureCapacity@?$CTSimpleArray@U_GUID@@$0PPPPPPPO@V?$CTPolicyCoTaskMem@U_GUID@@@@V?$CSimpleArrayStandardCompareHelper@U_GUID@@@@V?$CSimpleArrayStandardMergeHelper@U_GUID@@@@@@QEAAJ_K0@Z @ 0x180427854 (-_EnsureCapacity@-$CTSimpleArray@U_GUID@@$0PPPPPPPO@V-$CTPolicyCoTaskMem@U_GUID@@@@V-$CSimpleArr.c)
 *     ??0?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z @ 0x180445A6C (--0-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@PEAUIObjectArray@@@Z.c)
 *     ??0Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z @ 0x180445AE4 (--0Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@QEAA@QEAV1@I@Z.c)
 *     ?GetCurrentObject@Iterator@?$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ @ 0x180445C60 (-GetCurrentObject@Iterator@-$ObjectArrayAdapter@UIVirtualDesktop@@@@AEAAXXZ.c)
 */

// local variable allocation has failed, the output may be wrong!
// Hidden C++ exception states: #wind=6
__int64 __fastcall VirtualDesktopPersistence::VirtualDesktopCollectionChanged(
        VirtualDesktopPersistence *this,
        IVirtualDesktopCollection *desktopCollection)
{
  HRESULT v4; // eax
  int v5; // ebx
  unsigned __int64 v6; // rsi
  _GUID *v7; // r8
  HRESULT v8; // eax
  _GUID *parrayT; // rdi
  char *celem; // r14
  IVirtualDesktop *ptr; // rbx
  int v12; // eax
  _GUID *v13; // r8
  char *v14; // rax
  _BOOL8 v15; // rdx
  HRESULT v16; // r9d
  unsigned int v17; // edx
  int v18; // eax
  HRESULT v19; // r9d
  unsigned int v20; // edx
  Microsoft::WRL::ComPtr<IVirtualDesktop> desktop; // [rsp+50h] [rbp-61h] BYREF
  CCoSimpleArray<_GUID,4294967294,CSimpleArrayStandardCompareHelper<_GUID> > desktopIds; // [rsp+58h] [rbp-59h] BYREF
  _GUID *v24; // [rsp+78h] [rbp-39h]
  ObjectArrayAdapter<IVirtualDesktop> adapter; // [rsp+80h] [rbp-31h] BYREF
  ObjectArrayAdapter<IVirtualDesktop>::Iterator v26; // [rsp+90h] [rbp-21h] BYREF
  ObjectArrayAdapter<IVirtualDesktop>::Iterator v27; // [rsp+A8h] [rbp-9h] BYREF
  _BYTE desktopId[24]; // [rsp+C0h] [rbp+Fh] OVERLAPPED BYREF
  void *retaddr; // [rsp+110h] [rbp+5Fh]

  *(_QWORD *)desktopId = -2LL;
  desktop.ptr_ = 0LL;
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&desktop);
  v4 = desktopCollection->GetAsArray(desktopCollection, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, (void **)&desktop);
  v5 = v4;
  if ( v4 >= 0 )
  {
    v6 = desktopCollection->GetCount(desktopCollection);
    memset(&desktopIds._celem, 0, 24);
    v24 = 0LL;
    v8 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
           (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&desktopIds._celem,
           v6,
           v7);
    v5 = v8;
    if ( v8 >= 0 )
    {
      ObjectArrayAdapter<IVirtualDesktop>::ObjectArrayAdapter<IVirtualDesktop>(&adapter, (IObjectArray *)desktop.ptr_);
      ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator(&v26, &adapter, 0);
      ObjectArrayAdapter<IVirtualDesktop>::Iterator::Iterator(&v27, &adapter, adapter.m_count);
      parrayT = desktopIds._parrayT;
      celem = (char *)desktopIds._celem;
      while ( v26.m_index != v27.m_index || v26.m_adapter != v27.m_adapter )
      {
        ptr = v26.m_currentObject.ptr_;
        desktopIds._parray = (_GUID *)v26.m_currentObject.ptr_;
        Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&desktopIds);
        v12 = ptr->GetID(ptr, (_GUID *)&desktopId[8]);
        v5 = v12;
        if ( v12 < 0 )
        {
          v19 = v12;
          v20 = 44;
          goto LABEL_22;
        }
        if ( parrayT == v24 )
        {
          v5 = CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID>>::_EnsureCapacity(
                 (CTSimpleArray<_GUID,4294967294,CTPolicyCoTaskMem<_GUID>,CSimpleArrayStandardCompareHelper<_GUID>,CSimpleArrayStandardMergeHelper<_GUID> > *)&desktopIds._celem,
                 (unsigned __int64)&parrayT->Data1 + 1,
                 v13);
          if ( v5 < 0 )
          {
            v19 = v5;
            v20 = 45;
LABEL_22:
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              v20,
              "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
              v19);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&desktopIds);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v27.m_currentObject);
            Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26.m_currentObject);
            Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
            goto LABEL_23;
          }
          parrayT = desktopIds._parrayT;
          celem = (char *)desktopIds._celem;
        }
        parrayT = (_GUID *)((char *)parrayT + 1);
        desktopIds._parrayT = parrayT;
        v14 = &celem[16 * ((_QWORD)parrayT - 1)];
        if ( v14 )
          *(_OWORD *)v14 = *(_OWORD *)&desktopId[8];
        Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease((Microsoft::WRL::ComPtr<IVirtualDesktop> *)&desktopIds);
        ++v26.m_index;
        ObjectArrayAdapter<IVirtualDesktop>::Iterator::GetCurrentObject(&v26);
      }
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v27.m_currentObject);
      Microsoft::WRL::ComPtr<IVirtualDesktop>::InternalRelease(&v26.m_currentObject);
      Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&adapter.m_objectArray);
      if ( parrayT == (_GUID *)v6 )
      {
        LOBYTE(v15) = 1;
        v18 = this->m_registryHelpers.ptr_->WriteData(
                this->m_registryHelpers.ptr_,
                v15,
                0LL,
                L"VirtualDesktopIDs",
                3u,
                celem,
                16 * v6);
        v5 = v18;
        if ( v18 >= 0 )
          goto LABEL_23;
        v16 = v18;
        v17 = 48;
      }
      else
      {
        v5 = -2147467259;
        v16 = -2147467259;
        v17 = 47;
      }
      wil::details::in1diag3::Return_Hr(
        retaddr,
        v17,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        v16);
    }
    else
    {
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        0x28u,
        "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
        v8);
    }
LABEL_23:
    CTSimpleArray<unsigned int,4294967294,CTPolicyCoTaskMem<unsigned int>,CSimpleArrayStandardCompareHelper<unsigned int>,CSimpleArrayStandardMergeHelper<unsigned int>>::RemoveAll((CTSimpleArray<EXTENSION_STATE,4294967294,CTPolicyCoTaskMem<EXTENSION_STATE>,CSimpleArrayStandardCompareHelper<EXTENSION_STATE>,CSimpleArrayStandardMergeHelper<EXTENSION_STATE> > *)&desktopIds._celem);
  }
  else
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x23u,
      "shell\\twinui\\virtualdesktops\\lib\\virtualdesktoppersistence.cpp",
      v4);
  }
  Microsoft::WRL::ComPtr<IObjectArray>::InternalRelease((Microsoft::WRL::ComPtr<IObjectArray> *)&desktop);
  return (unsigned int)v5;
}
