/*
 * XREFs of ?EnumerateValues@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DC6B8
 * Callers:
 *     ?EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@_NAEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DB568 (-EnumerateKeyImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_tra.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z @ 0x1800412E0 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@UStreamManipulator@12@@Z.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z @ 0x1800517D4 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@J@Z.c)
 *     ?EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@PEAVWideStringStream@23@AEBV?$com_ptr_t@UIXmlWriter@@Uerr_exception_policy@wil@@@wil@@@Z @ 0x1800DC954 (-EnumerateValuesImpl@GetRegKeyActionDef@Diagnostics@Microsoft@@AEBAJAEBV-$basic_string@GU-$char_.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValues(
        __int64 a1,
        __int64 a2,
        Microsoft::Diagnostics::WideStringStream *a3,
        _QWORD *a4)
{
  unsigned int v6; // esi
  const char *v7; // r9
  struct Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v9; // rax
  Microsoft::Diagnostics::WideStringStream *v10; // rax
  int v11; // eax
  unsigned int v12; // edi
  __int64 result; // rax
  _QWORD *v14; // rdx
  int v15; // eax
  unsigned int v16; // edi
  int v17; // eax
  unsigned int v18; // edi
  _BYTE v19[2]; // [rsp+30h] [rbp-98h] BYREF
  int v20; // [rsp+32h] [rbp-96h]
  __int16 v21; // [rsp+36h] [rbp-92h]
  __int64 v22; // [rsp+38h] [rbp-90h]
  __int64 v23; // [rsp+48h] [rbp-80h]
  _QWORD v24[6]; // [rsp+50h] [rbp-78h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+C8h] [rbp+0h]

  v23 = -2LL;
  try
  {
    v6 = Microsoft::Diagnostics::GetRegKeyActionDef::EnumerateValuesImpl();
    if ( (int)(v6 + 0x80000000) < 0 || v6 == -2147024637 )
    {
      if ( a3 )
        Microsoft::Diagnostics::WideStringStream::AppendString(a3, L"Key queried successfully\r\n", 0x1AuLL);
    }
    else
    {
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v24);
      v19[0] = 1;
      v20 = 0x10000;
      v21 = 32;
      v22 = 0LL;
      appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                   (Microsoft::Diagnostics::WideStringStream *)v24,
                   L"Query values failed: 0x",
                   0x17uLL);
      v9 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                         (__int64)appended,
                                                         (__int64)v19);
      Microsoft::Diagnostics::WideStringStream::operator<<(v9, v6);
      if ( a3 )
      {
        Microsoft::Diagnostics::WideStringStream::AppendString(a3, L"Query values failed: 0x", 0x17uLL);
        v19[0] = 1;
        v20 = 0x10000;
        v21 = 32;
        v22 = 0LL;
        v10 = (Microsoft::Diagnostics::WideStringStream *)Microsoft::Diagnostics::WideStringStream::operator<<(
                                                            (__int64)a3,
                                                            (__int64)v19);
        Microsoft::Diagnostics::WideStringStream::operator<<(v10, v6);
        Microsoft::Diagnostics::WideStringStream::AppendString(a3, L"\r\n", 2uLL);
      }
      v11 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, const wchar_t *, _QWORD))(*(_QWORD *)*a4 + 216LL))(
              *a4,
              0LL,
              L"error",
              0LL);
      v12 = v11;
      if ( v11 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13B,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v11);
        std::wstring::_Tidy_deallocate((__int64)v24);
        return v12;
      }
      v14 = v24;
      if ( v24[3] >= 8uLL )
        v14 = (_QWORD *)v24[0];
      v15 = (*(__int64 (__fastcall **)(_QWORD, _QWORD *))(*(_QWORD *)*a4 + 224LL))(*a4, v14);
      v16 = v15;
      if ( v15 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13C,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v15);
        std::wstring::_Tidy_deallocate((__int64)v24);
        return v16;
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)*a4 + 120LL))(*a4);
      v18 = v17;
      if ( v17 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x13D,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
          (const char *)(unsigned int)v17);
        std::wstring::_Tidy_deallocate((__int64)v24);
        return v18;
      }
      std::wstring::_Tidy_deallocate((__int64)v24);
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0x146,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getregkeyaction.cpp",
                           v7);
  }
  return result;
}
