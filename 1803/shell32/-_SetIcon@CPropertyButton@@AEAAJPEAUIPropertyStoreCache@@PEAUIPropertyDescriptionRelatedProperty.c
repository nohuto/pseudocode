/*
 * XREFs of ?_SetIcon@CPropertyButton@@AEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescriptionRelatedPropertyInfo@@PEAUIPropertyDescription@@@Z @ 0x18038C26C
 * Callers:
 *     ?Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z @ 0x18038B9F4 (-Init@CPropertyButton@@QEAAJPEAUIPropertyStoreCache@@PEAUIPropertyDescription@@@Z.c)
 * Callees:
 *     GetPropertyValue @ 0x180012724 (GetPropertyValue.c)
 *     ResultFromKnownLastError @ 0x180028D84 (ResultFromKnownLastError.c)
 *     ??1?$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ @ 0x180050BB4 (--1-$CComPtr@UIFrameWorkItem@@@ATL@@QEAA@XZ.c)
 *     ??1?$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ @ 0x180056F18 (--1-$CComPtr@UIShellTaskScheduler@@@ATL@@QEAA@XZ.c)
 *     Shell_GetCachedImageIndexW @ 0x18005D510 (Shell_GetCachedImageIndexW.c)
 *     SHGetImageList @ 0x18005FCF0 (SHGetImageList.c)
 *     ?AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z @ 0x1800851C8 (-AtlComPtrAssign@ATL@@YAPEAUIUnknown@@PEAPEAU2@PEAU2@@Z.c)
 *     ?DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z @ 0x1800A00C8 (-DUI_SetElementIcon@@YAJPEAVElement@DirectUI@@PEAUHICON__@@W4ImageRtlMode@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CPropertyButton::_SetIcon(
        CPropertyButton *this,
        struct IPropertyStoreCache *a2,
        struct IPropertyDescriptionRelatedPropertyInfo *a3,
        struct IUnknown *a4)
{
  struct IPropertyDescriptionRelatedPropertyInfoVtbl *lpVtbl; // rax
  int PropertyValue; // ebx
  __int64 v9; // rbx
  int v10; // edi
  int CachedImageIndexW; // eax
  unsigned int v12; // edi
  unsigned __int16 v13; // ax
  DirectUI::Element *Descendent; // rax
  unsigned __int16 v15; // ax
  DirectUI::Element *v16; // rax
  HICON v18; // [rsp+30h] [rbp-D0h] BYREF
  struct IUnknown *v19; // [rsp+38h] [rbp-C8h] BYREF
  LPWSTR pszIconFile; // [rsp+40h] [rbp-C0h] BYREF
  void *ppvObj; // [rsp+48h] [rbp-B8h] BYREF
  __int64 v22; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-A8h] BYREF
  WCHAR Dst[264]; // [rsp+70h] [rbp-90h] BYREF

  lpVtbl = a3->lpVtbl;
  v19 = 0LL;
  if ( ((int (__fastcall *)(struct IPropertyDescriptionRelatedPropertyInfo *, const unsigned __int16 *, GUID *, struct IUnknown **))lpVtbl->GetRelatedProperty)(
         a3,
         L"System.RelatedProperty.Icon",
         &GUID_6f79d558_3e96_4549_a1d1_7d75d2288814,
         &v19) < 0 )
    ATL::AtlComPtrAssign(&v19, a4);
  memset(&pvar, 0, sizeof(pvar));
  PropertyValue = GetPropertyValue((__int64)a2, (__int64)v19, &pvar);
  if ( PropertyValue < 0 )
    goto LABEL_14;
  v22 = 0LL;
  PropertyValue = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, __int64 *))v19->lpVtbl->QueryInterface)(
                    v19,
                    &GUID_57d2eded_5062_400e_b107_5dae79fe57a6,
                    &v22);
  if ( PropertyValue >= 0 )
  {
    pszIconFile = 0LL;
    v9 = v22;
    CoTaskMemFree(0LL);
    PropertyValue = (*(__int64 (__fastcall **)(__int64, PROPVARIANT *, LPWSTR *))(*(_QWORD *)v9 + 192LL))(
                      v9,
                      &pvar,
                      &pszIconFile);
    if ( PropertyValue >= 0 )
    {
      v10 = PathParseIconLocationW(pszIconFile);
      if ( ExpandEnvironmentStringsW(pszIconFile, Dst, 0x104u)
        || (PropertyValue = ResultFromKnownLastError(), PropertyValue >= 0) )
      {
        CachedImageIndexW = Shell_GetCachedImageIndexW(Dst, v10, 0);
        ppvObj = 0LL;
        v12 = CachedImageIndexW;
        PropertyValue = SHGetImageList(1, &GUID_46eb5926_582e_4017_9fdf_e8998daa0950, &ppvObj);
        if ( PropertyValue >= 0 )
        {
          PropertyValue = (*(__int64 (__fastcall **)(void *, _QWORD, _QWORD, HICON *))(*(_QWORD *)ppvObj + 80LL))(
                            ppvObj,
                            v12,
                            0LL,
                            &v18);
          if ( PropertyValue >= 0 )
          {
            v13 = StrToID(L"PropertyIcon");
            Descendent = DirectUI::Element::FindDescendent(this, v13);
            PropertyValue = DUI_SetElementIcon(Descendent, v18, 0);
          }
        }
        ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>((__int64 *)&ppvObj);
      }
    }
    CoTaskMemFree(pszIconFile);
  }
  ATL::CComPtr<IShellTaskScheduler>::~CComPtr<IShellTaskScheduler>(&v22);
  if ( PropertyValue < 0 )
  {
LABEL_14:
    v15 = StrToID(L"PropertyIcon");
    v16 = DirectUI::Element::FindDescendent(this, v15);
    DirectUI::Element::SetLayoutPos(v16, -3);
  }
  PropVariantClear(&pvar);
  ATL::CComPtr<IFrameWorkItem>::~CComPtr<IFrameWorkItem>((__int64 *)&v19);
  return (unsigned int)PropertyValue;
}
