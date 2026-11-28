/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180204B7C
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180204A94 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180204B7C (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18004BCA0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180064398 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x180081FAC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     __security_check_cookie @ 0x1800DF240 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800ECC70 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18020308C (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x180204B7C (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  HKEY v7; // rcx
  LSTATUS DWORD; // ebx
  __int64 v9; // rdx
  __int64 v10; // rbx
  int ShouldAllowAccessToKnownFolder; // eax
  __int64 v12; // rdx
  __int64 v13; // rax
  unsigned int v17; // [rsp+30h] [rbp-D0h] BYREF
  __int64 v18; // [rsp+38h] [rbp-C8h] BYREF
  _BYTE v19[24]; // [rsp+40h] [rbp-C0h] BYREF
  GUID rguid; // [rsp+58h] [rbp-A8h] BYREF
  OLECHAR sz[40]; // [rsp+B0h] [rbp-50h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v7 = *a3;
  v17 = 0;
  DWORD = SHRegGetDWORD(v7, 0LL, sz, &v17);
  if ( DWORD >= 0 )
  {
    *a4 = v17 != 0;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v9 = 311LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v9 = 294LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  v18 = 0LL;
  v10 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v10 + 48LL))(
                                     v10,
                                     a2,
                                     &v18);
  DWORD = ShouldAllowAccessToKnownFolder;
  if ( ShouldAllowAccessToKnownFolder >= 0 )
  {
    ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v18 + 88LL))(v18, v19);
    DWORD = ShouldAllowAccessToKnownFolder;
    if ( ShouldAllowAccessToKnownFolder >= 0 )
    {
      v13 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v13 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v13
        || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                               this,
                                               &rguid,
                                               a3,
                                               a4),
            DWORD = ShouldAllowAccessToKnownFolder,
            ShouldAllowAccessToKnownFolder >= 0) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
        return 0LL;
      }
      v12 = 304LL;
    }
    else
    {
      v12 = 299LL;
    }
  }
  else
  {
    v12 = 296LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v12,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v18);
  return (unsigned int)DWORD;
}
