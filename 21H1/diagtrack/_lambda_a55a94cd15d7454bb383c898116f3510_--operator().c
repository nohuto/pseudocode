/*
 * XREFs of _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180293D54
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180294428 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180057058 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180062510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18006406C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1801071FC (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18012159C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall lambda_a55a94cd15d7454bb383c898116f3510_::operator()(__int64 a1)
{
  unsigned int *result; // rax
  unsigned __int64 *v3; // rax
  _WORD *v4; // rax
  unsigned __int64 *v5; // rax
  _WORD *v6; // rax
  void *v7; // rax
  unsigned __int64 *v8; // rax
  unsigned __int64 *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-60h] BYREF
  __m128i v11; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 Src[6]; // [rsp+40h] [rbp-40h] BYREF

  result = *(unsigned int **)a1;
  if ( **(int **)a1 < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 0x10000;
    WORD3(v10) = 32;
    *((_QWORD *)&v10 + 1) = 0LL;
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x");
    v11 = (__m128i)(unsigned __int64)v10;
    v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v3, (__int64)&v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v4, **(_DWORD **)a1);
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 0x10000;
    WORD3(v10) = 32;
    *((_QWORD *)&v10 + 1) = 0LL;
    v11.m128i_i8[0] = 1;
    *(__int32 *)((char *)v11.m128i_i32 + 2) = 0;
    v11.m128i_i16[3] = 32;
    v11.m128i_i64[1] = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (unsigned __int64 *)(*(_QWORD *)(a1 + 8) + 152LL),
           L"Query value failed: 0x");
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v5, (__int64)&v10);
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, **(_DWORD **)a1);
    v8 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v7, (__int64)&v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, L"\r\n");
    v9 = Src;
    if ( Src[3] >= 8 )
      v9 = (unsigned __int64 *)Src[0];
    v11.m128i_i64[0] = (__int64)v9;
    v11.m128i_i64[1] = Src[2];
    *(_QWORD *)&v10 = L"error";
    *((_QWORD *)&v10 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 16), &v10, &v11);
    return (unsigned int *)std::wstring::_Tidy_deallocate((__int64)Src);
  }
  return result;
}
