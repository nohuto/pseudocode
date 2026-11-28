/*
 * XREFs of _lambda_fc0cc8e7e16da16c3ff8a19a1d784c3d_::operator() @ 0x1801033F8
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVWideStringStream@23@AEAVXmlWriterFacade@23@@Z @ 0x1801044A0 (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800527C8 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x180064C4C (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18021C3E0 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
int *__fastcall lambda_fc0cc8e7e16da16c3ff8a19a1d784c3d_::operator()(__int64 a1)
{
  int *result; // rax
  unsigned int *v3; // rbx
  __int64 v4; // rax
  _QWORD *v5; // rax
  unsigned int *v6; // rbx
  __int64 v7; // rax
  _QWORD *v8; // rax
  _QWORD *v9; // rax
  _QWORD *v10; // rax
  __int128 v11; // [rsp+28h] [rbp-29h] BYREF
  __int64 v12; // [rsp+38h] [rbp-19h]
  __int128 v13; // [rsp+48h] [rbp-9h] BYREF
  _QWORD v14[6]; // [rsp+58h] [rbp+7h] BYREF

  v12 = -2LL;
  result = *(int **)a1;
  if ( **(int **)a1 < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v14);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v3 = *(unsigned int **)a1;
    v4 = Microsoft::Diagnostics::WideStringStream::operator<<(v14, (__int64)L"Query value failed: 0x");
    v5 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v4, (__int64)&v11);
    Microsoft::Diagnostics::WideStringStream::operator<<(v5, *v3);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v6 = *(unsigned int **)a1;
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(*(void **)(a1 + 8), (__int64)L"Query value failed: 0x");
    v8 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v7, (__int64)&v11);
    v9 = Microsoft::Diagnostics::WideStringStream::operator<<(v8, *v6);
    Microsoft::Diagnostics::WideStringStream::operator<<(v9, (__int64)L"\r\n");
    v10 = v14;
    if ( v14[3] >= 8uLL )
      v10 = (_QWORD *)v14[0];
    *(_QWORD *)&v11 = v10;
    *((_QWORD *)&v11 + 1) = v14[2];
    v13 = v11;
    *(_QWORD *)&v11 = L"error";
    *((_QWORD *)&v11 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 16), &v11, &v13);
    return (int *)std::wstring::_Tidy_deallocate((__int64)v14);
  }
  return result;
}
