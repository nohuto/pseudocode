/*
 * XREFs of _lambda_d5c39e4ffae39f0a63deb7d64651cac3_::operator() @ 0x1800A2E90
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_d5c39e4ffae39f0a63deb7d64651cac3__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800A3F80 (std--_Func_impl_no_alloc__lambda_d5c39e4ffae39f0a63deb7d64651cac3__bool_AutoFindFil_ea_1800A3F80.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A2FA8 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
bool __fastcall lambda_d5c39e4ffae39f0a63deb7d64651cac3_::operator()(__int64 a1, __int64 a2)
{
  void **v3; // rdx
  void **v4; // rdx
  __int64 v5; // rcx
  bool v6; // bl
  void *v8[4]; // [rsp+30h] [rbp-31h] BYREF
  void *Src[4]; // [rsp+50h] [rbp-11h] BYREF
  char v10[32]; // [rsp+70h] [rbp+Fh] BYREF
  char v11[32]; // [rsp+90h] [rbp+2Fh] BYREF

  AutoFindFile::getFullFilePath(a2, v8);
  std::wstring::substr(v8, (__int64)Src, *(_QWORD *)(*(_QWORD *)a1 + 16LL) + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = Src;
  if ( Src[3] >= (void *)8 )
    v3 = (void **)Src[0];
  std::wstring::wstring(v11, v3);
  v4 = v8;
  if ( v8[3] >= (void *)8 )
    v4 = (void **)v8[0];
  std::wstring::wstring(v10, v4);
  **(_DWORD **)(a1 + 8) = Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(
                            v5,
                            **(_QWORD **)(a1 + 16),
                            v10,
                            v11,
                            -2LL);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)v11);
  v6 = **(_DWORD **)(a1 + 8) >= 0;
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v8);
  return v6;
}
