/*
 * XREFs of ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801ED254
 * Callers:
 *     SHILAliasTranslate @ 0x1800571C0 (SHILAliasTranslate.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180019250 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180118FC0 (_guard_dispatch_icall_nop.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1801BFAF0 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z @ 0x1801ED228 (-GetAsCLSID@CPropVariant@@QEBAJPEAU_GUID@@@Z.c)
 */

struct _GUID *__fastcall GetBaseKnownFolderId(struct _GUID *__return_ptr retstr, const struct _GUID *a2)
{
  struct _GUID v2; // xmm0
  HRESULT v5; // eax
  __int64 v6; // rax
  LPVOID v7; // rbx
  int v8; // eax
  int v9; // eax
  HRESULT AsCLSID; // eax
  __int64 v11; // rdx
  LPVOID v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v15)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  struct _GUID v17; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT pvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = *a2;
  ppv = 0LL;
  v17 = v2;
  v5 = CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      7722LL,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_18;
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v7 = ppv;
    v15 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
    v8 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, &v15);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7727LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v8);
LABEL_17:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v15);
      goto LABEL_18;
    }
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
    v9 = (**v15)(v15, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v14);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        7730LL,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v9);
LABEL_16:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v14);
      goto LABEL_17;
    }
    pvar.vt = 0;
    AsCLSID = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v14 + 24LL))(
                v14,
                L"BaseFolderId",
                &pvar);
    if ( AsCLSID >= 0 )
    {
      AsCLSID = CPropVariant::GetAsCLSID(&pvar, &v17);
      if ( AsCLSID >= 0 )
      {
LABEL_15:
        PropVariantClear(&pvar);
        goto LABEL_16;
      }
      v11 = 7735LL;
    }
    else
    {
      v11 = 7733LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      v11,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)AsCLSID);
    goto LABEL_15;
  }
LABEL_18:
  v12 = ppv;
  *retstr = v17;
  if ( v12 )
  {
    ppv = 0LL;
    (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v12 + 16LL))(v12);
  }
  return retstr;
}
