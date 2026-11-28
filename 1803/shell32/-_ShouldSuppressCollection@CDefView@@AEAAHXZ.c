/*
 * XREFs of ?_ShouldSuppressCollection@CDefView@@AEAAHXZ @ 0x1800780C0
 * Callers:
 *     ?_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z @ 0x180077EB0 (-_CreateNewCollection@CDefView@@AEAAJW4UPDATE_FLAGS@@HW4FILTER_OPERATION_FLAGS@@@Z.c)
 *     ?_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z @ 0x18007D6D0 (-_OnCreate@CDefView@@AEAA_JPEAUHWND__@@@Z.c)
 * Callees:
 *     ?QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x180026F80 (-QueryInterface@CStreamWithLayoutType@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CStreamWithLayoutType@@UEAAKXZ @ 0x180026FE0 (-Release@CStreamWithLayoutType@@UEAAKXZ.c)
 *     ?GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z @ 0x1800A6BD0 (-GetLayoutDefinition@CCommonLayoutDefinition@@UEAAJPEAPEAUIUnknown@@@Z.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

_BOOL8 __fastcall CDefView::_ShouldSuppressCollection(CDefView *this)
{
  BOOL v2; // edi
  int (*v3)(CCommonLayoutDefinition *__hidden, struct IUnknown **); // rax
  int LayoutDefinition; // eax
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rax
  HRESULT v6; // eax
  __int64 v7; // rax
  void (*Release)(void); // rax
  __int64 v10; // rax
  __int64 v11; // rax
  struct IUnknown *v12; // [rsp+30h] [rbp-50h] BYREF
  void *v13; // [rsp+38h] [rbp-48h] BYREF
  CCommonLayoutDefinition *v14; // [rsp+40h] [rbp-40h] BYREF
  int v15; // [rsp+48h] [rbp-38h] BYREF
  __int64 v16; // [rsp+50h] [rbp-30h] BYREF
  __int64 v17; // [rsp+58h] [rbp-28h]

  *((_DWORD *)this + 110) = 0;
  v2 = 0;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, CCommonLayoutDefinition **))(**((_QWORD **)this + 91)
                                                                                               + 24LL))(
         *((_QWORD *)this + 91),
         0LL,
         &BHID_SFViewObject,
         &GUID_176c11b1_4302_4164_8430_d5a9f0eeacdb,
         &v14) >= 0 )
  {
    v3 = *(int (**)(CCommonLayoutDefinition *__hidden, struct IUnknown **))(*(_QWORD *)v14 + 24LL);
    if ( v3 == CCommonLayoutDefinition::GetLayoutDefinition )
      LayoutDefinition = CCommonLayoutDefinition::GetLayoutDefinition(v14, &v12);
    else
      LayoutDefinition = ((__int64 (__fastcall *)(CCommonLayoutDefinition *, struct IUnknown **))v3)(v14, &v12);
    if ( LayoutDefinition >= 0 )
    {
      QueryInterface = v12->lpVtbl->QueryInterface;
      if ( (char *)QueryInterface == (char *)CStreamWithLayoutType::QueryInterface )
        v6 = CStreamWithLayoutType::QueryInterface(
               (CStreamWithLayoutType *)v12,
               &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
               &v13);
      else
        v6 = ((__int64 (__fastcall *)(struct IUnknown *, GUID *, void **))QueryInterface)(
               v12,
               &GUID_50f4aa22_3684_4837_ab29_9485f697a0d1,
               &v13);
      if ( v6 >= 0 )
      {
        if ( (*(int (__fastcall **)(void *, int *))(*(_QWORD *)v13 + 24LL))(v13, &v15) >= 0 )
        {
          if ( v15 == 19 )
          {
            v2 = 1;
          }
          else if ( (unsigned int)(v15 - 3) <= 1 && (int)IUnknown_GetClassID(*((_QWORD *)this + 67), &v16) >= 0 )
          {
            v7 = *(_QWORD *)&CLSID_ControlPanelCategory.Data1 - v16;
            if ( *(_QWORD *)&CLSID_ControlPanelCategory.Data1 == v16 )
              v7 = *(_QWORD *)CLSID_ControlPanelCategory.Data4 - v17;
            if ( !v7 )
              goto LABEL_15;
            v10 = *(_QWORD *)&CLSID_ControlPanel.Data1 - v16;
            if ( *(_QWORD *)&CLSID_ControlPanel.Data1 == v16 )
              v10 = *(_QWORD *)CLSID_ControlPanel.Data4 - v17;
            if ( !v10 )
            {
LABEL_15:
              v2 = 1;
              *((_DWORD *)this + 110) = 1;
              *((_DWORD *)this + 217) = 1;
            }
          }
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)v13 + 16LL))(v13);
      }
      Release = (void (*)(void))v12->lpVtbl->Release;
      if ( (char *)Release == (char *)CStreamWithLayoutType::Release )
        CStreamWithLayoutType::Release((CStreamWithLayoutType *)v12);
      else
        Release();
    }
    (*(void (__fastcall **)(CCommonLayoutDefinition *))(*(_QWORD *)v14 + 16LL))(v14);
    if ( v2
      && (*(int (__fastcall **)(_QWORD, _QWORD, const GUID *, GUID *, struct IUnknown **))(**((_QWORD **)this + 91)
                                                                                         + 24LL))(
           *((_QWORD *)this + 91),
           0LL,
           &BHID_SFViewObject,
           &GUID_8279feb8_5ca4_45c4_be27_770dcdea1deb,
           &v12) >= 0 )
    {
      if ( ((int (__fastcall *)(struct IUnknown *, __int64 *))v12->lpVtbl[1].QueryInterface)(v12, &v16) >= 0 )
      {
        v11 = v16 - *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1;
        if ( v16 == *(_QWORD *)&FOLDERTYPEID_OpenSearch.Data1 )
          v11 = v17 - *(_QWORD *)FOLDERTYPEID_OpenSearch.Data4;
        v2 = v11 != 0;
      }
      ((void (__fastcall *)(struct IUnknown *))v12->lpVtbl->Release)(v12);
    }
  }
  return v2;
}
