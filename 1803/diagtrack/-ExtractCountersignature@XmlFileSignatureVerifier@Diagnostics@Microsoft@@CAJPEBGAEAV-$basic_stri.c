/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJPEBGAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801C0CB0
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z @ 0x1801C1428 (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJPEBGAEA_N@Z.c)
 * Callees:
 *     ??0?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAA@QEBG@Z @ 0x180003CC0 (--0-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAA@QEBG@Z.c)
 *     ?_Tidy_deallocate@?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@QEAAXXZ @ 0x180003EF0 (-_Tidy_deallocate@-$basic_string@GU-$char_traits@G@std@@V-$allocator@G@2@@std@@QEAAXXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180005364 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x18000B150 (__security_check_cookie.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BEAD0 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1801BEB7C (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BEC08 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801BF19C (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BF8D0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFAB8 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@GU-$char_traits@G@std@@V-.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV?$basic_string@GU?$char_traits@G@std@@V?$allocator@G@2@@std@@@Z @ 0x1801BFDC0 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJAEBV-$basic_string@GU-$char_traits@G@s.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1801C0094 (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(_WORD *Src, __int64 *a2)
{
  __int64 v4; // rdx
  const GUID *v5; // r8
  const GUID *v6; // r9
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v9; // r9
  __int64 v10; // rdx
  int CurrentElementName; // eax
  _QWORD *v12; // rdx
  unsigned __int64 *v13; // rcx
  bool v14; // bl
  _QWORD *v15; // rdx
  unsigned __int64 *v16; // rcx
  bool v17; // bl
  _QWORD *v19; // rdx
  unsigned __int64 *v20; // rcx
  bool v21; // bl
  _QWORD *v22; // rdx
  unsigned __int64 *v23; // rcx
  bool v24; // bl
  _QWORD *v25; // rdx
  unsigned __int64 *v26; // rcx
  bool v27; // bl
  _QWORD *v28; // rdx
  unsigned __int64 *v29; // rcx
  bool v30; // bl
  unsigned __int64 v31[3]; // [rsp+30h] [rbp-51h] BYREF
  unsigned __int64 v32; // [rsp+48h] [rbp-39h]
  _QWORD v33[3]; // [rsp+50h] [rbp-31h] BYREF
  unsigned __int64 v34; // [rsp+68h] [rbp-19h]
  _BYTE v35[64]; // [rsp+78h] [rbp-9h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+E0h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v35);
  std::wstring::wstring((char *)v31, Src);
  LOBYTE(Src) = (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile((__int64)v35, v31) >= 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( !(_BYTE)Src )
  {
LABEL_21:
    InnerText = -2147418113;
    goto LABEL_22;
  }
  v33[2] = 0LL;
  v34 = 7LL;
  LOWORD(v33[0]) = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35);
  InnerText = Element;
  if ( Element < 0 )
  {
    v9 = (unsigned int)Element;
    v10 = 136LL;
    goto LABEL_12;
  }
  CurrentElementName = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (char *)v33);
  InnerText = CurrentElementName;
  if ( CurrentElementName < 0 )
  {
    v9 = (unsigned int)CurrentElementName;
    v10 = 137LL;
    goto LABEL_12;
  }
  std::wstring::wstring((char *)v31, L"diagrules");
  v12 = v33;
  if ( v34 >= 8 )
    v12 = (_QWORD *)v33[0];
  v13 = v31;
  if ( v32 >= 8 )
    v13 = (unsigned __int64 *)v31[0];
  v14 = (unsigned int)_o__wcsicmp(v13, v12) == 0;
  std::wstring::_Tidy_deallocate((__int64)v31);
  if ( v14 )
  {
    while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
    {
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (char *)v33);
      std::wstring::wstring((char *)v31, L"Signature");
      v15 = v33;
      if ( v34 >= 8 )
        v15 = (_QWORD *)v33[0];
      v16 = v31;
      if ( v32 >= 8 )
        v16 = (unsigned __int64 *)v31[0];
      v17 = (unsigned int)_o__wcsicmp(v16, v15) == 0;
      std::wstring::_Tidy_deallocate((__int64)v31);
      if ( v17 )
      {
        while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (char *)v33);
          std::wstring::wstring((char *)v31, L"Object");
          v19 = v33;
          if ( v34 >= 8 )
            v19 = (_QWORD *)v33[0];
          v20 = v31;
          if ( v32 >= 8 )
            v20 = (unsigned __int64 *)v31[0];
          v21 = (unsigned int)_o__wcsicmp(v20, v19) == 0;
          std::wstring::_Tidy_deallocate((__int64)v31);
          if ( v21 )
          {
            while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v35) >= 0 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (char *)v33);
              std::wstring::wstring((char *)v31, L"CounterSignature");
              v25 = v33;
              if ( v34 >= 8 )
                v25 = (_QWORD *)v33[0];
              v26 = v31;
              if ( v32 >= 8 )
                v26 = (unsigned __int64 *)v31[0];
              v27 = (unsigned int)_o__wcsicmp(v26, v25) == 0;
              std::wstring::_Tidy_deallocate((__int64)v31);
              if ( v27 )
              {
                InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)v35, a2);
                goto LABEL_50;
              }
              Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
            }
            while ( 1 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (char *)v33);
              std::wstring::wstring((char *)v31, L"Object");
              v28 = v33;
              if ( v34 >= 8 )
                v28 = (_QWORD *)v33[0];
              v29 = v31;
              if ( v32 >= 8 )
                v29 = (unsigned __int64 *)v31[0];
              v30 = (unsigned int)_o__wcsicmp(v29, v28) != 0;
              std::wstring::_Tidy_deallocate((__int64)v31);
              if ( !v30 )
                break;
              Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v35);
            }
          }
          else
          {
            Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
          }
        }
        while ( 1 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((__int64)v35, (char *)v33);
          std::wstring::wstring((char *)v31, L"Signature");
          v22 = v33;
          if ( v34 >= 8 )
            v22 = (_QWORD *)v33[0];
          v23 = v31;
          if ( v32 >= 8 )
            v23 = (unsigned __int64 *)v31[0];
          v24 = (unsigned int)_o__wcsicmp(v23, v22) != 0;
          std::wstring::_Tidy_deallocate((__int64)v31);
          if ( !v24 )
            break;
          Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v35);
        }
      }
      else
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v35);
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v33);
    goto LABEL_21;
  }
  InnerText = -2147418113;
  v9 = 2147549183LL;
  v10 = 138LL;
LABEL_12:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v10,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v9);
LABEL_50:
  std::wstring::_Tidy_deallocate((__int64)v33);
LABEL_22:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v35, v4, v5, v6);
  return InnerText;
}
