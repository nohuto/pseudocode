/*
 * XREFs of ??R_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@QEBA@AEBVAutoFindFile@@@Z @ 0x180137B18
 * Callers:
 *     ?_Do_call@?$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@@std@@EEAA_NAEBVAutoFindFile@@@Z @ 0x180218E80 (-_Do_call@-$_Func_impl_no_alloc@V_lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_@@_NAEBVAutoFindFile@@.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@3AEBU_tlgWrapperBinary@@33AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000AF74 (--$Write@U-$_tlgWrapSz@_W@@U1@U_tlgWrapperBinary@@U1@U1@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTem.c)
 *     ?insert@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z @ 0x18002518C (-insert@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@_KQEB_W0@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800648C8 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180137D24 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall _lambda_0fa3173895d0d8c1ee9fb80309ffe1b2_::operator()(__int64 a1, __int64 a2)
{
  __int64 v4; // rdx
  char *v5; // r8
  _QWORD *v6; // rax
  const WCHAR *v7; // rbx
  __int64 FullFilePath; // rax
  bool v9; // bl
  signed int LastError; // eax
  unsigned int v11; // ecx
  LPCWSTR *v12; // rax
  __int64 v13; // rax
  __int64 v14; // r8
  __int64 v15; // r9
  __int64 v16; // rcx
  const wchar_t *v17; // rax
  const wchar_t *v18; // rax
  int v20; // [rsp+50h] [rbp-49h] BYREF
  LPCWSTR *v21; // [rsp+58h] [rbp-41h] BYREF
  const wchar_t *v22; // [rsp+60h] [rbp-39h] BYREF
  const wchar_t *v23; // [rsp+68h] [rbp-31h] BYREF
  const wchar_t *v24; // [rsp+70h] [rbp-29h] BYREF
  LPCWSTR lpNewFileName[2]; // [rsp+78h] [rbp-21h] BYREF
  __int128 v26; // [rsp+88h] [rbp-11h]
  char *Src; // [rsp+98h] [rbp-1h] BYREF
  __int16 v28; // [rsp+A0h] [rbp+7h]
  _BYTE v29[32]; // [rsp+B8h] [rbp+1Fh] BYREF

  std::wstring::wstring(&Src, (_WORD *)(a2 + 120));
  v5 = *(char **)a1;
  if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
    v5 = *(char **)v5;
  v6 = std::wstring::insert(&Src, v4, v5, *(_QWORD *)(*(_QWORD *)a1 + 16LL));
  v26 = 0LL;
  *(_OWORD *)lpNewFileName = *(_OWORD *)v6;
  v26 = *((_OWORD *)v6 + 1);
  v6[2] = 0LL;
  v6[3] = 7LL;
  *(_WORD *)v6 = 0;
  std::wstring::_Tidy_deallocate((__int64)&Src);
  v7 = (const WCHAR *)lpNewFileName;
  if ( *((_QWORD *)&v26 + 1) >= 8uLL )
    v7 = lpNewFileName[0];
  FullFilePath = AutoFindFile::getFullFilePath(a2, v29);
  if ( *(_QWORD *)(FullFilePath + 24) >= 8uLL )
    FullFilePath = *(_QWORD *)FullFilePath;
  v9 = !MoveFileW((LPCWSTR)FullFilePath, v7);
  std::wstring::_Tidy_deallocate((__int64)v29);
  if ( v9 )
  {
    LastError = GetLastError();
    v11 = LastError;
    if ( LastError > 0 )
      v11 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v11;
    if ( *(_DWORD *)&CallbackContext > 5u && tlgKeywordOn((__int64)&CallbackContext, 0x20000LL) )
    {
      v20 = **(_DWORD **)(a1 + 8);
      v12 = lpNewFileName;
      if ( *((_QWORD *)&v26 + 1) >= 8uLL )
        v12 = (LPCWSTR *)lpNewFileName[0];
      v21 = v12;
      v13 = AutoFindFile::getFullFilePath(a2, v29);
      if ( *(_QWORD *)(v13 + 24) >= 8uLL )
        v13 = *(_QWORD *)v13;
      v22 = (const wchar_t *)v13;
      v16 = *(_QWORD *)(a1 + 24);
      Src = *(char **)v16;
      v28 = 2 * *(_WORD *)(v16 + 8);
      v17 = *(const wchar_t **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
        v17 = *(const wchar_t **)v17;
      v23 = v17;
      v18 = *(const wchar_t **)(a1 + 16);
      if ( *((_QWORD *)v18 + 3) >= 8uLL )
        v18 = *(const wchar_t **)v18;
      v24 = v18;
      _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperBinary,_tlgWrapSz<wchar_t>,_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
        v16,
        byte_18032B79E,
        v14,
        v15,
        &v24,
        &v23,
        (__int64 *)&Src,
        &v22,
        (const wchar_t **)&v21,
        (__int64)&v20);
      std::wstring::_Tidy_deallocate((__int64)v29);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)lpNewFileName);
  return 1;
}
