/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF634
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0AEAV45@@Z @ 0x1801BF47C (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$cha.c)
 * Callees:
 *     ?assign@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180003E0C (-assign@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?append@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z @ 0x180037B84 (-append@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAV12@QEBG_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        unsigned __int64 *a2,
        _QWORD *a3,
        char *a4)
{
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  unsigned __int64 v12; // rdi
  int v13; // eax
  unsigned int v14; // ebx
  const void *v15; // rdx
  int v16; // eax
  unsigned int v17; // ebx
  unsigned __int64 v18; // r8
  _QWORD *v19; // rdx
  const void **v20; // rcx
  int v21; // eax
  __int64 *v22; // rcx
  __int64 v23; // r9
  int v24; // eax
  unsigned int v25; // ebx
  unsigned int v26; // ebx
  int v27; // [rsp+20h] [rbp-88h] BYREF
  _WORD *v28; // [rsp+28h] [rbp-80h] BYREF
  const void *v29[2]; // [rsp+30h] [rbp-78h] BYREF
  _BYTE v30[8]; // [rsp+40h] [rbp-68h] BYREF
  const void *Src[3]; // [rsp+48h] [rbp-60h] BYREF
  unsigned __int64 v32; // [rsp+60h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+A8h] [rbp+0h]

  v29[1] = (const void *)-2LL;
  try
  {
    std::wstring::assign(a4, &pwsz, 0LL);
    v8 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 48) + 64LL))(*(_QWORD *)(a1 + 48));
    v10 = v8;
    if ( v8 )
    {
      if ( v8 < 0 )
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x23E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
      result = v10;
    }
    else
    {
      v12 = -1LL;
      while ( 1 )
      {
        Src[2] = 0LL;
        v32 = 7LL;
        LOWORD(Src[0]) = 0;
        v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, int *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                v30,
                &v27);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v14;
        }
        if ( v27 )
        {
          v15 = a2;
          if ( a2[3] >= 8 )
            v15 = (const void *)*a2;
          std::wstring::append(Src, v15, a2[2]);
        }
        v16 = (*(__int64 (__fastcall **)(_QWORD, _WORD **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                &v28,
                0LL);
        v17 = v16;
        if ( v16 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x250,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v16);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v17;
        }
        v18 = -1LL;
        do
          ++v18;
        while ( v28[v18] );
        std::wstring::append(Src, v28, v18);
        v19 = a3;
        if ( a3[3] >= 8uLL )
          v19 = (_QWORD *)*a3;
        v20 = Src;
        if ( v32 >= 8 )
          v20 = (const void **)Src[0];
        v21 = _o__wcsicmp(v20, v19);
        v22 = *(__int64 **)(a1 + 48);
        v23 = *v22;
        if ( !v21 )
          break;
        v26 = (*(__int64 (**)(void))(v23 + 72))();
        std::wstring::_Tidy_deallocate((__int64)Src);
        if ( v26 )
          return v26;
      }
      v24 = (*(__int64 (__fastcall **)(__int64 *, const void **, _QWORD))(v23 + 128))(v22, v29, 0LL);
      v25 = v24;
      if ( v24 >= 0 )
      {
        do
          ++v12;
        while ( *((_WORD *)v29[0] + v12) );
        std::wstring::assign(a4, v29[0], v12);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x257,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v24);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = v25;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x263,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v9);
  }
  return result;
}
