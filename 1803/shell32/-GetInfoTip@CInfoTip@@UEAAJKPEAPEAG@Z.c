/*
 * XREFs of ?GetInfoTip@CInfoTip@@UEAAJKPEAPEAG@Z @ 0x1801D1070
 * Callers:
 *     <none>
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180049820 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     _lambda_535503b5bc73de9696fce89c9a91ea4d_::operator() @ 0x1801D0B6C (_lambda_535503b5bc73de9696fce89c9a91ea4d_--operator().c)
 *     ?_AppendTipText@@YAXPEAGHPEBG_N@Z @ 0x1801D1498 (-_AppendTipText@@YAXPEAGHPEBG_N@Z.c)
 *     ?_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPropertyStore@@@Z @ 0x1801D1590 (-_GetPropertyDescriptionListAndStore@CInfoTip@@AEAAJPEAPEAUIPropertyDescriptionList@@PEAPEAUIPro.c)
 */

__int64 __fastcall CInfoTip::GetInfoTip(WCHAR *this, int a2, char **a3)
{
  const WCHAR *v3; // rbx
  int PropertyDescriptionListAndStore; // eax
  int v7; // edx
  int v8; // ebx
  __int64 v9; // rdx
  const unsigned __int16 *v10; // r8
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // rdx
  unsigned __int64 v15; // r9
  __int64 v16; // [rsp+20h] [rbp-E0h]
  _QWORD v17[5]; // [rsp+30h] [rbp-D0h] BYREF
  unsigned int i; // [rsp+58h] [rbp-A8h] BYREF
  struct IPropertyDescriptionList *v19; // [rsp+60h] [rbp-A0h] BYREF
  unsigned int v20; // [rsp+68h] [rbp-98h] BYREF
  struct IPropertyStore *v21[2]; // [rsp+70h] [rbp-90h] BYREF
  WCHAR pszOutBuf[1024]; // [rsp+80h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+8B8h] [rbp+7B8h]
  int v24; // [rsp+8C8h] [rbp+7C8h] BYREF

  v24 = a2;
  v3 = this + 110;
  *a3 = 0LL;
  pszOutBuf[0] = 0;
  if ( StrCmpNICW(this + 110, L"prop:", 5) )
  {
    v8 = SHLoadIndirectString(v3, pszOutBuf, 0x400u, 0LL);
    if ( v8 < 0 )
    {
      v14 = 393LL;
      goto LABEL_17;
    }
  }
  else
  {
    v19 = 0LL;
    v21[0] = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
    PropertyDescriptionListAndStore = CInfoTip::_GetPropertyDescriptionListAndStore((CInfoTip *)this, &v19, v21);
    v8 = PropertyDescriptionListAndStore;
    if ( PropertyDescriptionListAndStore < 0 )
    {
      v9 = 345LL;
LABEL_8:
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)v9,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
        (const char *)(unsigned int)PropertyDescriptionListAndStore);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
      return (unsigned int)v8;
    }
    v10 = (const unsigned __int16 *)*((_QWORD *)this + 6);
    if ( v10 )
      _AppendTipText(pszOutBuf, v7, v10, (v24 & 0x10) != 0);
    PropertyDescriptionListAndStore = ((__int64 (__fastcall *)(struct IPropertyDescriptionList *, unsigned int *))v19->lpVtbl->GetCount)(
                                        v19,
                                        &v20);
    v8 = PropertyDescriptionListAndStore;
    if ( PropertyDescriptionListAndStore < 0 )
    {
      v9 = 353LL;
      goto LABEL_8;
    }
    for ( i = 0; i < v20; ++i )
    {
      v17[0] = &v19;
      v17[1] = &i;
      v17[2] = v21;
      v17[3] = pszOutBuf;
      v17[4] = &v24;
      lambda_535503b5bc73de9696fce89c9a91ea4d_::operator()((__int64)v17);
    }
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)v21);
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v19);
  }
  if ( !pszOutBuf[0] )
  {
    v8 = -2147467259;
    v14 = 396LL;
LABEL_17:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v14,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\infotip.cpp",
      (const char *)(unsigned int)v8);
    return (unsigned int)v8;
  }
  v15 = -1LL;
  do
    ++v15;
  while ( pszOutBuf[v15] );
  v8 = _AllocStringWorker<CTCoAllocPolicy>(v13, v12, pszOutBuf, v15, v16, a3);
  if ( v8 < 0 )
  {
    v14 = 398LL;
    goto LABEL_17;
  }
  return 0LL;
}
