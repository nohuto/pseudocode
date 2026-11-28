/*
 * XREFs of ?SkipCurrentElementAndDescendantsImpl@XMLFacade@Diagnostics@Microsoft@@AEAAJXZ @ 0x180058618
 * Callers:
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EB5BC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 *     ??3@YAXPEAXAEBUnothrow_t@std@@@Z @ 0x180163E60 (--3@YAXPEAXAEBUnothrow_t@std@@@Z.c)
 *     _guard_dispatch_icall_nop @ 0x1802A6140 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=3 #try_helpers=1
__int64 __fastcall Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendantsImpl(
        Microsoft::Diagnostics::XMLFacade *this)
{
  int CurrentElementName; // eax
  unsigned int v3; // ebx
  int v4; // esi
  _DWORD *v5; // r14
  int v6; // eax
  unsigned int v7; // ebx
  int v8; // eax
  unsigned int v9; // ebx
  _QWORD *v10; // rdx
  _QWORD *v11; // rcx
  int v12; // ebx
  _DWORD *v13; // r8
  int v14; // eax
  int v15; // ebx
  int v16; // eax
  const struct std::nothrow_t *v17; // rdx
  void *v18; // rcx
  int v19; // eax
  unsigned int v20; // ebx
  _QWORD *v21; // rdx
  int v22; // r14d
  _QWORD *v23; // rcx
  int v24; // ebx
  _DWORD *v25; // r8
  int v26; // eax
  int v27; // ebx
  int v28; // eax
  int v30; // [rsp+20h] [rbp-68h]
  _QWORD v31[2]; // [rsp+28h] [rbp-60h] BYREF
  _DWORD *v32; // [rsp+38h] [rbp-50h]
  unsigned __int64 v33; // [rsp+40h] [rbp-48h]
  _QWORD v34[2]; // [rsp+48h] [rbp-40h] BYREF
  unsigned __int64 v35; // [rsp+58h] [rbp-30h]
  unsigned __int64 v36; // [rsp+60h] [rbp-28h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  if ( (*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
    return 0LL;
  v35 = 0LL;
  v36 = 7LL;
  LOWORD(v34[0]) = 0;
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v34);
  v3 = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0x17B,
      (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
      (const char *)(unsigned int)CurrentElementName,
      v30);
    std::wstring::_Tidy_deallocate(v34);
    return v3;
  }
  v4 = 1;
  while ( 1 )
  {
LABEL_4:
    if ( v4 <= 0 )
    {
      std::wstring::_Tidy_deallocate(v34);
      return 0LL;
    }
    v5 = (_DWORD *)((char *)this + 4);
    v6 = (*(__int64 (__fastcall **)(_QWORD, char *))(**((_QWORD **)this + 6) + 48LL))(
           *((_QWORD *)this + 6),
           (char *)this + 4);
    v7 = v6;
    if ( v6 == 1 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x183,
        (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
        (const char *)0x8000FFFFLL,
        v30);
      std::wstring::_Tidy_deallocate(v34);
      return 2147549183LL;
    }
    if ( v6 < 0 )
      break;
    if ( *v5 == 1 )
      goto LABEL_24;
    while ( *v5 == 15 )
    {
      v32 = 0LL;
      v33 = 7LL;
      LOWORD(v31[0]) = 0;
      v8 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v31);
      v9 = v8;
      if ( v8 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x194,
          (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
          (const char *)(unsigned int)v8,
          v30);
        std::wstring::_Tidy_deallocate(v31);
        std::wstring::_Tidy_deallocate(v34);
        return v9;
      }
      v10 = v31;
      if ( v33 >= 8 )
        v10 = (_QWORD *)v31[0];
      v5 = v32;
      v11 = v34;
      if ( v36 >= 8 )
        v11 = (_QWORD *)v34[0];
      v12 = v35;
      v13 = (_DWORD *)v35;
      if ( (unsigned __int64)v32 < v35 )
        v13 = v32;
      v14 = _o__wcsnicmp(v11, v10, v13);
      if ( v14 )
        v15 = v14;
      else
        v15 = v12 - (_DWORD)v5;
      v16 = v4 - 1;
      if ( v15 )
        v16 = v4;
      v4 = v16;
      if ( v33 < 8 )
        break;
      v17 = (const struct std::nothrow_t *)(2 * v33 + 2);
      v18 = (void *)v31[0];
      if ( (unsigned __int64)v17 < 0x1000 )
        goto LABEL_49;
      v17 = (const struct std::nothrow_t *)(2 * v33 + 41);
      v18 = *(void **)(v31[0] - 8LL);
      if ( (unsigned __int64)(v31[0] - (_QWORD)v18 - 8LL) <= 0x1F )
        goto LABEL_49;
      _o__invalid_parameter_noinfo_noreturn(v18, v17);
      __debugbreak();
LABEL_24:
      if ( !(*(unsigned int (__fastcall **)(_QWORD))(**((_QWORD **)this + 6) + 160LL))(*((_QWORD *)this + 6)) )
      {
        v32 = 0LL;
        v33 = 7LL;
        LOWORD(v31[0]) = 0;
        v19 = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName(this, v31);
        v20 = v19;
        if ( v19 < 0 )
        {
          wil::details::in1diag3::Return_Hr(
            retaddr,
            (void *)0x18A,
            (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
            (const char *)(unsigned int)v19,
            v30);
          std::wstring::_Tidy_deallocate(v31);
          std::wstring::_Tidy_deallocate(v34);
          return v20;
        }
        v21 = v31;
        if ( v33 >= 8 )
          v21 = (_QWORD *)v31[0];
        v22 = (int)v32;
        v23 = v34;
        if ( v36 >= 8 )
          v23 = (_QWORD *)v34[0];
        v24 = v35;
        v25 = (_DWORD *)v35;
        if ( (unsigned __int64)v32 < v35 )
          v25 = v32;
        v26 = _o__wcsnicmp(v23, v21, v25);
        if ( v26 )
          v27 = v26;
        else
          v27 = v24 - v22;
        v28 = v4 + 1;
        if ( v27 )
          v28 = v4;
        v4 = v28;
        if ( v33 >= 8 )
        {
          v17 = (const struct std::nothrow_t *)(2 * v33 + 2);
          v18 = (void *)v31[0];
          if ( (unsigned __int64)v17 >= 0x1000 )
          {
            v17 = (const struct std::nothrow_t *)(2 * v33 + 41);
            v18 = *(void **)(v31[0] - 8LL);
            if ( (unsigned __int64)(v31[0] - (_QWORD)v18 - 8LL) > 0x1F )
            {
              _o__invalid_parameter_noinfo_noreturn(v18, v17);
              __debugbreak();
            }
          }
LABEL_49:
          operator delete(v18, v17);
        }
        goto LABEL_4;
      }
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)0x19D,
    (unsigned int)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfacade.cpp",
    (const char *)(unsigned int)v6,
    v30);
  std::wstring::_Tidy_deallocate(v34);
  return v7;
}
