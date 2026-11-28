/*
 * XREFs of ?_InitializeWithStream@CRichPreviewBackgroundThreadData@@AEAAHPEAUIShellItem@@PEAUIInitializeWithStream@@K@Z @ 0x1804AD254
 * Callers:
 *     ?_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z @ 0x1804ACE90 (-_InitializePreviewer@CRichPreviewBackgroundThreadData@@AEAAJPEAUIShellItem@@K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x18001D720 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801E04B8 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z @ 0x1804AC134 (-GetContextForReadDeleteSharing@CRichPreviewBackgroundThreadData@@AEAAJPEAPEAUIBindCtx@@@Z.c)
 *     ?_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z @ 0x1804AD4C0 (-_SetupOplock@CRichPreviewBackgroundThreadData@@AEAAXPEAUIShellItem@@@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CRichPreviewBackgroundThreadData::_InitializeWithStream(
        CRichPreviewBackgroundThreadData *this,
        struct IShellItem *a2,
        struct IInitializeWithStream *a3)
{
  unsigned int v6; // esi
  int v7; // ebp
  CRichPreviewBackgroundThreadData *v8; // rcx
  int v9; // eax
  __int64 v10; // rcx
  __int64 v12; // [rsp+30h] [rbp-48h] BYREF
  LPVOID pv; // [rsp+38h] [rbp-40h] BYREF
  struct IBindCtx *v14; // [rsp+40h] [rbp-38h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+78h] [rbp+0h]

  v6 = 0;
  v7 = 0;
  if ( ((int (__fastcall *)(struct IShellItem *, __int64, LPVOID *))a2->lpVtbl->GetDisplayName)(a2, 2147844096LL, &pv) >= 0 )
  {
    v7 = 1;
    CRichPreviewBackgroundThreadData::_SetupOplock(this, a2);
  }
  v14 = 0LL;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  v9 = CRichPreviewBackgroundThreadData::GetContextForReadDeleteSharing(v8, &v14);
  if ( v9 < 0 )
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      709LL,
      (__int64)"shell\\shell32\\richpreviewthread.cpp",
      (const char *)(unsigned int)v9);
  if ( ((int (__fastcall *)(struct IShellItem *, struct IBindCtx *, const GUID *, GUID *, __int64 *))a2->lpVtbl->BindToHandler)(
         a2,
         v14,
         &BHID_Stream,
         &GUID_0000000c_0000_0000_c000_000000000046,
         &v12) < 0 )
    goto LABEL_15;
  if ( ((int (__fastcall *)(struct IInitializeWithStream *, __int64, _QWORD))a3->lpVtbl->Initialize)(a3, v12, 0LL) >= 0 )
    v6 = 1;
  (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
  if ( !v6 )
  {
LABEL_15:
    if ( v7 )
    {
      v10 = *((_QWORD *)this + 16);
      *((_QWORD *)this + 16) = 0LL;
      if ( v10 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
    }
  }
  CoTaskMemFree(pv);
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&v14);
  return v6;
}
