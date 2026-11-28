/*
 * XREFs of _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180295964
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x180296038 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180049510 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004BAB0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x18005A240 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180072548 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800EF5B8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18011D51C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     __security_check_cookie @ 0x18015D200 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall lambda_a55a94cd15d7454bb383c898116f3510_::operator()(int **a1)
{
  int *result; // rax
  unsigned __int64 *v3; // rax
  _WORD *v4; // rax
  __int64 v5; // r8
  unsigned __int64 *v6; // rax
  _WORD *v7; // rax
  __int64 v8; // r8
  void *v9; // rax
  unsigned __int64 *v10; // rax
  unsigned __int64 *v11; // rax
  __int128 v12; // [rsp+20h] [rbp-60h] BYREF
  __m128i v13; // [rsp+30h] [rbp-50h] BYREF
  unsigned __int64 Src[6]; // [rsp+40h] [rbp-40h] BYREF

  result = *a1;
  if ( **a1 < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
    LOBYTE(v12) = 1;
    *(_DWORD *)((char *)&v12 + 2) = 0x10000;
    WORD3(v12) = 32;
    *((_QWORD *)&v12 + 1) = 0LL;
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(Src, L"Query value failed: 0x");
    v13 = (__m128i)(unsigned __int64)v12;
    v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v3, (__int64)&v13);
    Microsoft::Diagnostics::WideStringStream::operator<<(v4, (unsigned int)**a1, v5);
    LOBYTE(v12) = 1;
    *(_DWORD *)((char *)&v12 + 2) = 0x10000;
    WORD3(v12) = 32;
    *((_QWORD *)&v12 + 1) = 0LL;
    v13.m128i_i8[0] = 1;
    *(__int32 *)((char *)v13.m128i_i32 + 2) = 0;
    v13.m128i_i16[3] = 32;
    v13.m128i_i64[1] = 0LL;
    v6 = Microsoft::Diagnostics::WideStringStream::operator<<((unsigned __int64 *)a1[1] + 19, L"Query value failed: 0x");
    v7 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v6, (__int64)&v12);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v7, (unsigned int)**a1, v8);
    v10 = (unsigned __int64 *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v9, (__int64)&v13);
    Microsoft::Diagnostics::WideStringStream::operator<<(v10, L"\r\n");
    v11 = Src;
    if ( Src[3] >= 8 )
      v11 = (unsigned __int64 *)Src[0];
    v13.m128i_i64[0] = (__int64)v11;
    v13.m128i_i64[1] = Src[2];
    *(_QWORD *)&v12 = L"error";
    *((_QWORD *)&v12 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText((__int64)a1[2], &v12, &v13);
    return (int *)std::wstring::_Tidy_deallocate((__int64)Src);
  }
  return result;
}
