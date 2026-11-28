/*
 * XREFs of ??R_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@QEBA@AEBVAutoFindFile@@@Z @ 0x18008A45C
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x180217650 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AFE4 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800487E0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x18008A62C (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18008A62C.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x18008A68C (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall _lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_::operator()(const wchar_t **a1, __int64 a2)
{
  const WCHAR *v4; // rbx
  __int64 FullFilePath; // rax
  bool v6; // bl
  signed int LastError; // eax
  unsigned int v8; // ecx
  LPCWSTR *v9; // rax
  __int64 v10; // rax
  __int64 v11; // r8
  __int64 v12; // r9
  __int64 v13; // rcx
  const wchar_t *v14; // rax
  const wchar_t *v15; // rax
  int v17; // [rsp+50h] [rbp-49h] BYREF
  LPCWSTR *v18; // [rsp+58h] [rbp-41h] BYREF
  const wchar_t *v19; // [rsp+60h] [rbp-39h] BYREF
  const wchar_t *v20; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t *v21; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR lpNewFileName[3]; // [rsp+78h] [rbp-21h] BYREF
  unsigned __int64 v23; // [rsp+90h] [rbp-9h]
  char *v24; // [rsp+98h] [rbp-1h] BYREF
  __int16 v25; // [rsp+A0h] [rbp+7h]
  _BYTE v26[32]; // [rsp+B8h] [rbp+1Fh] BYREF

  std::wstring::wstring(&v24, (_WORD *)(a2 + 120));
  std::operator+<wchar_t>(lpNewFileName, *a1, &v24);
  std::wstring::_Tidy_deallocate((__int64)&v24);
  v4 = (const WCHAR *)lpNewFileName;
  if ( v23 >= 8 )
    v4 = lpNewFileName[0];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v26);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v6 = !MoveFileW((LPCWSTR)FullFilePath, v4);
  std::wstring::_Tidy_deallocate((__int64)v26);
  if ( v6 )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    *(_DWORD *)a1[1] = v8;
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    {
      v17 = *(_DWORD *)a1[1];
      v9 = lpNewFileName;
      if ( v23 >= 8 )
        v9 = (LPCWSTR *)lpNewFileName[0];
      v18 = v9;
      v10 = AutoFindFile::getFullFilePath(a2, v26);
      if ( *(_QWORD *)(v10 + 24) >= 8uLL )
        v10 = *(_QWORD *)v10;
      v19 = (const wchar_t *)v10;
      v13 = (__int64)a1[3];
      v24 = *(char **)v13;
      v25 = 2 * *(_WORD *)(v13 + 8);
      v14 = *a1;
      if ( *((_QWORD *)*a1 + 3) >= 8uLL )
        v14 = *(const wchar_t **)v14;
      v20 = v14;
      v15 = a1[2];
      if ( *((_QWORD *)v15 + 3) >= 8uLL )
        v15 = *(const wchar_t **)v15;
      v21 = v15;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v13,
        byte_18032CDFA,
        v11,
        v12,
        &v21,
        &v20,
        (__int64 *)&v24,
        &v19,
        (const wchar_t **)&v18,
        (__int64)&v17);
      std::wstring::_Tidy_deallocate((__int64)v26);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return 1;
}
