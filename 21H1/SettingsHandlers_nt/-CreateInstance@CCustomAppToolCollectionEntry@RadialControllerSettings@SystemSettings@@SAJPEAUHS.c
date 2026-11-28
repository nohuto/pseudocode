/*
 * XREFs of ?CreateInstance@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@SAJPEAUHSTRING__@@HAEBURadialControllerTool@Input@Data@Windows@@PEAPEAV123@@Z @ 0x1801B6BD8
 * Callers:
 *     ?GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ @ 0x180199F60 (-GetSettingsCollection@CCustomAppToolCollection@RadialControllerSettings@SystemSettings@@MEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z @ 0x180014ED8 (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@AEBV12@_K1@Z.c)
 *     ?_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180015490 (-_Log_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURadialControllerActionTriggers@Input@Data@Windows@@PEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801B70AC (-GetToolSummary@CCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@CAJAEBURa.c)
 *     ??$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@Microsoft@@YA?AV?$ComPtr@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@@12@XZ @ 0x1801B7AC0 (--$Make@VCCustomAppToolCollectionEntry@RadialControllerSettings@SystemSettings@@$$V@Details@WRL@.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::CreateInstance(
        HSTRING string,
        int a2,
        void **a3,
        struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry **a4)
{
  const char *v8; // r9
  __int64 v9; // rdx
  __int64 result; // rax
  int ToolSummary; // eax
  __int64 v12; // rax
  HSTRING *v13; // rbx
  HRESULT v14; // eax
  unsigned __int32 v15; // ebx
  __int64 v16; // rcx
  struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *v17; // rax
  __int64 v18; // rcx
  _QWORD v19[2]; // [rsp+20h] [rbp-78h] BYREF
  void *v20[2]; // [rsp+30h] [rbp-68h] BYREF
  __int64 v21; // [rsp+40h] [rbp-58h]
  unsigned __int64 v22; // [rsp+48h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+98h] [rbp+0h]

  v19[1] = -2LL;
  try
  {
    *a4 = 0LL;
    Microsoft::WRL::Details::Make<SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry,>(v19);
    if ( !v19[0] )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x34,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)0x8007000ELL);
      v9 = v19[0];
      if ( v19[0] )
      {
        v19[0] = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)(v9 + 32) + 16LL))(v9 + 32);
      }
      return 2147942414LL;
    }
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    ToolSummary = SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry::GetToolSummary(a3 + 9, v20);
    if ( ToolSummary < 0 )
      wil::details::in1diag3::_Log_Hr(
        retaddr,
        (void *)0x37,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolcollectionentry.cpp",
        (const char *)(unsigned int)ToolSummary);
    v12 = v19[0];
    if ( (void **)(v19[0] + 288LL) != v20 )
    {
      std::wstring::assign((void **)(v19[0] + 288LL), v20, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v12 = v19[0];
    }
    v13 = (HSTRING *)(v12 + 248);
    if ( !string || string != *v13 )
    {
      WindowsDeleteString(*v13);
      *v13 = 0LL;
      v14 = WindowsDuplicateString(string, v13);
      v15 = v14;
      if ( v14 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x3A,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontrollercustomapptoolco"
                   "llectionentry.cpp",
          (const char *)(unsigned int)v14);
        if ( v22 >= 8 )
          operator delete(v20[0]);
        v22 = 7LL;
        v21 = 0LL;
        LOWORD(v20[0]) = 0;
        v16 = v19[0];
        if ( v19[0] )
        {
          v19[0] = 0LL;
          (*(void (__fastcall **)(__int64))(*(_QWORD *)(v16 + 32) + 16LL))(v16 + 32);
        }
        return v15;
      }
      v12 = v19[0];
    }
    *(_DWORD *)(v12 + 320) = a2;
    v17 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v19[0];
    if ( (void **)(v19[0] + 256LL) != a3 + 5 )
    {
      std::wstring::assign((void **)(v19[0] + 256LL), a3 + 5, 0LL, 0xFFFFFFFFFFFFFFFFuLL);
      v17 = (struct SystemSettings::RadialControllerSettings::CCustomAppToolCollectionEntry *)v19[0];
    }
    v18 = 0LL;
    v19[0] = 0LL;
    *a4 = v17;
    if ( v22 >= 8 )
    {
      operator delete(v20[0]);
      v18 = v19[0];
    }
    v22 = 7LL;
    v21 = 0LL;
    LOWORD(v20[0]) = 0;
    if ( v18 )
    {
      v19[0] = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)(v18 + 32) + 16LL))(v18 + 32);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x41,
                           (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\radialcontroller\\radialcontroll"
                                    "ercustomapptoolcollectionentry.cpp",
                           v8);
  }
  return result;
}
