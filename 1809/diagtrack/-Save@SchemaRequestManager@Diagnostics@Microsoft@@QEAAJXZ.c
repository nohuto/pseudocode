/*
 * XREFs of ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18007468C
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180092DAC (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180003B9C (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B530 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@_NPEAX@Z @ 0x180012804 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@_WU-.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAXXZ @ 0x18003DE0C (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAXXZ.c)
 *     ?assign@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z @ 0x18003DEC4 (-assign@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAAAEAV12@QEB_W_K@Z.c)
 *     ??0?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@QEAA@AEBV01@@Z @ 0x180040710 (--0-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@QEAA@AEBV01@@Z.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x180040A44 (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z @ 0x180040E08 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@PEB_W@Z.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x180041900 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@V-$basic_string_view@_WU-$char.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180041DE8 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x18004CD08 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180052804 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x180075334 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_tra.c)
 */

// Hidden C++ exception states: #wind=9
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::Save(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  WCHAR *v4; // rax
  int v5; // eax
  unsigned int v6; // edi
  int v7; // eax
  const char *v8; // r9
  __int64 result; // rax
  __int64 v10; // r8
  const char *v11; // r9
  _QWORD *v12; // rdi
  _QWORD *v13; // rax
  __int64 *v14; // r14
  __int64 v15; // rsi
  __int64 v16; // r12
  const wchar_t *v17; // r15
  __int64 v18; // rcx
  __int64 v19; // rax
  __int64 v20; // rcx
  __int64 v21; // rax
  _QWORD *appended; // rax
  void *v23; // rax
  void *v24; // rax
  _QWORD *v25; // rax
  __int64 v26; // r8
  const char *v27; // r9
  _QWORD *v28; // rax
  _QWORD *v29; // rax
  _QWORD *v30; // rax
  __m128i *v31; // rax
  WCHAR *v32; // rax
  int v33; // edi
  int v34; // eax
  int v35; // eax
  int v36[4]; // [rsp+20h] [rbp-F8h] BYREF
  int v37[4]; // [rsp+30h] [rbp-E8h] BYREF
  __m128i v38; // [rsp+40h] [rbp-D8h] BYREF
  __int64 v39; // [rsp+50h] [rbp-C8h]
  char *v40; // [rsp+58h] [rbp-C0h]
  __m128i v41; // [rsp+60h] [rbp-B8h] BYREF
  __int64 v42; // [rsp+70h] [rbp-A8h]
  unsigned __int64 v43; // [rsp+78h] [rbp-A0h]
  WCHAR v44[8]; // [rsp+80h] [rbp-98h] BYREF
  __m128i si128; // [rsp+90h] [rbp-88h]
  WCHAR v46[8]; // [rsp+A0h] [rbp-78h] BYREF
  __m128i v47; // [rsp+B0h] [rbp-68h]
  _QWORD Src[6]; // [rsp+C0h] [rbp-58h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]

  v39 = -2LL;
  v2 = (Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24);
  v40 = (char *)this + 24;
  v3 = _Mtx_lock((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24));
  try
  {
    if ( v3 )
      std::_Throw_C_error(v3);
    si128 = _mm_load_si128((const __m128i *)&_xmm);
    v44[0] = 0;
    std::wstring::assign((char *)v44, Microsoft::Diagnostics::SchemaRequestManager::k_fileRoot, 0x17uLL);
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v44, 1);
    *(_QWORD *)v37 = L"VortexSchemaRequests.dat";
    *(_QWORD *)&v37[2] = 24LL;
    *(_OWORD *)v36 = *(_OWORD *)v37;
    v4 = v44;
    if ( si128.m128i_i64[1] >= 8uLL )
      v4 = *(WCHAR **)v44;
    *(_QWORD *)v37 = v4;
    *(_QWORD *)&v37[2] = si128.m128i_i64[0];
    v41 = *(__m128i *)v37;
    v5 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern(&v41, (__int128 *)v36);
    v6 = v5;
    if ( v5 >= 0 )
    {
      v47 = _mm_load_si128((const __m128i *)&_xmm);
      v46[0] = 0;
      std::wstring::assign((char *)v46, Microsoft::Diagnostics::SchemaRequestManager::k_filePath, 0x2FuLL);
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v46, 1);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)Src);
      v12 = (_QWORD *)*((_QWORD *)this + 1);
      v13 = (_QWORD *)*v12;
      *(_QWORD *)v37 = *v12;
      while ( v13 != v12 )
      {
        v14 = v13 + 4;
        v15 = v13[8];
        v16 = v13[9];
        while ( v15 != v16 )
        {
          if ( !*(_BYTE *)(v15 + 48) )
          {
            v17 = L"true";
            if ( !*(_BYTE *)v15 )
              v17 = L"false";
            v18 = v15 + 8;
            if ( *(_QWORD *)(v15 + 32) >= 8uLL )
              v18 = *(_QWORD *)(v15 + 8);
            v19 = *(_QWORD *)(v15 + 24);
            *(_QWORD *)v36 = v18;
            *(_QWORD *)&v36[2] = v19;
            v20 = (__int64)v14;
            if ( (unsigned __int64)v14[3] >= 8 )
              v20 = *v14;
            v21 = v14[2];
            v41.m128i_i64[0] = v20;
            v41.m128i_i64[1] = v21;
            v38 = v41;
            appended = Microsoft::Diagnostics::WideStringStream::AppendString(Src, (__int64)&v38, v10, v11);
            v23 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(appended, (__int64)L",");
            v24 = (void *)Microsoft::Diagnostics::WideStringStream::operator<<(v23, (__int64)v17);
            v25 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v24, (__int64)L",");
            v38 = *(__m128i *)v36;
            v28 = Microsoft::Diagnostics::WideStringStream::AppendString(v25, (__int64)&v38, v26, v27);
            v29 = (_QWORD *)Microsoft::Diagnostics::WideStringStream::operator<<(v28, (__int64)L",");
            v30 = Microsoft::Diagnostics::WideStringStream::operator<<(v29, *(_QWORD *)(v15 + 40));
            Microsoft::Diagnostics::WideStringStream::operator<<(v30, (__int64)L"\r\n");
          }
          v15 += 56LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++((__int64 *)v37);
        v13 = *(_QWORD **)v37;
      }
      std::wstring::wstring((__int64)&v41);
      v31 = &v41;
      if ( v43 >= 8 )
        v31 = (__m128i *)v41.m128i_i64[0];
      *(_QWORD *)v36 = v31;
      *(_QWORD *)&v36[2] = v42;
      v38 = *(__m128i *)v36;
      v32 = v46;
      if ( v47.m128i_i64[1] >= 8uLL )
        v32 = *(WCHAR **)v46;
      *(_QWORD *)v36 = v32;
      *(_QWORD *)&v36[2] = v47.m128i_i64[0];
      v33 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v36, &v38);
      std::wstring::_Tidy_deallocate((__int64)&v41);
      if ( v33 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v44);
        v35 = _Mtx_unlock(v2);
        if ( v35 )
          std::_Throw_C_error(v35);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0x9E,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)(unsigned int)v33);
        std::wstring::_Tidy_deallocate((__int64)Src);
        std::wstring::_Tidy_deallocate((__int64)v46);
        std::wstring::_Tidy_deallocate((__int64)v44);
        v34 = _Mtx_unlock(v2);
        if ( v34 )
          std::_Throw_C_error(v34);
        result = (unsigned int)v33;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x89,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
        (const char *)(unsigned int)v5);
      std::wstring::_Tidy_deallocate((__int64)v44);
      v7 = _Mtx_unlock(v2);
      if ( v7 )
        std::_Throw_C_error(v7);
      result = v6;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA2,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v8);
  }
  return result;
}
