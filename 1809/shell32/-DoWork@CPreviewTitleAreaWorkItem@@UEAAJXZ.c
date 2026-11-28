/*
 * XREFs of ?DoWork@CPreviewTitleAreaWorkItem@@UEAAJXZ @ 0x1803EBFC0
 * Callers:
 *     <none>
 * Callees:
 *     ??1?$CComPtr@UIShellItem@@@ATL@@QEAA@XZ @ 0x1800021DC (--1-$CComPtr@UIShellItem@@@ATL@@QEAA@XZ.c)
 *     ?GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z @ 0x1800866D4 (-GIT_RegisterProgress@@YAJKAEBU_GUID@@PEAKW4tagBPASCODE@@@Z.c)
 *     ?GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z @ 0x180086788 (-GIT_UnregisterProgress@@YAJKAEBU_GUID@@K@Z.c)
 *     McTemplateU0 @ 0x1800969AC (McTemplateU0.c)
 *     ?_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z @ 0x1800B5DFC (-_Unmarshal@CMarshaledInterface@@AEAAJAEBU_GUID@@PEAPEAX_N@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z @ 0x1803ECEC0 (-_ExtractNullSelection@CPreviewTitleAreaWorkItem@@IEAAXK@Z.c)
 *     ?_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z @ 0x1803ED110 (-_ExtractSelection@CPreviewTitleAreaWorkItem@@IEAAXKPEAUIShellItemArray@@@Z.c)
 */

__int64 __fastcall CPreviewTitleAreaWorkItem::DoWork(CPreviewTitleAreaWorkItem *this, __int64 a2, __int64 a3)
{
  HRESULT v4; // edi
  struct IShellItemArray *v5; // r8
  HRESULT v6; // eax
  __int64 v7; // rcx
  __int64 v8; // rcx
  __int64 v9; // r8
  struct IShellItemArray *v11; // [rsp+30h] [rbp-18h] BYREF

  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0((__int64)this, (__int64)&PreviewPane_MetadataExtractorDoWork_Start, a3);
  GIT_RegisterProgress(
    *((_DWORD *)this + 38),
    (__int64)&GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7,
    (unsigned int *)this + 39);
  v4 = PSCreateMemoryPropertyStore(&GUID_3017056d_9a91_4e90_937d_746c72abbf4f, (void **)this + 10);
  if ( v4 >= 0 )
  {
    if ( *((_DWORD *)this + 43) )
    {
      v5 = 0LL;
      v4 = -2147467259;
      v11 = 0LL;
      if ( *((_QWORD *)this + 9) )
      {
        v6 = CMarshaledInterface::_Unmarshal(
               (CPreviewTitleAreaWorkItem *)((char *)this + 72),
               &GUID_b63ea76d_1f85_456f_a19c_48159efa858b,
               (void **)&v11,
               1);
        v5 = v11;
        v4 = v6;
      }
      if ( v4 >= 0 )
        CPreviewTitleAreaWorkItem::_ExtractSelection(this, *((_DWORD *)this + 43), v5);
      ATL::CComPtr<IShellItem>::~CComPtr<IShellItem>((__int64 *)&v11);
    }
    else
    {
      CPreviewTitleAreaWorkItem::_ExtractNullSelection(this, *((_DWORD *)this + 42));
    }
  }
  v7 = *((_QWORD *)this + 13);
  if ( v7
    && (*(int (__fastcall **)(__int64, const wchar_t *, _QWORD, __int64))(*(_QWORD *)v7 + 24LL))(
         v7,
         L"PreviewTitleAreaWorkItem",
         0LL,
         1LL) >= 0 )
  {
    *((_BYTE *)this + 112) = 1;
  }
  GIT_UnregisterProgress(*((_DWORD *)this + 38), &GUID_9800906a_0ff7_4bf3_8c75_665b304c2fb7, *((_DWORD *)this + 39));
  if ( (Microsoft_Windows_Shell_CoreEnableBits & 1) != 0 )
    McTemplateU0(v8, (__int64)&PreviewPane_MetadataExtractorDoWork_Stop, v9);
  return (unsigned int)v4;
}
