/*
 * XREFs of _lambda_ae0f09fc5ea7b326aaed6aa0a9d45219_::operator() @ 0x18018D17C
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_ae0f09fc5ea7b326aaed6aa0a9d45219__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x18018DF30 (std--_Func_impl_no_alloc__lambda_ae0f09fc5ea7b326aaed6aa0a9d45219__bool_AutoFindFil_ea_18018DF30.c)
 * Callees:
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@QEB_W@Z @ 0x1800036F0 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@QEB_W@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@XZ @ 0x1800456D8 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@.c)
 *     _TlgCreateWsz @ 0x1800469B4 (_TlgCreateWsz.c)
 *     _TlgKeywordOn @ 0x180046A8C (_TlgKeywordOn.c)
 *     _TlgWrite @ 0x180046AB4 (_TlgWrite.c)
 *     ??$?H_WU?$char_traits@_W@std@@V?$allocator@_W@1@@std@@YA?AV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@0@AEBV10@$$QEAV10@@Z @ 0x18018CCB4 (--$-H_WU-$char_traits@_W@std@@V-$allocator@_W@1@@std@@YA-AV-$basic_string@_WU-$char_ea_18018CCB4.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_ae0f09fc5ea7b326aaed6aa0a9d45219_::operator()(__int64 a1, __int64 a2)
{
  _OWORD *FullFilePath; // rax
  const WCHAR *v5; // rdx
  bool v6; // bl
  signed int LastError; // eax
  unsigned int v8; // ecx
  const WCHAR *v9; // rdx
  const WCHAR *v10; // rdx
  __int64 *v11; // r10
  int v12; // edx
  __int64 v13; // rax
  _OWORD *v14; // rax
  const WCHAR *v15; // rdx
  LPCGUID v16; // r8
  LPCGUID v17; // r9
  _QWORD v19[2]; // [rsp+40h] [rbp-C8h] BYREF
  unsigned __int64 v20; // [rsp+58h] [rbp-B0h]
  __int128 v21; // [rsp+60h] [rbp-A8h] BYREF
  _QWORD v22[5]; // [rsp+80h] [rbp-88h] BYREF
  _BYTE pData[32]; // [rsp+A8h] [rbp-60h] BYREF
  _BYTE v24[16]; // [rsp+C8h] [rbp-40h] BYREF
  _BYTE v25[16]; // [rsp+D8h] [rbp-30h] BYREF
  _DWORD *v26; // [rsp+E8h] [rbp-20h]
  int v27; // [rsp+F0h] [rbp-18h]
  int v28; // [rsp+F4h] [rbp-14h]
  __int64 v29; // [rsp+F8h] [rbp-10h]
  _DWORD v30[2]; // [rsp+100h] [rbp-8h] BYREF
  _BYTE v31[16]; // [rsp+108h] [rbp+0h] BYREF
  _BYTE v32[16]; // [rsp+118h] [rbp+10h] BYREF
  __int64 v33; // [rsp+128h] [rbp+20h]
  int v34; // [rsp+130h] [rbp+28h]
  int v35; // [rsp+134h] [rbp+2Ch]

  std::wstring::wstring((char *)v22, (_WORD *)(a2 + 120));
  std::operator+<wchar_t>((__int64)v19, *(_QWORD *)a1, v22);
  std::wstring::_Tidy_deallocate((__int64)v22);
  FullFilePath = AutoFindFile::getFullFilePath((_QWORD *)a2, &v21);
  v5 = (const WCHAR *)v19;
  if ( v20 >= 8 )
    v5 = (const WCHAR *)v19[0];
  if ( *((_QWORD *)FullFilePath + 3) >= 8uLL )
    FullFilePath = *(_OWORD **)FullFilePath;
  v6 = !MoveFileW((LPCWSTR)FullFilePath, v5);
  std::wstring::_Tidy_deallocate((__int64)&v21);
  if ( v6 )
  {
    LastError = GetLastError();
    v8 = LastError;
    if ( LastError > 0 )
      v8 = (unsigned __int16)LastError | 0x80070000;
    **(_DWORD **)(a1 + 8) = v8;
    if ( hProvider > 5u && TlgKeywordOn((TraceLoggingHProvider)&hProvider, 0x20000uLL) )
    {
      v9 = *(const WCHAR **)(a1 + 16);
      if ( *((_QWORD *)v9 + 3) >= 8uLL )
        v9 = *(const WCHAR **)v9;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v24, v9);
      v10 = *(const WCHAR **)a1;
      if ( *(_QWORD *)(*(_QWORD *)a1 + 24LL) >= 8uLL )
        v10 = *(const WCHAR **)v10;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v25, v10);
      v11 = *(__int64 **)(a1 + 24);
      v12 = *((_DWORD *)v11 + 2);
      v13 = *v11;
      v26 = v30;
      v27 = 2;
      v28 = 0;
      v29 = v13;
      v30[0] = 2 * v12;
      v30[1] = 0;
      v14 = AutoFindFile::getFullFilePath((_QWORD *)a2, &v21);
      if ( *((_QWORD *)v14 + 3) >= 8uLL )
        v14 = *(_OWORD **)v14;
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v31, (LPCWSTR)v14);
      v15 = (const WCHAR *)v19;
      if ( v20 >= 8 )
        v15 = (const WCHAR *)v19[0];
      TlgCreateWsz((PEVENT_DATA_DESCRIPTOR)v32, v15);
      v33 = *(_QWORD *)(a1 + 8);
      v34 = 4;
      v35 = 0;
      TlgWrite((TraceLoggingHProvider)&hProvider, &unk_1802B69EA, v16, v17, 9u, (EVENT_DATA_DESCRIPTOR *)pData);
      std::wstring::_Tidy_deallocate((__int64)&v21);
    }
  }
  std::wstring::_Tidy_deallocate((__int64)v19);
  return 1;
}
