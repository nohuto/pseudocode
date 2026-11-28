/*
 * XREFs of ?RuntimeClassInitialize@CoverWindowAcc@@QEAAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@@Z @ 0x180439618
 * Callers:
 *     ??$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Details@WRL@Microsoft@@YAJPEAPEAVCoverWindowAcc@@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragment@@@Z @ 0x180438EBC (--$MakeAndInitialize@VCoverWindowAcc@@V1@AEAPEAUHWND__@@AEAPEBGAEAPEAUIRawElementProviderFragmen.c)
 * Callees:
 *     ?InternalAddRef@?$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ @ 0x1800093CC (-InternalAddRef@-$ComPtr@UIExtensionListItem@@@WRL@Microsoft@@IEBAXXZ.c)
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18000CBC8 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?_Initialize@?$NativeString@V?$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_K@Z @ 0x180061900 (-_Initialize@-$NativeString@V-$CoTaskMemPolicy@G@Internal@Windows@@@Internal@Windows@@AEAAJPEBG_.c)
 *     ?IsBiDiLocale@@YAHK@Z @ 0x180069E00 (-IsBiDiLocale@@YAHK@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180088868 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ @ 0x1800E6D54 (-InternalRelease@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@IEAAKXZ.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 *     ??$As@UICoverWindowAcc@@@?$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UICoverWindowAcc@@@WRL@Microsoft@@@Details@12@@Z @ 0x180434248 (--$As@UICoverWindowAcc@@@-$ComPtr@UIRawElementProviderSimple@@@WRL@Microsoft@@QEBAJV-$ComPtrRef@.c)
 *     ?CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@PEAPEAX@Z @ 0x180439080 (-CoverWindowAcc_CreateInstance@@YAJPEAUHWND__@@PEBGPEAUIRawElementProviderFragment@@AEBU_GUID@@P.c)
 */

__int64 __fastcall CoverWindowAcc::RuntimeClassInitialize(
        CoverWindowAcc *this,
        HWND__ *hwnd,
        const wchar_t *id,
        IRawElementProviderSimple *parent)
{
  HRESULT v8; // eax
  unsigned int v9; // ebx
  LANGID ThreadUILanguage; // ax
  bool v12; // r12
  wchar_t *v13; // r14
  wchar_t *v14; // rdx
  HRESULT Instance; // eax
  unsigned int v16; // edx
  int v17; // eax
  int v18; // eax
  int v19; // eax
  void *retaddr; // [rsp+58h] [rbp+28h]
  Microsoft::WRL::ComPtr<IRawElementProviderSimple> simpleElement; // [rsp+60h] [rbp+30h] BYREF

  if ( (IRawElementProviderSimple *)this->m_parent.ptr_ != parent )
  {
    simpleElement.ptr_ = parent;
    Microsoft::WRL::ComPtr<IExtensionListItem>::InternalAddRef((Microsoft::WRL::ComPtr<IAppLayoutItem> *)&simpleElement);
    simpleElement.ptr_ = (IRawElementProviderSimple *)this->m_parent.ptr_;
    this->m_parent.ptr_ = (IRawElementProviderFragment *)parent;
    Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease((Microsoft::WRL::ComPtr<ITaskService> *)&simpleElement);
  }
  this->m_hwnd = hwnd;
  v8 = Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::_Initialize(
         &this->m_automationId,
         id,
         0xFFFFFFFFFFFFFFFFuLL);
  v9 = v8;
  if ( v8 < 0 )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x51u,
      "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
      v8);
    return v9;
  }
  if ( !this->m_parent.ptr_ )
  {
    ThreadUILanguage = GetThreadUILanguage();
    v12 = (unsigned int)IsBiDiLocale(ThreadUILanguage) != 0;
    simpleElement.ptr_ = 0LL;
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&simpleElement);
    v13 = (wchar_t *)CoverWindowAcc::s_edgeSwitch;
    v14 = (wchar_t *)CoverWindowAcc::s_edgeActionCenter;
    if ( !v12 )
      v14 = (wchar_t *)CoverWindowAcc::s_edgeSwitch;
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 v14,
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&simpleElement.ptr_);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v16 = 92;
LABEL_27:
      wil::details::in1diag3::Return_Hr_NoOriginate(
        retaddr,
        v16,
        "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp",
        Instance);
      Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&simpleElement);
      return v9;
    }
    Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
                 &simpleElement,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICoverWindowAcc> >)&this->m_left);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v16 = 93;
      goto LABEL_27;
    }
    v17 = UiaRaiseStructureChangedEvent(simpleElement.ptr_, StructureChangeType_ChildAdded, 0LL, 0);
    if ( v17 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x5Eu, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v17);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&simpleElement);
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 (wchar_t *)CoverWindowAcc::s_edgeTop,
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&simpleElement.ptr_);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v16 = 96;
      goto LABEL_27;
    }
    Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
                 &simpleElement,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICoverWindowAcc> >)&this->m_top);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v16 = 97;
      goto LABEL_27;
    }
    v18 = UiaRaiseStructureChangedEvent(simpleElement.ptr_, StructureChangeType_ChildAdded, 0LL, 0);
    if ( v18 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x62u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v18);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&simpleElement);
    if ( !v12 )
      v13 = (wchar_t *)CoverWindowAcc::s_edgeActionCenter;
    Instance = CoverWindowAcc_CreateInstance(
                 0LL,
                 v13,
                 &this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,IRawElementProviderFragment,IRawElementProviderFragmentRoot,ICoverWindowAcc>,
                 &GUID_d6dd68d1_86fd_4332_8666_9abedea2d24c,
                 (void **)&simpleElement.ptr_);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v16 = 100;
      goto LABEL_27;
    }
    Instance = Microsoft::WRL::ComPtr<IRawElementProviderSimple>::As<ICoverWindowAcc>(
                 &simpleElement,
                 (Microsoft::WRL::Details::ComPtrRef<Microsoft::WRL::ComPtr<ICoverWindowAcc> >)&this->m_right);
    v9 = Instance;
    if ( Instance < 0 )
    {
      v16 = 101;
      goto LABEL_27;
    }
    v19 = UiaRaiseStructureChangedEvent(simpleElement.ptr_, StructureChangeType_ChildAdded, 0LL, 0);
    if ( v19 < 0 )
      wil::details::in1diag3::_Log_Hr(retaddr, 0x66u, "shell\\twinui\\tabletmode\\lib\\coverwindowacc.cpp", v19);
    this->UpdateScreenEdges(&this->Microsoft::WRL::Details::ImplementsHelper<Microsoft::WRL::RuntimeClassFlags<2>,1,ICoverWindowAcc>);
    Microsoft::WRL::ComPtr<IRawElementProviderSimple>::InternalRelease(&simpleElement);
  }
  return 0LL;
}
