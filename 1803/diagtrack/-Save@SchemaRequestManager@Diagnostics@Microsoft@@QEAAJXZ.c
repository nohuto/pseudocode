/*
 * XREFs of ?Save@SchemaRequestManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x18006EA94
 * Callers:
 *     ?UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ @ 0x180079B28 (-UninitializeComponent@LifetimeManager@Diagnostics@Microsoft@@QEAAJXZ.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ?ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@_NPEAX@Z @ 0x18000D334 (-ExpandEnvironmentStringsInString@String@Utils@Diagnostics@Microsoft@@SAXAEAV-$basic_string@GU-$.c)
 *     ??0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ @ 0x18003494C (--0WideStringStream@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z @ 0x180035268 (-AppendString@WideStringStream@Diagnostics@Microsoft@@AEAAAEAV123@PEBG_K@Z.c)
 *     ?DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@0@Z @ 0x1800356D0 (-DeleteAllFilesWithPattern@FileSystem@Utils@Diagnostics@Microsoft@@SAJAEBV-$basic_string@GU-$cha.c)
 *     ??6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z @ 0x180041318 (--6WideStringStream@Diagnostics@Microsoft@@QEAAAEAV012@_K@Z.c)
 *     ?WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x18006F3A0 (-WriteStringToFile@FileSystem@Utils@Diagnostics@Microsoft@@SAJPEBGAEBV-$basic_string@GU-$char_tr.c)
 *     ??E?$_Tree_unchecked_const_iterator@V?$_Tree_val@U?$_Tree_simple_types@U?$pair@$$CBU_GUID@@V?$shared_ptr@$$CBUProviderGroupInfo@Diagnostics@Microsoft@@@std@@@std@@@std@@@std@@U_Iterator_base0@2@@std@@QEAAAEAV01@XZ @ 0x1801C3CC0 (--E-$_Tree_unchecked_const_iterator@V-$_Tree_val@U-$_Tree_simple_types@U-$pair@$$CBU_GUID@@V-$sh.c)
 */

// Hidden C++ exception states: #wind=8
__int64 __fastcall Microsoft::Diagnostics::SchemaRequestManager::Save(
        Microsoft::Diagnostics::SchemaRequestManager *this)
{
  struct _Mtx_internal_imp_t *v2; // rbx
  int v3; // eax
  int v4; // edi
  int v5; // eax
  const char *v6; // r9
  __int64 result; // rax
  _QWORD *v8; // rdi
  _QWORD *v9; // rax
  const unsigned __int16 *v10; // r14
  __int64 v11; // rsi
  __int64 v12; // r12
  const unsigned __int16 *v13; // r15
  const unsigned __int16 *v14; // rdx
  Microsoft::Diagnostics::WideStringStream *appended; // rax
  Microsoft::Diagnostics::WideStringStream *v16; // rax
  unsigned __int64 v17; // r8
  Microsoft::Diagnostics::WideStringStream *v18; // rax
  Microsoft::Diagnostics::WideStringStream *v19; // rax
  const unsigned __int16 *v20; // rdx
  Microsoft::Diagnostics::WideStringStream *v21; // rax
  Microsoft::Diagnostics::WideStringStream *v22; // rax
  Microsoft::Diagnostics::WideStringStream *v23; // rax
  _QWORD *v24; // rcx
  int v25; // eax
  unsigned int v26; // edi
  int v27; // eax
  int v28; // eax
  int v29[2]; // [rsp+20h] [rbp-C8h] BYREF
  __int64 v30; // [rsp+28h] [rbp-C0h]
  char *v31; // [rsp+30h] [rbp-B8h]
  _QWORD v32[4]; // [rsp+38h] [rbp-B0h] BYREF
  WCHAR v33[16]; // [rsp+58h] [rbp-90h] BYREF
  _BYTE v34[48]; // [rsp+78h] [rbp-70h] BYREF
  char v35[32]; // [rsp+A8h] [rbp-40h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E8h] [rbp+0h]

  v30 = -2LL;
  try
  {
    v2 = (Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24);
    v31 = (char *)this + 24;
    v3 = _Mtx_lock((Microsoft::Diagnostics::SchemaRequestManager *)((char *)this + 24));
    if ( v3 )
      std::_Throw_C_error(v3);
    std::wstring::wstring((char *)v33, L"%diagtrackstorageroot%\\");
    Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString(v33, 1);
    std::wstring::wstring(v35, L"VortexSchemaRequests.dat");
    v4 = Microsoft::Diagnostics::Utils::FileSystem::DeleteAllFilesWithPattern((__int64)v33, (__int64)v35);
    std::wstring::_Tidy_deallocate((__int64)v35);
    if ( v4 >= 0 )
    {
      std::wstring::wstring((char *)v32, L"%diagtrackstorageroot%\\VortexSchemaRequests.dat");
      Microsoft::Diagnostics::Utils::String::ExpandEnvironmentStringsInString((WCHAR *)v32, 1);
      Microsoft::Diagnostics::WideStringStream::WideStringStream((Microsoft::Diagnostics::WideStringStream *)v34);
      v8 = (_QWORD *)*((_QWORD *)this + 1);
      v9 = (_QWORD *)*v8;
      *(_QWORD *)v29 = *v8;
      while ( v9 != v8 )
      {
        v10 = (const unsigned __int16 *)(v9 + 4);
        v11 = v9[8];
        v12 = v9[9];
        while ( v11 != v12 )
        {
          if ( !*(_BYTE *)(v11 + 48) )
          {
            v13 = L"true";
            if ( !*(_BYTE *)v11 )
              v13 = L"false";
            v14 = v10;
            if ( *((_QWORD *)v10 + 3) >= 8uLL )
              v14 = *(const unsigned __int16 **)v10;
            appended = Microsoft::Diagnostics::WideStringStream::AppendString(
                         (Microsoft::Diagnostics::WideStringStream *)v34,
                         v14,
                         *((_QWORD *)v10 + 2));
            v16 = Microsoft::Diagnostics::WideStringStream::AppendString(appended, L",", 1uLL);
            v17 = -1LL;
            do
              ++v17;
            while ( v13[v17] );
            v18 = Microsoft::Diagnostics::WideStringStream::AppendString(v16, v13, v17);
            v19 = Microsoft::Diagnostics::WideStringStream::AppendString(v18, L",", 1uLL);
            v20 = (const unsigned __int16 *)(v11 + 8);
            if ( *(_QWORD *)(v11 + 32) >= 8uLL )
              v20 = *(const unsigned __int16 **)v20;
            v21 = Microsoft::Diagnostics::WideStringStream::AppendString(v19, v20, *(_QWORD *)(v11 + 24));
            v22 = Microsoft::Diagnostics::WideStringStream::AppendString(v21, L",", 1uLL);
            v23 = Microsoft::Diagnostics::WideStringStream::operator<<(v22, *(_QWORD *)(v11 + 40));
            Microsoft::Diagnostics::WideStringStream::AppendString(v23, L"\r\n", 2uLL);
          }
          v11 += 56LL;
        }
        std::_Tree_unchecked_const_iterator<std::_Tree_val<std::_Tree_simple_types<std::pair<_GUID const,std::shared_ptr<Microsoft::Diagnostics::ProviderGroupInfo const>>>>,std::_Iterator_base0>::operator++(v29);
        v9 = *(_QWORD **)v29;
      }
      v24 = v32;
      if ( v32[3] >= 8uLL )
        v24 = (_QWORD *)v32[0];
      v25 = Microsoft::Diagnostics::Utils::FileSystem::WriteStringToFile(v24, v34);
      v26 = v25;
      if ( v25 >= 0 )
      {
        std::wstring::_Tidy_deallocate((__int64)v34);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v33);
        v28 = _Mtx_unlock(v2);
        if ( v28 )
          std::_Throw_C_error(v28);
        result = 0LL;
      }
      else
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          (void *)0xA2,
          (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
          (const char *)(unsigned int)v25);
        std::wstring::_Tidy_deallocate((__int64)v34);
        std::wstring::_Tidy_deallocate((__int64)v32);
        std::wstring::_Tidy_deallocate((__int64)v33);
        v27 = _Mtx_unlock(v2);
        if ( v27 )
          std::_Throw_C_error(v27);
        result = v26;
      }
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x8D,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
        (const char *)(unsigned int)v4);
      std::wstring::_Tidy_deallocate((__int64)v33);
      v5 = _Mtx_unlock(v2);
      if ( v5 )
        std::_Throw_C_error(v5);
      result = (unsigned int)v4;
    }
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA6,
                           (__int64)"onecore\\base\\telemetry\\utc\\service\\asimov\\schemarequestmanager.cpp",
                           v6);
  }
  return result;
}
