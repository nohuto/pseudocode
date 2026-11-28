/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18024D698
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18024D5A8 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18024D698 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x1800162FC (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180062504 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007F9D4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x18024B928 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18024D698 (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  HKEY v8; // rcx
  LSTATUS DWORD; // ebx
  __int64 v10; // rdx
  __int64 v11; // rbx
  int ShouldAllowAccessToKnownFolder; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v16; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v17; // [rsp+28h] [rbp-D8h] BYREF
  _BYTE v18[24]; // [rsp+30h] [rbp-D0h] BYREF
  GUID rguid; // [rsp+48h] [rbp-B8h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-60h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+38h]

  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v8 = *a3;
  v16 = 0;
  DWORD = SHRegGetDWORD(v8, 0LL, sz, &v16);
  if ( DWORD >= 0 )
  {
    *a4 = v16 != 0;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v10 = 352LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v10 = 335LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v10,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  v17 = 0LL;
  v11 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v11 + 48LL))(
                                     v11,
                                     a2,
                                     &v17);
  DWORD = ShouldAllowAccessToKnownFolder;
  if ( ShouldAllowAccessToKnownFolder >= 0 )
  {
    ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 88LL))(v17, v18);
    DWORD = ShouldAllowAccessToKnownFolder;
    if ( ShouldAllowAccessToKnownFolder >= 0 )
    {
      v14 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v14 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v14
        || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                               this,
                                               &rguid,
                                               a3,
                                               a4),
            DWORD = ShouldAllowAccessToKnownFolder,
            ShouldAllowAccessToKnownFolder >= 0) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        return 0LL;
      }
      v13 = 345LL;
    }
    else
    {
      v13 = 340LL;
    }
  }
  else
  {
    v13 = 337LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v13,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)DWORD;
}
