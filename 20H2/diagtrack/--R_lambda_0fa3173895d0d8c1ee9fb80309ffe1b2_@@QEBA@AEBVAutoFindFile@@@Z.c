/*
 * XREFs of ??R_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@QEBA@AEBVAutoFindFile@@@Z @ 0x180096ACC
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x180217690 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AA08 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x180044518 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x180058C60 (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall _lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  __int64 v6; // rdx
  char *v7; // r8
  _QWORD *v8; // rax
  const WCHAR *v9; // rbx
  __int64 FullFilePath; // rax
  bool v11; // bl
  signed int LastError; // eax
  unsigned int v13; // ecx
  LPCWSTR *v14; // rax
  __int64 v15; // rax
  __int64 v16; // r8
  __int64 v17; // r9
  __int64 v18; // rcx
  const wchar_t *v19; // rax
  const wchar_t *v20; // rax
  int v22; // [rsp+50h] [rbp-49h] BYREF
  LPCWSTR *v23; // [rsp+58h] [rbp-41h] BYREF
  const wchar_t *v24; // [rsp+60h] [rbp-39h] BYREF
  const wchar_t *v25; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t *v26; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v28; // [rsp+88h] [rbp-11h]
  char *Src; // [rsp+98h] [rbp-1h] BYREF
  __int16 v30; // [rsp+A0h] [rbp+7h]
  char *v31[4]; // [rsp+B8h] [rbp+1Fh] BYREF

  std::wstring::wstring(&Src, (_WORD *)(a2 + 120), a3, a4);
  v7 = *(char **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
    v7 = *(char **)v7;
  v8 = std::wstring::insert(&Src, v6, v7, *(_QWORD *)(*(_QWORD *)a1 + 16LL));
  v28 = 0LL;
  *(_OWORD *)lpNewFileName = *(_OWORD *)v8;
  v28 = *((_OWORD *)v8 + 1);
  v8[2] = 0LL;
  v8[3] = 7LL;
  *(_WORD *)v8 = 0;
  std::wstring::_Tidy_deallocate(&Src);
  v9 = (const WCHAR *)lpNewFileName;
  if ( *((_QWORD *)&v28 + 1) >= 8uLL )
    v9 = lpNewFileName[0];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v31);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v11 = !MoveFileW((LPCWSTR)FullFilePath, v9);
  std::wstring::_Tidy_deallocate(v31);
  if ( v11 )
  {
    LastError = GetLastError();
    v13 = LastError;
    if ( LastError > 0 )
      v13 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v13;
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    {
      v22 = **(_DWORD **)(a1 + 8);
      v14 = lpNewFileName;
      if ( *((_QWORD *)&v28 + 1) >= 8uLL )
        v14 = (LPCWSTR *)lpNewFileName[0];
      v23 = v14;
      v15 = AutoFindFile::getFullFilePath(a2, v31);
      if ( *(_QWORD *)(v15 + 24) >= 8uLL )
        v15 = *(_QWORD *)v15;
      v24 = (const wchar_t *)v15;
      v18 = *(_QWORD *)(a1 + 24);
      Src = *(char **)v18;
      v30 = 2 * *(_WORD *)(v18 + 8);
      v19 = *(const wchar_t **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
        v19 = *(const wchar_t **)v19;
      v25 = v19;
      v20 = *(const wchar_t **)(a1 + 16);
      if ( *((_QWORD *)v20 + 3) >= 8uLL )
        v20 = *(const wchar_t **)v20;
      v26 = v20;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v18,
        byte_18032F77D,
        v16,
        v17,
        &v26,
        &v25,
        (__int64 *)&Src,
        &v24,
        (const wchar_t **)&v23,
        (__int64)&v22);
      std::wstring::_Tidy_deallocate(v31);
    }
  }
  std::wstring::_Tidy_deallocate((char **)lpNewFileName);
  return 1;
}
