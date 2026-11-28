/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18025365C
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x180252B60 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1P.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18025365C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18000D190 (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800390E0 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x180066C50 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x180251758 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18025365C (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        LPVOID *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  HKEY v8; // rcx
  int DWORD; // ebx
  __int64 v10; // rdx
  LPVOID v11; // rbx
  int v12; // eax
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
    v10 = 556LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v10 = 539LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v10,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  v17 = 0LL;
  v11 = *this;
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v12 = (*(__int64 (__fastcall **)(LPVOID, const struct _GUID *, __int64 *))(*(_QWORD *)v11 + 48LL))(v11, a2, &v17);
  DWORD = v12;
  if ( v12 >= 0 )
  {
    v12 = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v17 + 88LL))(v17, v18);
    DWORD = v12;
    if ( v12 >= 0 )
    {
      v14 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v14 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v14
        || (v12 = NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
                    (NamespaceRestrictionHelper *)this,
                    &rguid,
                    a3,
                    a4),
            DWORD = v12,
            v12 >= 0) )
      {
        Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        return 0LL;
      }
      v13 = 549LL;
    }
    else
    {
      v13 = 544LL;
    }
  }
  else
  {
    v13 = 541LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v13,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)DWORD;
}
