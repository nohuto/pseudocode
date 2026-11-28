/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x18023AE74
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x18023AC70 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003EBC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180023B60 (_guard_dispatch_icall_nop.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18003DAC8 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x18023A430 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::XMLFacade *this)
{
  __int64 v2; // rcx
  const char *v3; // r9
  int CurrentElementName; // eax
  unsigned int v5; // edi
  __int64 result; // rax
  int v7; // edi
  _DWORD *v8; // r14
  int v9; // eax
  unsigned int v10; // esi
  int v11; // eax
  unsigned int v12; // esi
  char *v13; // rax
  char *v14; // rax
  int v15; // eax
  unsigned int v16; // esi
  char *v17; // rax
  char *v18; // rax
  __int128 v19; // [rsp+30h] [rbp-C8h] BYREF
  __int128 v20; // [rsp+40h] [rbp-B8h] BYREF
  __int128 v21; // [rsp+50h] [rbp-A8h]
  __int128 v22; // [rsp+60h] [rbp-98h]
  __int128 v23; // [rsp+70h] [rbp-88h]
  __int128 v24; // [rsp+80h] [rbp-78h]
  __int64 v25; // [rsp+90h] [rbp-68h]
  char v26[16]; // [rsp+98h] [rbp-60h] BYREF
  __int64 v27; // [rsp+A8h] [rbp-50h]
  unsigned __int64 v28; // [rsp+B0h] [rbp-48h]
  char v29[16]; // [rsp+B8h] [rbp-40h] BYREF
  __int64 v30; // [rsp+C8h] [rbp-30h]
  unsigned __int64 v31; // [rsp+D0h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+F8h] [rbp+0h]

  v25 = -2LL;
  v2 = *((_QWORD *)this + 6);
  try
  {
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)v2 + 160LL))(v2) )
    {
      v30 = 0LL;
      v31 = 7LL;
      *(_WORD *)v29 = 0;
      CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)this, v29);
      v5 = CurrentElementName;
      if ( CurrentElementName < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x17B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)CurrentElementName);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return v5;
      }
      v7 = 1;
      while ( 1 )
      {
        if ( v7 <= 0 )
        {
          std::wstring::_Tidy_deallocate((__int64)v29);
          goto LABEL_33;
        }
        v8 = (_DWORD *)((char *)this + 4);
        v9 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
               *((_QWORD *)this + 6),
               (char *)this + 4);
        v10 = v9;
        if ( v9 == 1 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x183,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)0x8000FFFFLL);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return 2147549183LL;
        }
        if ( v9 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x19D,
            (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v9);
          std::wstring::_Tidy_deallocate((__int64)v29);
          return v10;
        }
        if ( *v8 == 1
          && !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
        {
          break;
        }
        if ( *v8 == 15 )
        {
          v27 = 0LL;
          v28 = 7LL;
          *(_WORD *)v26 = 0;
          v15 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)this, v26);
          v16 = v15;
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Return_Hr(
              retaddr,
              (void *)0x194,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
              (const char *)(unsigned int)v15);
            std::wstring::_Tidy_deallocate((__int64)v26);
            std::wstring::_Tidy_deallocate((__int64)v29);
            return v16;
          }
          v17 = v26;
          if ( v28 >= 8 )
            v17 = *(char **)v26;
          *(_QWORD *)&v23 = v17;
          *((_QWORD *)&v23 + 1) = v27;
          v20 = v23;
          v18 = v29;
          if ( v31 >= 8 )
            v18 = *(char **)v29;
          *(_QWORD *)&v24 = v18;
          *((_QWORD *)&v24 + 1) = v30;
          v19 = v24;
          if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v19, (__int64)&v20) )
            --v7;
LABEL_30:
          std::wstring::_Tidy_deallocate((__int64)v26);
        }
      }
      v27 = 0LL;
      v28 = 7LL;
      *(_WORD *)v26 = 0;
      v11 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)this, v26);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x18A,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate((__int64)v26);
        std::wstring::_Tidy_deallocate((__int64)v29);
        return v12;
      }
      v13 = v26;
      if ( v28 >= 8 )
        v13 = *(char **)v26;
      *(_QWORD *)&v21 = v13;
      *((_QWORD *)&v21 + 1) = v27;
      v19 = v21;
      v14 = v29;
      if ( v31 >= 8 )
        v14 = *(char **)v29;
      *(_QWORD *)&v22 = v14;
      *((_QWORD *)&v22 + 1) = v30;
      v20 = v22;
      if ( !Microsoft::Diagnostics::Utils::String::ICompare((__int64)&v20, (__int64)&v19) )
        ++v7;
      goto LABEL_30;
    }
LABEL_33:
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x1A4,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
                           v3);
  }
  return result;
}
