/*
 * XREFs of ?_InitializeLocation@COpenSearchLocationCreator@@AEAAJXZ @ 0x1804F499C
 * Callers:
 *     ?_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z @ 0x1804F4314 (-_CreateLocationFromStream@COpenSearchLocationCreator@@AEAAJPEAUIStream@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z @ 0x1804F44A8 (-_CreateLocationFromTemplate@COpenSearchLocationCreator@@AEAAJPEBGAEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     DPA_Create @ 0x18009BC80 (DPA_Create.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ??1?$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ @ 0x1801B0F10 (--1-$ComPtr@UICreatingProcess@@@WRL@Microsoft@@QEAA@XZ.c)
 *     ?Destroy@?$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ @ 0x1804F3C74 (-Destroy@-$CDPA_Base@USTR_RESULTS_PROCESSING_CONFIG@@VCTContainer_PolicyNewMem@@@@QEAAHXZ.c)
 *     IPropertyStore_SetBool @ 0x180517978 (IPropertyStore_SetBool.c)
 */

HRESULT __fastcall COpenSearchLocationCreator::_InitializeLocation(COpenSearchLocationCreator *this)
{
  void *v2; // rcx
  _QWORD *v3; // rdi
  __int64 v4; // rcx
  __int64 *v5; // rsi
  __int64 v6; // rcx
  HDPA v7; // rax
  HRESULT result; // eax
  __int64 v9; // rcx
  _QWORD v10[5]; // [rsp+30h] [rbp-28h] BYREF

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
  Microsoft::WRL::ComPtr<ICreatingProcess>::~ComPtr<ICreatingProcess>((_QWORD *)this + 5);
  CDPA_Base<STR_RESULTS_PROCESSING_CONFIG,CTContainer_PolicyNewMem>::Destroy((struct _DPA **)this + 6);
  v7 = g_pfn_DPA_Create(1);
  *((_QWORD *)this + 6) = v7;
  if ( !v7 )
    return -2147024882;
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
            v9 = *v5;
            v10[2] = 0LL;
            v10[0] = 31LL;
            v10[1] = L"{48E277F6-4E74-4cd6-BA6F-FA4F42898223}";
            result = (*(__int64 (__fastcall **)(__int64, const wchar_t *, _QWORD *))(*(_QWORD *)v9 + 32LL))(
                       v9,
                       L"clsid",
                       v10);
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
