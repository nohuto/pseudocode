/*
 * XREFs of _lambda_cf3b9349f8871c6d91c99f148d2f49d5_::operator() @ 0x18021AF10
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_cf3b9349f8871c6d91c99f148d2f49d5__bool_AutoFindFile_const_&_::_Do_call @ 0x18021BEE0 (std--_Func_impl_no_alloc__lambda_cf3b9349f8871c6d91c99f148d2f49d5__bool_AutoFindFil_ea_18021BEE0.c)
 * Callees:
 *     _tlgKeywordOn @ 0x180001010 (_tlgKeywordOn.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@@Z @ 0x180002C98 (--$Write@U-$_tlgWrapSz@_W@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_.c)
 *     ??$Write@U?$_tlgWrapSz@_W@@U?$_tlgWrapperByVal@$03@@@?$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2IPEAU_EVENT_DATA_DESCRIPTOR@@@Z$1?_tlgWriteTransfer_EventWriteTransfer@@YAJ0122I3@ZPEBU2@PEBU2@@@SAJPEBU_tlgProvider_t@@PEBXPEBU_GUID@@2AEBU?$_tlgWrapSz@_W@@AEBU?$_tlgWrapperByVal@$03@@@Z @ 0x18000545C (--$Write@U-$_tlgWrapSz@_W@@U-$_tlgWrapperByVal@$03@@@-$_tlgWriteTemplate@$$A6AJPEBU_tlgProvider_.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x180096CD8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

char __fastcall lambda_cf3b9349f8871c6d91c99f148d2f49d5_::operator()(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  _QWORD *FullFilePath; // rax
  __int64 v6; // r8
  __int64 v7; // r9
  _OWORD *v8; // rax
  bool v9; // bl
  __int64 v10; // r8
  __int64 v11; // r9
  _QWORD *v12; // rax
  __int64 v13; // r8
  __int64 v14; // r9
  __int64 v16; // [rsp+30h] [rbp-40h] BYREF
  __int64 v17; // [rsp+38h] [rbp-38h] BYREF
  _OWORD v18[2]; // [rsp+40h] [rbp-30h] BYREF

  if ( *(_DWORD *)&CallbackContext > 4u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    FullFilePath = AutoFindFile::getFullFilePath(a2, v18, a3, a4);
    if ( FullFilePath[3] >= 8uLL )
      FullFilePath = (_QWORD *)*FullFilePath;
    v16 = (__int64)FullFilePath;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>>(
      (int)&CallbackContext,
      (int)&dword_18032FA0A,
      v6,
      v7,
      (const wchar_t **)&v16);
    std::wstring::_Tidy_deallocate((char **)v18);
  }
  v8 = AutoFindFile::getFullFilePath(a2, v18, a3, a4);
  if ( *((_QWORD *)v8 + 3) >= 8uLL )
    v8 = *(_OWORD **)v8;
  v9 = DeleteFileW((LPCWSTR)v8);
  std::wstring::_Tidy_deallocate((char **)v18);
  if ( !v9 && *(_DWORD *)&CallbackContext > 2u && tlgKeywordOn((__int64)&CallbackContext, 64LL) )
  {
    LODWORD(v16) = GetLastError();
    v12 = AutoFindFile::getFullFilePath(a2, v18, v10, v11);
    if ( v12[3] >= 8uLL )
      v12 = (_QWORD *)*v12;
    v17 = (__int64)v12;
    _tlgWriteTemplate<long (_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),&long _tlgWriteTransfer_EventWriteTransfer(_tlgProvider_t const *,void const *,_GUID const *,_GUID const *,unsigned int,_EVENT_DATA_DESCRIPTOR *),_GUID const *,_GUID const *>::Write<_tlgWrapSz<wchar_t>,_tlgWrapperByVal<4>>(
      (__int64)&CallbackContext,
      (unsigned __int8 *)dword_18032F9CA,
      v13,
      v14,
      (const wchar_t **)&v17,
      (__int64)&v16);
    std::wstring::_Tidy_deallocate((char **)v18);
  }
  return 1;
}
