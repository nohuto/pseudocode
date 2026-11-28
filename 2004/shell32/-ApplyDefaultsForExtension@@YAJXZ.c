/*
 * XREFs of ?ApplyDefaultsForExtension@@YAJXZ @ 0x1803EFDAC
 * Callers:
 *     ?OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z @ 0x1800A2660 (-OnLoad@CDefaultAssociationsProfileHandler@@UEAAJPEBG0KH@Z.c)
 *     ?OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z @ 0x1803F0D60 (-OnCreate@CDefaultAssociationsProfileHandler@@UEAAJPEBG0K@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ @ 0x18001CB9C (-InternalRelease@-$ComPtr@UIKnownFolderProperties@@@WRL@Microsoft@@IEAAKXZ.c)
 *     ?reset@?$unique_storage@U?$resource_policy@PEAGP6AXPEAX@Z$1?CoTaskMemFree@@YAX0@ZU?$integral_constant@_K$0A@@wistd@@PEAGPEAG$0A@$$T@details@wil@@@details@wil@@QEAAXPEAG@Z @ 0x180070C6C (-reset@-$unique_storage@U-$resource_policy@PEAGP6AXPEAX@Z$1-CoTaskMemFree@@YAX0@ZU-$integral_con.c)
 *     ?_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z @ 0x180071194 (-_SHCoCreateInstance@@YAJAEBU_GUID@@PEAUIUnknown@@KHW4EXTCOCREATEFLAGS@@0PEAPEAX@Z.c)
 *     UserAssocSet @ 0x18007C180 (UserAssocSet.c)
 *     ?SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z @ 0x1800A4AEC (-SHRegGetStringEx@@YAJPEAUHKEY__@@PEBG1HPEAGK@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800C6CBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     SHCLSIDFromString @ 0x1800CEEE0 (SHCLSIDFromString.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 *     ?s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z @ 0x180285F70 (-s_AdjustPromptCount@CAssocHandler@@SAXPEBG0W4PromptAdjustment@1@W4ASSOC_FILTER@@@Z.c)
 */

// Hidden C++ exception states: #wind=4
LSTATUS ApplyDefaultsForExtension(void)
{
  LSTATUS result; // eax
  HRESULT v1; // eax
  HRESULT v2; // ebx
  int v3; // eax
  __int64 v4; // rdx
  unsigned int v5; // esi
  LPVOID v6; // rbx
  __int64 (__fastcall *v7)(LPVOID, _QWORD, GUID *, __int64 *); // rdi
  int v8; // eax
  __int64 v9; // rbx
  __int64 (__fastcall *v10)(__int64, LPVOID *, LPVOID *); // rdi
  int v11; // eax
  WCHAR *v12; // rbx
  __int64 v13; // r8
  __int64 v14; // [rsp+48h] [rbp-C0h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-B8h] BYREF
  LPVOID v16; // [rsp+58h] [rbp-B0h] BYREF
  __int64 v17; // [rsp+60h] [rbp-A8h] BYREF
  LPVOID v18; // [rsp+68h] [rbp-A0h] BYREF
  CLSID pclsid; // [rsp+70h] [rbp-98h] BYREF
  WCHAR psz[264]; // [rsp+88h] [rbp-80h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+2B0h] [rbp+1A8h]

  result = SHRegGetStringEx(
             HKEY_LOCAL_MACHINE,
             L"Software\\Microsoft\\Windows\\CurrentVersion\\FileAssociations",
             L"DefaultAssociationsExtension",
             2u,
             psz,
             0x104u);
  if ( result >= 0 )
  {
    v1 = SHCLSIDFromString(psz, &pclsid);
    v2 = v1;
    if ( v1 < 0 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x503,
        (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
        (const char *)(unsigned int)v1);
      return v2;
    }
    v18 = 0LL;
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    v3 = _SHCoCreateInstance(&pclsid, 0LL, 0x401u, 1, 0, &GUID_92ca9dcd_5622_4bba_a805_5e9f541bd8c9, &v18);
    v2 = v3;
    if ( v3 >= 0 )
    {
      LODWORD(v14) = 0;
      v3 = (*(__int64 (__fastcall **)(LPVOID, __int64 *))(*(_QWORD *)v18 + 24LL))(v18, &v14);
      v2 = v3;
      if ( v3 >= 0 )
      {
        v5 = 0;
        if ( (_DWORD)v14 )
        {
          while ( 1 )
          {
            v17 = 0LL;
            v6 = v18;
            v7 = *(__int64 (__fastcall **)(LPVOID, _QWORD, GUID *, __int64 *))(*(_QWORD *)v18 + 32LL);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            v8 = v7(v6, v5, &GUID_be23e0f4_fa93_4dd5_b74f_138b95f338e0, &v17);
            v2 = v8;
            if ( v8 < 0 )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                (void *)0x50F,
                (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
                (const char *)(unsigned int)v8);
              goto LABEL_26;
            }
            v16 = 0LL;
            pv = 0LL;
            v9 = v17;
            v10 = *(__int64 (__fastcall **)(__int64, LPVOID *, LPVOID *))(*(_QWORD *)v17 + 24LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &pv,
              0LL);
            wil::details::unique_storage<wil::details::resource_policy<unsigned short *,void (*)(void *),&void CoTaskMemFree(void *),wistd::integral_constant<unsigned __int64,0>,unsigned short *,unsigned short *,0,std::nullptr_t>>::reset(
              &v16,
              0LL);
            v11 = v10(v9, &v16, &pv);
            v2 = v11;
            if ( v11 < 0 )
              break;
            v12 = (WCHAR *)v16;
            UserAssocSet(2, (unsigned __int16 *)v16, (const unsigned __int16 *)pv);
            CAssocHandler::s_AdjustPromptCount(v12, 0LL, v13, ASSOC_FILTER_NONE);
            if ( pv )
              CoTaskMemFree(pv);
            if ( v16 )
              CoTaskMemFree(v16);
            Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
            if ( ++v5 >= (unsigned int)v14 )
              goto LABEL_17;
          }
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x513,
            (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
            (const char *)(unsigned int)v11);
          if ( pv )
            CoTaskMemFree(pv);
          if ( v16 )
            CoTaskMemFree(v16);
LABEL_26:
          Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease(&v17);
        }
        else
        {
LABEL_17:
          v2 = 0;
        }
        goto LABEL_18;
      }
      v4 = 1291LL;
    }
    else
    {
      v4 = 1287LL;
    }
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v4,
      (__int64)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\DefaultAssociations.cpp",
      (const char *)(unsigned int)v3);
LABEL_18:
    Microsoft::WRL::ComPtr<IKnownFolderProperties>::InternalRelease((__int64 *)&v18);
    return v2;
  }
  return result;
}
