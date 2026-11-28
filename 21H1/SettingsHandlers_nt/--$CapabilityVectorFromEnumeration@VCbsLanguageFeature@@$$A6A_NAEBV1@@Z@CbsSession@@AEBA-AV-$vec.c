/*
 * XREFs of ??$CapabilityVectorFromEnumeration@VCbsLanguageFeature@@$$A6A_NAEBV1@@Z@CbsSession@@AEBA?AV?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@AEBV?$ComPtr@UIEnumCbsCapability@@@WRL@Microsoft@@A6A_NAEBVCbsLanguageFeature@@@Z@Z @ 0x1800D34F0
 * Callers:
 *     ??$?0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CBW4PayloadType@@@Z @ 0x1800D3760 (--$-0VCbsLanguageSession@@$00@LanguageFeaturesRegistrar@@QEAA@AEBVCbsLanguageSession@@AEAY00$$CB.c)
 * Callees:
 *     ?_Assign_rv@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAX$$QEAV12@@Z @ 0x180014D98 (-_Assign_rv@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAX$$QEAV12@@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800154C8 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??0CbsLanguageFeature@@QEAA@AEBV?$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z @ 0x1800CF480 (--0CbsLanguageFeature@@QEAA@AEBV-$ComPtr@UICbsCapability@@@WRL@Microsoft@@@Z.c)
 *     ?_Reserve@?$vector@VCbsLanguageFeature@@V?$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z @ 0x1800D2734 (-_Reserve@-$vector@VCbsLanguageFeature@@V-$allocator@VCbsLanguageFeature@@@std@@@std@@IEAAX_K@Z.c)
 *     __security_check_cookie @ 0x180235320 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18023A190 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3
_QWORD *__fastcall CbsSession::CapabilityVectorFromEnumeration<CbsLanguageFeature,bool (CbsLanguageFeature const &)>(
        __int64 a1,
        _QWORD *a2,
        _QWORD *a3)
{
  _QWORD *v3; // r13
  _QWORD *v4; // rdi
  int v5; // r14d
  unsigned __int64 v6; // r8
  __int64 v7; // rsi
  __int64 v8; // rsi
  __int64 v9; // r15
  __int64 v10; // rsi
  void *v11; // rcx
  __int64 v12; // rcx
  __int64 v14; // [rsp+30h] [rbp-A8h] BYREF
  int v15; // [rsp+38h] [rbp-A0h]
  int v16; // [rsp+3Ch] [rbp-9Ch]
  _BYTE v17[8]; // [rsp+40h] [rbp-98h] BYREF
  _QWORD *v18; // [rsp+48h] [rbp-90h]
  _QWORD *v19; // [rsp+50h] [rbp-88h]
  __int64 v20; // [rsp+58h] [rbp-80h]
  void *v21; // [rsp+60h] [rbp-78h] BYREF
  void *v22[3]; // [rsp+68h] [rbp-70h] BYREF
  unsigned __int64 v23; // [rsp+80h] [rbp-58h]
  int v24; // [rsp+88h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+D8h] [rbp+0h]

  v20 = -2LL;
  v3 = a3;
  v4 = a2;
  v18 = a2;
  v19 = a3;
  *a2 = 0LL;
  a2[1] = 0LL;
  a2[2] = 0LL;
  v15 = 1;
  v5 = 0;
  while ( !v5 )
  {
    v14 = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD, __int64, __int64 *, _BYTE *))(*(_QWORD *)*v3 + 24LL))(*v3, 1LL, &v14, v17);
    v16 = v5;
    if ( !v5 )
    {
      try
      {
        CbsLanguageFeature::CbsLanguageFeature((__int64)&v21, &v14);
        v6 = v4[1];
        if ( (unsigned __int64)&v21 >= v6 || *v4 > (unsigned __int64)&v21 )
        {
          if ( v6 == v4[2] )
            std::vector<CbsLanguageFeature>::_Reserve(v4);
          v10 = v4[1];
          *(_QWORD *)v10 = 0LL;
          if ( (void **)v10 != &v21 )
          {
            *(_QWORD *)v10 = v21;
            v21 = 0LL;
          }
          *(_QWORD *)(v10 + 32) = 7LL;
          *(_QWORD *)(v10 + 24) = 0LL;
          *(_WORD *)(v10 + 8) = 0;
          std::wstring::_Assign_rv((_QWORD *)(v10 + 8), v22);
          *(_DWORD *)(v10 + 40) = v24;
        }
        else
        {
          v7 = ((__int64)&v22[-1] - *v4) / 48;
          if ( v6 == v4[2] )
            std::vector<CbsLanguageFeature>::_Reserve(v4);
          v8 = *v4 + 48 * v7;
          v9 = v4[1];
          *(_QWORD *)v9 = 0LL;
          if ( v9 != v8 )
          {
            *(_QWORD *)v9 = *(_QWORD *)v8;
            *(_QWORD *)v8 = 0LL;
          }
          *(_QWORD *)(v9 + 32) = 7LL;
          *(_QWORD *)(v9 + 24) = 0LL;
          *(_WORD *)(v9 + 8) = 0;
          std::wstring::_Assign_rv((_QWORD *)(v9 + 8), (_QWORD *)(v8 + 8));
          *(_DWORD *)(v9 + 40) = *(_DWORD *)(v8 + 40);
        }
        v4[1] += 48LL;
        if ( v23 >= 8 )
          operator delete(v22[0]);
        v23 = 7LL;
        v22[2] = 0LL;
        LOWORD(v22[0]) = 0;
        v11 = v21;
        if ( v21 )
        {
          v21 = 0LL;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v11 + 16LL))(v11);
        }
      }
      catch ( std::invalid_argument )
      {
        GetCapabilityNameLanguagePair(&v21, &v14);
        SystemSettings::PenSettings::PenLaunchableAppInfo::~PenLaunchableAppInfo(&v21);
        v5 = v16;
        v4 = v18;
        v3 = v19;
      }
    }
    v12 = v14;
    if ( v14 )
    {
      v14 = 0LL;
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
    }
  }
  if ( v5 < 0 )
  {
    wil::details::in1diag3::Throw_Hr(
      retaddr,
      (void *)0x82,
      (__int64)"onecore\\internal\\Shell\\inc\\cbssession.h",
      (const char *)(unsigned int)v5);
    JUMPOUT(0x1800D3756LL);
  }
  return v4;
}
