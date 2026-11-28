/*
 * XREFs of ?GetIcon@CCopyMoveToItem@@UEAAJPEAUIShellItemArray@@PEAPEAG@Z @ 0x180498BB0
 * Callers:
 *     <none>
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ @ 0x180019590 (-InternalRelease@-$ComPtr@UISyncRootManager@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ??$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z @ 0x180048520 (--$_AllocArray@GVCTCoAllocPolicy@@@@YAJPEAXK_KPEAPEAG@Z.c)
 *     ?StringCchPrintfW@@YAJPEAG_KPEBGZZ @ 0x1800532A0 (-StringCchPrintfW@@YAJPEAG_KPEBGZZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180093470 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z @ 0x1800D33B8 (--$SafeRelease@UIUpdatableItemSet@@@@YAXPEAPEAUIUpdatableItemSet@@@Z.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     BindCtx_AddObjectParam_20 @ 0x18049846C (BindCtx_AddObjectParam_20.c)
 */

__int64 __fastcall CCopyMoveToItem::GetIcon(CCopyMoveToItem *this, struct IShellItemArray *a2, unsigned __int16 **a3)
{
  HRESULT v5; // edi
  __int64 v6; // rdx
  CDummyUnknown *v7; // r8
  unsigned __int64 v8; // r9
  __int64 v9; // rdx
  int v11; // eax
  __int64 v12; // rbx
  int v13; // eax
  __int64 v14; // r9
  __int64 v15; // rdx
  int v16; // eax
  void *v17; // rcx
  int v18; // eax
  unsigned __int16 *v19; // rbx
  __int64 v20; // rdx
  unsigned __int16 *v21; // rax
  int v22[2]; // [rsp+20h] [rbp-E0h]
  LPBC ppbc; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v24; // [rsp+48h] [rbp-B8h] BYREF
  _BYTE v25[4]; // [rsp+50h] [rbp-B0h] BYREF
  int v26; // [rsp+54h] [rbp-ACh] BYREF
  LPVOID pv; // [rsp+58h] [rbp-A8h] BYREF
  int v28; // [rsp+60h] [rbp-A0h]
  int v29; // [rsp+64h] [rbp-9Ch]
  _BYTE v30[528]; // [rsp+70h] [rbp-90h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2A8h] [rbp+1A8h]

  *a3 = 0LL;
  ppbc = 0LL;
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppbc);
  ppbc = 0LL;
  v5 = CreateBindCtx(0, &ppbc);
  if ( v5 < 0 )
    goto LABEL_4;
  v28 = 0;
  v29 = 0;
  pv = (LPVOID)16;
  v5 = ((__int64 (__fastcall *)(LPBC, LPVOID *))ppbc->lpVtbl->SetBindOptions)(ppbc, &pv);
  if ( v5 >= 0 )
  {
    v11 = BindCtx_AddObjectParam_20((__int64)ppbc, v6, v7);
    v5 = v11;
    if ( v11 < 0 )
    {
      v8 = (unsigned int)v11;
      v9 = 926LL;
      goto LABEL_5;
    }
    v24 = 0LL;
    v12 = *((_QWORD *)this + 2);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
    v13 = (*(__int64 (__fastcall **)(__int64, LPBC, const GUID *, GUID *, __int64 *))(*(_QWORD *)v12 + 24LL))(
            v12,
            ppbc,
            &BHID_SFUIObject,
            &GUID_000214fa_0000_0000_c000_000000000046,
            &v24);
    v5 = v13;
    if ( v13 < 0 )
    {
      v14 = (unsigned int)v13;
      v15 = 929LL;
LABEL_15:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v15,
        (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
        (const char *)v14);
LABEL_23:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v24);
      goto LABEL_6;
    }
    v16 = (*(__int64 (__fastcall **)(__int64, __int64, _BYTE *, __int64, int *, _BYTE *))(*(_QWORD *)v24 + 24LL))(
            v24,
            2LL,
            v30,
            260LL,
            &v26,
            v25);
    v5 = v16;
    if ( v16 < 0 )
    {
      v14 = (unsigned int)v16;
      v15 = 934LL;
      goto LABEL_15;
    }
    if ( (v25[0] & 8) != 0 )
    {
      v5 = -2147467263;
      v15 = 936LL;
      v14 = 2147500033LL;
      goto LABEL_15;
    }
    pv = 0LL;
    CoTaskMemFree(0LL);
    v18 = _AllocArray<unsigned short,CTCoAllocPolicy>(v17, 1u, 0x118uLL, &pv);
    v19 = (unsigned __int16 *)pv;
    v5 = v18;
    if ( v18 >= 0 )
    {
      v22[0] = v26;
      v18 = StringCchPrintfW((unsigned __int16 *)pv, 280LL, L"%s,%d", v30, *(_QWORD *)v22);
      v5 = v18;
      if ( v18 >= 0 )
      {
        v21 = v19;
        v19 = 0LL;
        v5 = 0;
        *a3 = v21;
        goto LABEL_22;
      }
      v20 = 941LL;
    }
    else
    {
      v20 = 940LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v20,
      (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
      (const char *)(unsigned int)v18);
LABEL_22:
    CoTaskMemFree(v19);
    goto LABEL_23;
  }
  SafeRelease<IUpdatableItemSet>((__int64 *)&ppbc);
LABEL_4:
  v8 = (unsigned int)v5;
  v9 = 925LL;
LABEL_5:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v9,
    (__int64)"shell\\shell32\\unicpp\\cpymovto.cpp",
    (const char *)v8);
LABEL_6:
  Microsoft::WRL::ComPtr<ISyncRootManager>::InternalRelease((__int64 *)&ppbc);
  return (unsigned int)v5;
}
