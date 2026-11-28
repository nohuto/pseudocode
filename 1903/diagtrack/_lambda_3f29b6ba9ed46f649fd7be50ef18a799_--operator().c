/*
 * XREFs of _lambda_3f29b6ba9ed46f649fd7be50ef18a799_::operator() @ 0x18024E8AC
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3f29b6ba9ed46f649fd7be50ef18a799__bool_long_::_Do_call @ 0x180252E40 (std--_Func_impl_no_alloc__lambda_3f29b6ba9ed46f649fd7be50ef18a799__bool_long_--_Do_call.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B450 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x1800350BC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800420D8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180042458 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x180042494 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180055950 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x1800B6B9C (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_3f29b6ba9ed46f649fd7be50ef18a799_::operator()(__int64 *a1, int a2)
{
  __int64 v3; // rax
  _WORD *v4; // rax
  __int128 v6; // [rsp+38h] [rbp-19h] BYREF
  __int64 v7; // [rsp+48h] [rbp-9h]
  __int128 v8; // [rsp+58h] [rbp+7h] BYREF
  _QWORD v9[6]; // [rsp+68h] [rbp+17h] BYREF

  v7 = -2LL;
  if ( a2 != -2147024891 )
    return 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v9);
  LOBYTE(v6) = 1;
  *(_DWORD *)((char *)&v6 + 2) = 0x10000;
  WORD3(v6) = 32;
  *((_QWORD *)&v6 + 1) = 0LL;
  v3 = Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)L"Query Directory failed: 0x");
  v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v3, (__int64)&v6);
  Microsoft::Diagnostics::WideStringStream::operator<<(v4, 0x80070005);
  *(_QWORD *)&v6 = L"Error";
  *((_QWORD *)&v6 + 1) = 5LL;
  v8 = v6;
  *(_QWORD *)&v6 = L"info";
  *((_QWORD *)&v6 + 1) = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(*a1, &v6, &v8, v9);
  std::wstring::_Tidy_deallocate((__int64)v9);
  return 1;
}
