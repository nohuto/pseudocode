/*
 * XREFs of ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18027A690
 * Callers:
 *     ?KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1PEA_N@Z @ 0x180279B60 (-KeyShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@1P.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18027A690 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18007D0BC (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802786CC (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x18027A690 (-RestrictionAppliesToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::RestrictionAppliesToKnownFolder(
        LPVOID *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  int DWORD; // ebx
  __int64 v9; // rdx
  LPVOID v10; // rdi
  __int64 (__fastcall *v11)(LPVOID, const struct _GUID *, __int64 *); // rbx
  int v12; // eax
  __int64 v13; // rdx
  __int64 v14; // rax
  unsigned int v16; // [rsp+20h] [rbp-B9h] BYREF
  __int64 v17; // [rsp+28h] [rbp-B1h] BYREF
  _BYTE v18[24]; // [rsp+30h] [rbp-A9h] BYREF
  GUID rguid; // [rsp+48h] [rbp-91h] BYREF
  OLECHAR sz[40]; // [rsp+A0h] [rbp-39h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+138h] [rbp+5Fh]

  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v16 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, sz, &v16);
  if ( DWORD >= 0 )
  {
    *a4 = v16 != 0;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v9 = 556LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v9 = 539LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v9,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  v17 = 0LL;
  v10 = *this;
  v11 = *(__int64 (__fastcall **)(LPVOID, const struct _GUID *, __int64 *))(*(_QWORD *)*this + 48LL);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  v12 = v11(v10, a2, &v17);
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
    (__int64)"onecoreuap\\internal\\shell\\inc\\private\\NamespaceRestrictionHelper.h",
    (const char *)(unsigned int)v12);
  Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
  return (unsigned int)DWORD;
}
