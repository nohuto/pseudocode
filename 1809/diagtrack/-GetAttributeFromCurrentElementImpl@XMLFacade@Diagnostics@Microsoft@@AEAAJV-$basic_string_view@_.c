/*
 * XREFs of ?GetAttributeFromCurrentElementImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E9A0
 * Callers:
 *     ?GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x18021E7B4 (-GetAttributeFromCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18002C400 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800430D0 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?append@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x1800453F8 (-append@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::GetAttributeFromCurrentElementImpl(
        __int64 a1,
        const void **a2,
        __int128 *a3,
        char *a4)
{
  int v8; // eax
  const char *v9; // r9
  unsigned int v10; // ebx
  __int64 result; // rax
  unsigned __int64 v12; // rbx
  int v13; // eax
  unsigned int v14; // edi
  int v15; // eax
  unsigned int v16; // edi
  unsigned __int64 v17; // r8
  void **v18; // rax
  int v19; // eax
  __int64 *v20; // rcx
  __int64 v21; // r9
  int v22; // eax
  unsigned int v23; // edi
  unsigned int v24; // edi
  _DWORD v25[4]; // [rsp+20h] [rbp-C8h] BYREF
  __int128 v26; // [rsp+30h] [rbp-B8h] BYREF
  const void *v27[2]; // [rsp+40h] [rbp-A8h] BYREF
  _BYTE v28[16]; // [rsp+50h] [rbp-98h] BYREF
  __int128 v29; // [rsp+60h] [rbp-88h] BYREF
  __int128 v30; // [rsp+70h] [rbp-78h] BYREF
  void *Src[2]; // [rsp+80h] [rbp-68h] BYREF
  __int64 v32; // [rsp+90h] [rbp-58h]
  unsigned __int64 v33; // [rsp+98h] [rbp-50h]
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v27[1] = (const void *)-2LL;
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
          (void *)0x235,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8);
      result = v10;
    }
    else
    {
      v12 = -1LL;
      while ( 1 )
      {
        v32 = 0LL;
        v33 = 7LL;
        LOWORD(Src[0]) = 0;
        v13 = (*(__int64 (__fastcall **)(_QWORD, _BYTE *, _DWORD *))(**(_QWORD **)(a1 + 48) + 120LL))(
                *(_QWORD *)(a1 + 48),
                v28,
                v25);
        v14 = v13;
        if ( v13 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x23E,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v13);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v14;
        }
        if ( v25[0] )
          std::wstring::append(Src, *a2, _mm_srli_si128(*(__m128i *)a2, 8).m128i_u64[0]);
        v15 = (*(__int64 (__fastcall **)(_QWORD, const void **, _QWORD))(**(_QWORD **)(a1 + 48) + 112LL))(
                *(_QWORD *)(a1 + 48),
                v27,
                0LL);
        v16 = v15;
        if ( v15 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x247,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v15);
          std::wstring::_Tidy_deallocate((__int64)Src);
          return v16;
        }
        v17 = -1LL;
        do
          ++v17;
        while ( *((_WORD *)v27[0] + v17) );
        std::wstring::append(Src, v27[0], v17);
        v29 = *a3;
        v18 = Src;
        if ( v33 >= 8 )
          v18 = (void **)Src[0];
        *(_QWORD *)&v26 = v18;
        *((_QWORD *)&v26 + 1) = v32;
        v30 = v26;
        v19 = Microsoft::Diagnostics::Utils::String::ICompare(&v30, &v29);
        v20 = *(__int64 **)(a1 + 48);
        v21 = *v20;
        if ( !v19 )
          break;
        v24 = (*(__int64 (**)(void))(v21 + 72))();
        std::wstring::_Tidy_deallocate((__int64)Src);
        if ( v24 )
          return v24;
      }
      v22 = (*(__int64 (__fastcall **)(__int64 *, __int128 *, _QWORD))(v21 + 128))(v20, &v26, 0LL);
      v23 = v22;
      if ( v22 >= 0 )
      {
        do
          ++v12;
        while ( *(_WORD *)(v26 + 2 * v12) );
        std::wstring::assign(a4, (const void *)v26, v12);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x24E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v22);
        std::wstring::_Tidy_deallocate((__int64)Src);
        result = v23;
      }
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x25A,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v9);
  }
  return result;
}
