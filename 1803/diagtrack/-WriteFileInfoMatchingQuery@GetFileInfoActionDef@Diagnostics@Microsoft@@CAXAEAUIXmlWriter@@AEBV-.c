/*
 * XREFs of ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801ED774
 * Callers:
 *     ?Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAVEscalationWorkItemState@IActionDef@23@PEBVScenarioInst@23@PEAVWideStringStream@23@@Z @ 0x18001A5C0 (-Execute@GetFileInfoActionDef@Diagnostics@Microsoft@@UEBAJV-$basic_string@GU-$char_traits@G@std@.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801ED774 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 * Callees:
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18001D9F0 (_guard_dispatch_icall_nop.c)
 *     ?Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z @ 0x180037AA0 (-Throw_GetLastError@in1diag3@details@wil@@YAXPEAXIPEBD@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180037AC0 (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?back@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAAEAGXZ @ 0x180037C6C (-back@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAAEAGXZ.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@$$QEAV10@QEBG@Z @ 0x180038D5C (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ??$?HGU?$char_traits@G@std@@V?$allocator@G@1@@std@@YA?AV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@0@AEBV10@QEBG@Z @ 0x18004AF50 (--$-HGU-$char_traits@G@std@@V-$allocator@G@1@@std@@YA-AV-$basic_string@GU-$char_tra_ea_18004AF50.c)
 *     ?WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@AEAV56@_NAEAKK@Z @ 0x1801ED774 (-WriteFileInfoMatchingQuery@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEBV-.c)
 *     ?WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z @ 0x1801EDB74 (-WriteSingleFileInfoToXML@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@QEBG1@Z.c)
 *     ?WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AEAU_WIN32_FIND_DATAW@@@Z @ 0x1801EDE84 (-WriteSingleFileInfoToXMLLight@GetFileInfoActionDef@Diagnostics@Microsoft@@CAXAEAUIXmlWriter@@AE.c)
 */

// Hidden C++ exception states: #wind=7
int __fastcall Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
        struct IXmlWriter *a1,
        __int64 a2,
        _QWORD *a3,
        char a4,
        unsigned int *a5,
        unsigned int a6)
{
  const WCHAR *v6; // rax
  struct IXmlWriter *v7; // rsi
  int v8; // edi
  char *FirstFileW; // rbx
  const char *v10; // r9
  int result; // eax
  _QWORD *v12; // rcx
  __int64 v13; // rax
  char **v14; // rax
  int v15; // eax
  int v16; // eax
  unsigned int v17; // eax
  int v18; // r9d
  int v19; // eax
  wil::details::in1diag3 *v20; // rcx
  unsigned int *v21; // rax
  const unsigned __int16 *v22; // r8
  unsigned int v23; // esi
  const char *v24; // r9
  unsigned __int16 *v28[2]; // [rsp+60h] [rbp-A0h] BYREF
  __int128 v29; // [rsp+70h] [rbp-90h]
  _BYTE v30[32]; // [rsp+80h] [rbp-80h] BYREF
  char *v31[4]; // [rsp+A0h] [rbp-60h] BYREF
  char *Src[4]; // [rsp+C0h] [rbp-40h] BYREF
  char *v33[4]; // [rsp+E0h] [rbp-20h] BYREF
  _WIN32_FIND_DATAW FindFileData; // [rsp+100h] [rbp+0h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+388h] [rbp+288h]

  v6 = (const WCHAR *)a2;
  v7 = a1;
  v8 = 0;
  if ( *(_QWORD *)(a2 + 24) >= 8uLL )
    v6 = *(const WCHAR **)a2;
  FirstFileW = (char *)FindFirstFileW(v6, &FindFileData);
  if ( ((unsigned __int64)(FirstFileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
  {
    do
    {
      if ( (unsigned int)_o__wcsicmp(FindFileData.cFileName, L".")
        && (unsigned int)_o__wcsicmp(FindFileData.cFileName, L"..") )
      {
        if ( *(_WORD *)std::wstring::back(a3) == 92 )
        {
          v13 = (__int64)std::operator+<unsigned short>(Src, v12, FindFileData.cFileName);
          v8 |= 1u;
        }
        else
        {
          v14 = std::operator+<unsigned short>(v31, v12, L"\\");
          v13 = std::operator+<unsigned short>((__int64)v30, (const void **)v14, FindFileData.cFileName);
          v8 |= 6u;
        }
        v29 = 0uLL;
        *(_OWORD *)v28 = *(_OWORD *)v13;
        v29 = *(_OWORD *)(v13 + 16);
        *(_QWORD *)(v13 + 16) = 0LL;
        *(_QWORD *)(v13 + 24) = 7LL;
        *(_WORD *)v13 = 0;
        if ( (v8 & 4) != 0 )
        {
          v8 &= ~4u;
          std::wstring::_Tidy_deallocate((__int64)v30);
        }
        if ( (v8 & 2) != 0 )
        {
          v8 &= ~2u;
          std::wstring::_Tidy_deallocate((__int64)v31);
        }
        if ( (v8 & 1) != 0 )
        {
          v8 &= ~1u;
          std::wstring::_Tidy_deallocate((__int64)Src);
        }
        if ( (FindFileData.dwFileAttributes & 0x10) != 0 )
        {
          v15 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const wchar_t *, _QWORD))v7->lpVtbl->WriteStartElement)(
                  v7,
                  0LL,
                  L"directory",
                  0LL);
          if ( v15 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              246LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v15);
            return FindClose(FirstFileW);
          }
          v16 = ((__int64 (__fastcall *)(struct IXmlWriter *, _QWORD, const char *, _QWORD, WCHAR *))v7->lpVtbl->WriteAttributeString)(
                  v7,
                  0LL,
                  L"name",
                  0LL,
                  FindFileData.cFileName);
          if ( v16 < 0 )
          {
            wil::details::in1diag3::Throw_Hr(
              retaddr,
              247LL,
              (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
              (const char *)(unsigned int)v16);
            __debugbreak();
          }
          v17 = (unsigned int)std::operator+<unsigned short>(v33, v28, L"\\*");
          LOBYTE(v18) = a4;
          Microsoft::Diagnostics::GetFileInfoActionDef::WriteFileInfoMatchingQuery(
            (_DWORD)v7,
            v17,
            (unsigned int)v28,
            v18,
            (__int64)a5,
            a6);
          std::wstring::_Tidy_deallocate((__int64)v33);
          v19 = ((__int64 (__fastcall *)(struct IXmlWriter *))v7->lpVtbl->WriteEndElement)(v7);
          v20 = retaddr;
          if ( v19 < 0 )
            goto LABEL_36;
          v21 = a5;
        }
        else
        {
          if ( a4 )
          {
            Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXMLLight(v7, &FindFileData);
          }
          else
          {
            v22 = (const unsigned __int16 *)v28;
            if ( *((_QWORD *)&v29 + 1) >= 8uLL )
              v22 = v28[0];
            Microsoft::Diagnostics::GetFileInfoActionDef::WriteSingleFileInfoToXML(
              v7,
              (const unsigned __int16 *const)FindFileData.cFileName,
              v22);
          }
          v21 = a5;
          ++*a5;
        }
        v23 = *v21;
        std::wstring::_Tidy_deallocate((__int64)v28);
        if ( v23 >= a6 )
          return FindClose(FirstFileW);
        v7 = a1;
      }
    }
    while ( FindNextFileW(FirstFileW, &FindFileData) );
    if ( GetLastError() != 18 )
    {
      wil::details::in1diag3::Throw_GetLastError(
        retaddr,
        (void *)0x112,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        v24);
LABEL_36:
      wil::details::in1diag3::Throw_Hr(
        v20,
        251LL,
        (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
        (const char *)(unsigned int)v19);
      __debugbreak();
    }
    return FindClose(FirstFileW);
  }
  if ( GetLastError() != 2 && GetLastError() != 3 )
    wil::details::in1diag3::Throw_GetLastError(
      retaddr,
      (void *)0xE3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\scenarios\\actions\\getfileinfoaction.cpp",
      v10);
  result = (_DWORD)FirstFileW - 1;
  if ( (unsigned __int64)(FirstFileW - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    return FindClose(FirstFileW);
  return result;
}
