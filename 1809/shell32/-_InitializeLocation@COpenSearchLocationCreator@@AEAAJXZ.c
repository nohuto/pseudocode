/*
 * XREFs of ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804CC5B4
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804CBF84 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804CC10C (-_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x1800AE530 (DPA_Create.c)
 *     ?Release@?$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ @ 0x1800ED93C (-Release@-$CComPtr@UITipAutoCompleteClient@@@ATL@@QEAAXXZ.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1804CB934 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     IPropertyStore_SetBool @ 0x1804EEB74 (IPropertyStore_SetBool.c)
 */

HRESULT __fastcall COpenSearchLocationCreator::_InitializeLocation(COpenSearchLocationCreator *this)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rcx
  HDPA v7; // rax
  BOOL v8; // ecx
  HRESULT result; // eax
  __int64 v10; // rcx
  _QWORD v11[5]; // [rsp+30h] [rbp-28h] BYREF

  v2 = (void *)*((_QWORD *)this + 2);
  *((_QWORD *)this + 2) = 0LL;
  CoTaskMemFree(v2);
  v3 = (_QWORD *)((char *)this + 24);
  v4 = *((_QWORD *)this + 3);
  if ( v4 )
  {
    *v3 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  v5 = (__int64 *)((char *)this + 32);
  v6 = *((_QWORD *)this + 4);
  if ( v6 )
  {
    *v5 = 0LL;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
  }
  ATL::CComPtr<ITipAutoCompleteClient>::Release((_QWORD *)this + 5);
  CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 6);
  v7 = g_pfn_DPA_Create(1);
  *((_QWORD *)this + 6) = v7;
  v8 = v7 != 0LL;
  result = v7 == 0LL ? 0x8007000E : 0;
  if ( !v8 )
    goto LABEL_12;
  result = CoCreateInstance(
             &CLSID_LocationDescription,
             0LL,
             1u,
             &GUID_51016709_f127_43d9_a644_6d60bbd83cb6,
             (LPVOID *)this + 3);
  if ( result >= 0 )
  {
    result = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)*v3 + 176LL))(
               *v3,
               &GUID_886d8eeb_8cf2_4446_8d02_cdba1dbdcf99,
               (char *)this + 40);
    if ( result >= 0 )
    {
      result = IPropertyStore_SetBool(*((_QWORD *)this + 5), &PKEY_IsSearchOnlyItem, 1LL);
      if ( result >= 0 )
      {
        result = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v3 + 136LL))(*v3, 1LL);
        if ( result >= 0 )
        {
          result = (*(__int64 (__fastcall **)(_QWORD, GUID *, char *))(*(_QWORD *)*v3 + 192LL))(
                     *v3,
                     &GUID_71604b0f_97b0_4764_8577_2f13e98a1422,
                     (char *)this + 32);
          if ( result >= 0 )
          {
            v10 = *v5;
            v11[0] = 31LL;
            v11[2] = 0LL;
            v11[1] = L"{48E277F6-4E74-4cd6-BA6F-FA4F42898223}";
            result = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v10 + 32LL))(
                       v10,
                       L"clsid",
                       v11);
LABEL_12:
            if ( result >= 0 )
              return (*(__int64 (__fastcall **)(_QWORD, const GUID *))(*(_QWORD *)*v3 + 152LL))(
                       *v3,
                       &FOLDERTYPEID_OpenSearch);
          }
        }
      }
    }
  }
  return result;
}
