/*
 * XREFs of ?GetBaseKnownFolderId@@YA?AU_GUID@@AEBU1@@Z @ 0x1801A3AAC
 * Callers:
 *     SHILAliasTranslate @ 0x180033AE0 (SHILAliasTranslate.c)
 * Callees:
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180018A3C (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?InternalRelease@?$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ @ 0x1800673A0 (-InternalRelease@-$ComPtr@UIAssociationElement@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 */

struct _GUID *__fastcall GetBaseKnownFolderId(struct _GUID *__return_ptr retstr, const struct _GUID *a2)
{
  GUID v2; // xmm0
  HRESULT v5; // eax
  __int64 v6; // rax
  LPVOID v7; // rbx
  int v8; // eax
  int v9; // eax
  HRESULT v10; // eax
  __int64 v11; // rdx
  __int64 v13; // [rsp+30h] [rbp-50h] BYREF
  __int64 (__fastcall ***v14)(_QWORD, GUID *, __int64 *); // [rsp+38h] [rbp-48h] BYREF
  LPVOID ppv; // [rsp+40h] [rbp-40h] BYREF
  GUID pguid; // [rsp+48h] [rbp-38h] BYREF
  PROPVARIANT propvar; // [rsp+58h] [rbp-28h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+18h]

  v2 = *a2;
  ppv = 0LL;
  pguid = v2;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  v5 = CoCreateInstance(&CLSID_KnownFolderManager, 0LL, 1u, &GUID_8be2d872_86aa_4d47_b776_32cca40c7018, &ppv);
  if ( v5 < 0 )
  {
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)0x1DD8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v5);
    goto LABEL_20;
  }
  v6 = *(_QWORD *)&a2->Data1 - *(_QWORD *)&GUID_NULL.Data1;
  if ( *(_QWORD *)&a2->Data1 == *(_QWORD *)&GUID_NULL.Data1 )
    v6 = *(_QWORD *)a2->Data4 - *(_QWORD *)GUID_NULL.Data4;
  if ( v6 )
  {
    v7 = ppv;
    v14 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
    v8 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, _QWORD))(*(_QWORD *)v7 + 48LL))(v7, a2, &v14);
    if ( v8 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DDD,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v8);
LABEL_19:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v14);
      goto LABEL_20;
    }
    v13 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
    v9 = (**v14)(v14, &GUID_0e207e42_dc38_440d_9b00_2e8cf0e23c8d, &v13);
    if ( v9 < 0 )
    {
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x1DE0,
        (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
        (const char *)(unsigned int)v9);
LABEL_18:
      Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v13);
      goto LABEL_19;
    }
    propvar.vt = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, const wchar_t *, PROPVARIANT *))(*(_QWORD *)v13 + 24LL))(
            v13,
            L"BaseFolderId",
            &propvar);
    if ( v10 >= 0 )
    {
      pguid = GUID_NULL;
      if ( propvar.vt )
      {
        v10 = PropVariantToGUID(&propvar, &pguid);
        if ( v10 >= 0 )
        {
LABEL_17:
          PropVariantClear(&propvar);
          goto LABEL_18;
        }
      }
      else
      {
        v10 = -2147023728;
      }
      v11 = 7653LL;
    }
    else
    {
      v11 = 7651LL;
    }
    wil::details::in1diag3::_Log_Hr(
      retaddr,
      (void *)v11,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\sharedstoragesources\\util.cpp",
      (const char *)(unsigned int)v10);
    goto LABEL_17;
  }
LABEL_20:
  *retstr = pguid;
  Microsoft::WRL::ComPtr<IAssociationElement>::InternalRelease((__int64 *)&ppv);
  return retstr;
}
