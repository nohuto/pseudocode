/*
 * XREFs of _lambda_51efc5bf0baa52301c938c8295444ccd_::operator() @ 0x1800A2D88
 * Callers:
 *     std::_Func_impl_no_alloc__lambda_51efc5bf0baa52301c938c8295444ccd__bool_AutoFindFile_const_&___ptr64_::_Do_call @ 0x1800A3F70 (std--_Func_impl_no_alloc__lambda_51efc5bf0baa52301c938c8295444ccd__bool_AutoFindFil_ea_1800A3F70.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?substr@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEBA?AV12@_K0@Z @ 0x18000D798 (-substr@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEBA-AV12@_K0@Z.c)
 *     ?getFullFilePath@AutoFindFile@@QEBA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@XZ @ 0x180037DD4 (-getFullFilePath@AutoFindFile@@QEBA-AV-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@st.c)
 *     ?AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@1@Z @ 0x1800A2FA8 (-AddFileToReport@WERLoggerBase@Diagnostics@Microsoft@@AEAAJPEAXAEBV-$basic_string@GU-$char_trait.c)
 */

// Hidden C++ exception states: #wind=3
char __fastcall lambda_51efc5bf0baa52301c938c8295444ccd_::operator()(_QWORD **a1, __int64 a2)
{
  void **v3; // rdx
  void **v4; // rdx
  __int64 v5; // rcx
  void *v7[4]; // [rsp+30h] [rbp-31h] BYREF
  void *Src[4]; // [rsp+50h] [rbp-11h] BYREF
  char v9[32]; // [rsp+70h] [rbp+Fh] BYREF
  char v10[32]; // [rsp+90h] [rbp+2Fh] BYREF

  AutoFindFile::getFullFilePath(a2, v7);
  std::wstring::substr(v7, (__int64)Src, (*a1)[2] + 1LL, 0xFFFFFFFFFFFFFFFFuLL);
  v3 = Src;
  if ( Src[3] >= (void *)8 )
    v3 = (void **)Src[0];
  std::wstring::wstring(v10, v3);
  v4 = v7;
  if ( v7[3] >= (void *)8 )
    v4 = (void **)v7[0];
  std::wstring::wstring(v9, v4);
  Microsoft::Diagnostics::WERLoggerBase::AddFileToReport(v5, *a1[1], v9, v10, -2LL);
  std::wstring::_Tidy_deallocate((__int64)v9);
  std::wstring::_Tidy_deallocate((__int64)v10);
  std::wstring::_Tidy_deallocate((__int64)Src);
  std::wstring::_Tidy_deallocate((__int64)v7);
  return 1;
}
