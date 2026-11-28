/*
 * XREFs of ?SaveDataModelToPropertyBag@IconLayoutEngine@@AEAAJXZ @ 0x1800A9150
 * Callers:
 *     ?FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ @ 0x1800A910C (-FlushDataModelAndSave@IconLayoutEngine@@QEAAJXZ.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?ReportUsage@?$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@QEAAX_NW4ReportingKind@3@_K@Z @ 0x18007895C (-ReportUsage@-$FeatureImpl@U__WilFeatureTraits_Feature_DesktopIconLayoutRefactor@@@details@wil@@.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall IconLayoutEngine::SaveDataModelToPropertyBag(IconLayoutEngine *this)
{
  IStream *v2; // rax
  IStream *v3; // rdi
  HRESULT v4; // eax
  unsigned int v5; // ebx
  DWORD LowPart; // ebx
  __int64 v8; // r9
  __int64 v9; // rdx
  int v10[2]; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+48h] [rbp+0h]

  v2 = SHCreateMemStream(0LL, 0);
  v3 = v2;
  *(_QWORD *)v10 = v2;
  if ( !v2 )
  {
    v5 = -2147024882;
    v8 = 2147942414LL;
    v9 = 117LL;
LABEL_14:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (unsigned int)"shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp",
      (const char *)v8,
      v10[0]);
    goto LABEL_7;
  }
  v4 = (*(__int64 (__fastcall **)(_QWORD, IStream *))(**((_QWORD **)this + 2) + 8LL))(*((_QWORD *)this + 2), v2);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 120LL;
LABEL_13:
    v8 = (unsigned int)v4;
    goto LABEL_14;
  }
  pui.QuadPart = 0LL;
  IStream_Size(v3, &pui);
  LowPart = pui.LowPart;
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0,
    1uLL);
  wil::details::FeatureImpl<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::ReportUsage(
    (__int64)&`wil::Feature<__WilFeatureTraits_Feature_DesktopIconLayoutRefactor>::GetImpl'::`2'::impl,
    1u,
    0x65u,
    LowPart);
  v4 = IStream_Reset(v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 128LL;
    goto LABEL_13;
  }
  v4 = PSPropertyBag_WriteStream(*((IPropertyBag **)this + 31), L"IconLayouts", v3);
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 130LL;
    goto LABEL_13;
  }
  v4 = PSPropertyBag_WriteDWORD(*((IPropertyBag **)this + 31), L"IconNameVersion", *((_DWORD *)this + 56));
  v5 = v4;
  if ( v4 < 0 )
  {
    v9 = 131LL;
    goto LABEL_13;
  }
  v5 = 0;
LABEL_7:
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)v10);
  return v5;
}
