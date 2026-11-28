/*
 * XREFs of ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801B0CF0
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801B3110 (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801B469C (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180042920 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800CB930 (_guard_dispatch_icall_nop.c)
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801B11A0 (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
 */

__int64 __fastcall Windows::Internal::PlatformExtensions::Details::ForEachEnabledExtensionRegistration(
        HSTRING a1,
        __int64 a2)
{
  int ExtensionRegistrationsForExtensionPoint; // eax
  __int64 v4; // rbx
  unsigned int v5; // edi
  __int64 v6; // rdx
  __int64 v7; // rsi
  int v8; // eax
  char v9; // al
  void (__fastcall ***v10)(_QWORD, __int64); // rcx
  __int64 v11; // rcx
  __int64 v13; // rdx
  void (__fastcall ***v14)(_QWORD, __int64); // rcx
  void (__fastcall ***v15)(_QWORD, __int64); // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v16; // [rsp+38h] [rbp-18h] BYREF
  char *v17; // [rsp+40h] [rbp-10h] BYREF
  void (__fastcall ***v18)(_QWORD, __int64); // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v20; // [rsp+80h] [rbp+30h] BYREF
  char v21; // [rsp+88h] [rbp+38h] BYREF

  v20 = 0LL;
  ExtensionRegistrationsForExtensionPoint = Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(a1);
  v4 = v20;
  v5 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v6 = 333LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)ExtensionRegistrationsForExtensionPoint);
    goto LABEL_16;
  }
  ExtensionRegistrationsForExtensionPoint = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v20 + 8LL))(
                                              v20,
                                              &v16);
  v5 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v6 = 336LL;
    goto LABEL_5;
  }
  v7 = 0LL;
  if ( v16 )
  {
    while ( 1 )
    {
      v15 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void (__fastcall ****)(_QWORD, __int64)))(*(_QWORD *)v4 + 16LL))(
             v4,
             v7,
             &v15);
      v5 = v8;
      if ( v8 < 0 )
        break;
      v9 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v15)[1])(v15);
      v10 = v15;
      if ( !v9 )
      {
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v15)[5])(v15);
        v11 = *(_QWORD *)(a2 + 112);
        v17 = &v21;
        v18 = v15;
        LOBYTE(v20) = 0;
        if ( !v11 )
          __fastfail(7u);
        v8 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ****)(_QWORD, __int64), __int64 *, char **))(*(_QWORD *)v11 + 32LL))(
               v11,
               &v18,
               &v20,
               &v17);
        v5 = v8;
        if ( v8 < 0 )
        {
          v13 = 370LL;
          goto LABEL_24;
        }
        v10 = v15;
        if ( !v21 )
        {
          v15 = 0LL;
          if ( v10 )
            (**v10)(v10, 1LL);
          goto LABEL_15;
        }
      }
      v15 = 0LL;
      if ( v10 )
        (**v10)(v10, 1LL);
      if ( ++v7 >= v16 )
        goto LABEL_15;
    }
    v13 = 346LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"onecoreuap\\internal\\shell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v8);
    v14 = v15;
    v15 = 0LL;
    if ( v14 )
      (**v14)(v14, 1LL);
  }
  else
  {
LABEL_15:
    v5 = 0;
  }
LABEL_16:
  if ( v4 )
    (**(void (__fastcall ***)(__int64, __int64))v4)(v4, 1LL);
  return v5;
}
