/*
 * XREFs of ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7B3C
 * Callers:
 *     ?ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7950 (-ShouldAllowAccessToFolder@NamespaceRestrictionHelper@@AEAAJPEAUIShellItem@@PEAPEAUHKEY__@@PEA_N.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7B3C (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x18001BC58 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z @ 0x18003DC80 (-SHRegGetDWORD@@YAJPEAUHKEY__@@PEBG1PEAK@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ @ 0x1802BC0F4 (-EnsureManager@NamespaceRestrictionHelper@@AEAAJXZ.c)
 *     ?ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N@Z @ 0x1802C7B3C (-ShouldAllowAccessToKnownFolder@NamespaceRestrictionHelper@@AEAAJPEBU_GUID@@PEAPEAUHKEY__@@PEA_N.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
        NamespaceRestrictionHelper *this,
        const struct _GUID *a2,
        HKEY *a3,
        bool *a4)
{
  LSTATUS DWORD; // ebx
  __int64 v8; // rdx
  __int64 v9; // rbx
  int ShouldAllowAccessToKnownFolder; // eax
  __int64 v11; // rdx
  __int64 v12; // rax
  unsigned int v14; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v15; // [rsp+28h] [rbp-D8h] BYREF
  const struct _GUID *v16; // [rsp+30h] [rbp-D0h]
  HKEY *v17; // [rsp+38h] [rbp-C8h]
  __int64 v18; // [rsp+40h] [rbp-C0h]
  _BYTE v19[24]; // [rsp+50h] [rbp-B0h] BYREF
  GUID rguid; // [rsp+68h] [rbp-98h] BYREF
  OLECHAR sz[40]; // [rsp+C0h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+148h] [rbp+48h]

  v18 = -2LL;
  v17 = a3;
  v16 = a2;
  *a4 = 0;
  StringFromGUID2(a2, sz, 39);
  v14 = 0;
  DWORD = SHRegGetDWORD(*a3, 0LL, sz, &v14);
  if ( DWORD >= 0 )
  {
    *a4 = v14 != 0;
    return 0LL;
  }
  if ( DWORD != -2147024894 )
  {
    v8 = 311LL;
    goto LABEL_19;
  }
  DWORD = NamespaceRestrictionHelper::EnsureManager(this);
  if ( DWORD < 0 )
  {
    v8 = 294LL;
LABEL_19:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v8,
      (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
      (const char *)(unsigned int)DWORD);
    return (unsigned int)DWORD;
  }
  v15 = 0LL;
  v9 = *(_QWORD *)this;
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, const struct _GUID *, __int64 *))(*(_QWORD *)v9 + 48LL))(
                                     v9,
                                     v16,
                                     &v15);
  DWORD = ShouldAllowAccessToKnownFolder;
  if ( ShouldAllowAccessToKnownFolder >= 0 )
  {
    ShouldAllowAccessToKnownFolder = (*(__int64 (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v15 + 88LL))(v15, v19);
    DWORD = ShouldAllowAccessToKnownFolder;
    if ( ShouldAllowAccessToKnownFolder >= 0 )
    {
      v12 = *(_QWORD *)&rguid.Data1 - *(_QWORD *)&GUID_NULL.Data1;
      if ( *(_QWORD *)&rguid.Data1 == *(_QWORD *)&GUID_NULL.Data1 )
        v12 = *(_QWORD *)rguid.Data4 - *(_QWORD *)GUID_NULL.Data4;
      if ( !v12
        || (ShouldAllowAccessToKnownFolder = NamespaceRestrictionHelper::ShouldAllowAccessToKnownFolder(
                                               this,
                                               &rguid,
                                               v17,
                                               a4),
            DWORD = ShouldAllowAccessToKnownFolder,
            ShouldAllowAccessToKnownFolder >= 0) )
      {
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
        return 0LL;
      }
      v11 = 304LL;
    }
    else
    {
      v11 = 299LL;
    }
  }
  else
  {
    v11 = 296LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v11,
    (__int64)"internal\\onecoreuapshell\\private\\inc\\namespacerestrictionhelper.h",
    (const char *)(unsigned int)ShouldAllowAccessToKnownFolder);
  Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v15);
  return (unsigned int)DWORD;
}
