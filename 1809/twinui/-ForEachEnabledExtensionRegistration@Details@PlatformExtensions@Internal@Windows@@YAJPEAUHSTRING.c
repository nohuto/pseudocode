/*
 * XREFs of ?ForEachEnabledExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@AEBV?$function@$$A6AJPEBVExtensionRegistration@Details@PlatformExtensions@Internal@Windows@@_NPEA_N@Z@wistd@@@Z @ 0x1801AEE4C
 * Callers:
 *     ?TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAG_KPEBU_GUID@@@Z @ 0x1801B137C (-TryLookupExtensionPointImplementationAcid@Details@PlatformExtensions@Internal@Windows@@YAJPEAUH.c)
 *     ?TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@0PEAG_K@Z @ 0x1801B2930 (-TryLookupExtensionAcidWithExtensionClass@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHS.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180025178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1800B1CC0 (_guard_dispatch_icall_nop.c)
 *     ?GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAUHSTRING__@@PEAV?$unique_ptr@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@U?$default_delete@VExtensionRegistrationCollection@Details@PlatformExtensions@Internal@Windows@@@wistd@@@wistd@@@Z @ 0x1801AF2EC (-GetExtensionRegistrationsForExtensionPoint@Details@PlatformExtensions@Internal@Windows@@YAJPEAU.c)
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
  void (__fastcall ***v14)(_QWORD, __int64); // [rsp+30h] [rbp-20h] BYREF
  unsigned __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  char *v16; // [rsp+40h] [rbp-10h] BYREF
  void (__fastcall ***v17)(_QWORD, __int64); // [rsp+48h] [rbp-8h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+68h] [rbp+18h]
  __int64 v19; // [rsp+80h] [rbp+30h] BYREF
  char v20; // [rsp+88h] [rbp+38h] BYREF

  v19 = 0LL;
  ExtensionRegistrationsForExtensionPoint = Windows::Internal::PlatformExtensions::Details::GetExtensionRegistrationsForExtensionPoint(a1);
  v4 = v19;
  v5 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v6 = 327LL;
LABEL_5:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v6,
      (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)ExtensionRegistrationsForExtensionPoint);
    goto LABEL_16;
  }
  ExtensionRegistrationsForExtensionPoint = (*(__int64 (__fastcall **)(__int64, unsigned __int64 *))(*(_QWORD *)v19 + 8LL))(
                                              v19,
                                              &v15);
  v5 = ExtensionRegistrationsForExtensionPoint;
  if ( ExtensionRegistrationsForExtensionPoint < 0 )
  {
    v6 = 330LL;
    goto LABEL_5;
  }
  v7 = 0LL;
  if ( v15 )
  {
    while ( 1 )
    {
      v14 = 0LL;
      v8 = (*(__int64 (__fastcall **)(__int64, __int64, void (__fastcall ****)(_QWORD, __int64)))(*(_QWORD *)v4 + 16LL))(
             v4,
             v7,
             &v14);
      v5 = v8;
      if ( v8 < 0 )
        break;
      v9 = ((__int64 (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v14)[1])(v14);
      v10 = v14;
      if ( !v9 )
      {
        ((void (__fastcall *)(void (__fastcall ***)(_QWORD, __int64)))(*v14)[5])(v14);
        v11 = *(_QWORD *)(a2 + 104);
        v16 = &v20;
        v17 = v14;
        LOBYTE(v19) = 0;
        if ( !v11 )
          __fastfail(7u);
        v8 = (*(__int64 (__fastcall **)(__int64, void (__fastcall ****)(_QWORD, __int64), __int64 *, char **))(*(_QWORD *)v11 + 16LL))(
               v11,
               &v17,
               &v19,
               &v16);
        v5 = v8;
        if ( v8 < 0 )
        {
          v13 = 364LL;
          goto LABEL_24;
        }
        v10 = v14;
        if ( !v20 )
        {
          if ( v14 )
            (**v14)(v14, 1LL);
          goto LABEL_15;
        }
      }
      if ( v10 )
        (**v10)(v10, 1LL);
      if ( ++v7 >= v15 )
        goto LABEL_15;
    }
    v13 = 340LL;
LABEL_24:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)v13,
      (__int64)"internal\\onecoreuapshell\\inc\\platformextensiontools.h",
      (const char *)(unsigned int)v8);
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
