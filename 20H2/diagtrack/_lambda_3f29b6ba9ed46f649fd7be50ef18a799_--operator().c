/*
 * XREFs of _lambda_3f29b6ba9ed46f649fd7be50ef18a799_::operator() @ 0x180275560
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_3f29b6ba9ed46f649fd7be50ef18a799__bool_long_::_Do_call @ 0x180277C00 (std--_Func_impl_no_alloc__lambda_3f29b6ba9ed46f649fd7be50ef18a799__bool_long_--_Do_call.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18002A7F4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18002C320 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18003C240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004E92C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??$WriteInfoElement@V?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0AEBV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@4@_N@Z @ 0x18008E46C (--$WriteInfoElement@V-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@@XmlWriterF.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18010F4C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180154900 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
char __fastcall lambda_3f29b6ba9ed46f649fd7be50ef18a799_::operator()(__int64 *a1, int a2)
{
  unsigned __int64 *v3; // rax
  _WORD *v4; // rax
  __int64 v5; // r8
  __m128i v7; // [rsp+30h] [rbp-9h] BYREF
  __m128i v8; // [rsp+40h] [rbp+7h] BYREF
  char *Src[6]; // [rsp+50h] [rbp+17h] BYREF

  if ( a2 != -2147024891 )
    return 0;
  Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
  v7.m128i_i8[0] = 1;
  *(__int32 *)((char *)v7.m128i_i32 + 2) = 0x10000;
  v7.m128i_i16[3] = 32;
  v3 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)Src, L"Query Directory failed: 0x");
  v8 = (__m128i)v7.m128i_u64[0];
  v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v3, (__int64)&v8);
  Microsoft::Diagnostics::WideStringStream::operator<<(v4, 2147942405LL, v5);
  v7.m128i_i64[0] = (__int64)L"Error";
  v7.m128i_i64[1] = 5LL;
  v8.m128i_i64[0] = (__int64)L"info";
  v8.m128i_i64[1] = 4LL;
  Microsoft::Diagnostics::XmlWriterFacade::WriteInfoElement<std::wstring>(*a1, &v8, &v7, (__int64)Src);
  std::wstring::_Tidy_deallocate(Src);
  return 1;
}
