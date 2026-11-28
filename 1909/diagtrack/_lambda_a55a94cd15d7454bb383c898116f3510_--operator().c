/*
 * XREFs of _lambda_a55a94cd15d7454bb383c898116f3510_::operator() @ 0x180279D54
 * Callers:
 *     ?EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV?$unique_any_t@V?$unique_storage@U?$resource_policy@PEAUHKEY__@@P6AJPEAU1@@Z$1?RegCloseKey@@YAJ0@ZU?$integral_constant@_K$0A@@wistd@@PEAU1@PEAU1@$0A@$$T@details@wil@@@details@wil@@@wil@@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAVEscalationWorkItemState@23@AEAVXmlWriterFacade@23@@Z @ 0x18027B05C (-EnumerateSingleValueImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEAV-$unique_any_t@V-$u.c)
 * Callees:
 *     __security_check_cookie @ 0x18000B650 (__security_check_cookie.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003F4EC (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18004C4A8 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x18004C804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x18004C840 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x18005F790 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x18023AB64 (-WriteElementWithInnerText@XmlWriterFacade@Diagnostics@Microsoft@@QEAAXV-$basic_string_view@_WU-.c)
 */

// Hidden C++ exception states: #wind=1
unsigned int *__fastcall lambda_a55a94cd15d7454bb383c898116f3510_::operator()(__int64 a1)
{
  unsigned int *result; // rax
  __int64 v3; // rax
  _WORD *v4; // rax
  __int64 v5; // rax
  _WORD *v6; // rax
  _WORD *v7; // rax
  void *v8; // rax
  _QWORD *v9; // rax
  __int128 v10; // [rsp+20h] [rbp-60h] BYREF
  __int128 v11; // [rsp+30h] [rbp-50h] BYREF
  __int64 v12; // [rsp+40h] [rbp-40h]
  _QWORD v13[6]; // [rsp+48h] [rbp-38h] BYREF

  v12 = -2LL;
  result = *(unsigned int **)a1;
  if ( **(int **)a1 < 0 )
  {
    Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v13);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    v3 = Microsoft::Diagnostics::WideStringStream::operator<<(v13, (__int64)L"Query value failed: 0x");
    v10 = (unsigned __int64)v11;
    v4 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v3, (__int64)&v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v4, **(_DWORD **)a1);
    LOBYTE(v11) = 1;
    *(_DWORD *)((char *)&v11 + 2) = 0x10000;
    WORD3(v11) = 32;
    *((_QWORD *)&v11 + 1) = 0LL;
    LOBYTE(v10) = 1;
    *(_DWORD *)((char *)&v10 + 2) = 0;
    WORD3(v10) = 32;
    *((_QWORD *)&v10 + 1) = 0LL;
    v5 = Microsoft::Diagnostics::WideStringStream::operator<<(
           (void *)(*(_QWORD *)(a1 + 8) + 152LL),
           (__int64)L"Query value failed: 0x");
    v6 = (_WORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v5, (__int64)&v11);
    v7 = Microsoft::Diagnostics::WideStringStream::operator<<(v6, **(_DWORD **)a1);
    v8 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<((__int64)v7, (__int64)&v10);
    Microsoft::Diagnostics::WideStringStream::operator<<(v8, (__int64)L"\r\n");
    v9 = v13;
    if ( v13[3] >= 8uLL )
      v9 = (_QWORD *)v13[0];
    *(_QWORD *)&v10 = v9;
    *((_QWORD *)&v10 + 1) = v13[2];
    v11 = v10;
    *(_QWORD *)&v10 = L"error";
    *((_QWORD *)&v10 + 1) = 5LL;
    Microsoft::Diagnostics::XmlWriterFacade::WriteElementWithInnerText(*(_QWORD *)(a1 + 16), &v10, &v11);
    return (unsigned int *)std::wstring::_Tidy_deallocate((__int64)v13);
  }
  return result;
}
