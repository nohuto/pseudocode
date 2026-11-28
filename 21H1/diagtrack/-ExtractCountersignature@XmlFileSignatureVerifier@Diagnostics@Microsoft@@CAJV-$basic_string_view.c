/*
 * XREFs of ?ExtractCountersignature@XmlFileSignatureVerifier@Diagnostics@Microsoft@@CAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@5@@Z @ 0x1800F4C00
 * Callers:
 *     ?IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@AEA_N@Z @ 0x1800F481C (-IsSignatureValid@XmlFileSignatureVerifier@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$c.c)
 * Callees:
 *     ?ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x180056DF8 (-ExitCurrentElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x1800589E0 (-GetCurrentElementName@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits.c)
 *     ?EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800598D4 (-EnterNextElement@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180059B20 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@@Z @ 0x180060704 (-GetInnerText@XMLFacade@Diagnostics@Microsoft@@QEAAJAEAV-$basic_string@_WU-$char_traits@_W@std@@.c)
 *     ?_Tidy_deallocate@?$basic_string@_WU?$char_traits@_W@std@@V?$allocator@_W@2@@std@@AEAAXXZ @ 0x180079740 (-_Tidy_deallocate@-$basic_string@_WU-$char_traits@_W@std@@V-$allocator@_W@2@@std@@AEAAXXZ.c)
 *     ?SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ @ 0x1800EB5BC (-SkipCurrentElementAndDescendants@XMLFacade@Diagnostics@Microsoft@@QEAAJXZ.c)
 *     ?ICompare@String@Utils@Diagnostics@Microsoft@@SAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@0@Z @ 0x1800EF940 (-ICompare@String@Utils@Diagnostics@Microsoft@@SAJV-$basic_string_view@_WU-$char_traits@_W@std@@@.c)
 *     ?InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV?$basic_string_view@_WU?$char_traits@_W@std@@@std@@@Z @ 0x1800F5550 (-InitializeFromFile@XMLFacade@Diagnostics@Microsoft@@QEAAJV-$basic_string_view@_WU-$char_traits@.c)
 *     ??0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F57F4 (--0XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     ??1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ @ 0x1800F586C (--1XMLFacade@Diagnostics@Microsoft@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x180163610 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall Microsoft::Diagnostics::XmlFileSignatureVerifier::ExtractCountersignature(_OWORD *a1, _QWORD *a2)
{
  int Element; // eax
  unsigned int InnerText; // ebx
  __int64 v6; // rdx
  __int64 v7; // r9
  _QWORD *v8; // rdx
  int v9; // ebx
  __int64 v10; // r8
  _QWORD *v11; // rdx
  int v12; // ebx
  __int64 v13; // r8
  _QWORD *v14; // rdx
  int v15; // ebx
  __int64 v16; // r8
  _QWORD *v17; // rdx
  int v18; // ebx
  __int64 v19; // r8
  __int128 v20; // xmm6
  _QWORD *v21; // rax
  __int128 v22; // xmm6
  _QWORD *v23; // rax
  int v25[4]; // [rsp+28h] [rbp-A9h] BYREF
  __int128 v26; // [rsp+38h] [rbp-99h] BYREF
  __int128 v27; // [rsp+48h] [rbp-89h] BYREF
  __int128 v28; // [rsp+58h] [rbp-79h]
  __int128 v29; // [rsp+68h] [rbp-69h]
  __int128 v30; // [rsp+78h] [rbp-59h]
  _QWORD v31[2]; // [rsp+88h] [rbp-49h] BYREF
  unsigned __int64 v32; // [rsp+98h] [rbp-39h]
  unsigned __int64 v33; // [rsp+A0h] [rbp-31h]
  _BYTE v34[64]; // [rsp+A8h] [rbp-29h] BYREF
  wil::details::in1diag3 *retaddr; // [rsp+130h] [rbp+5Fh]

  Microsoft::Diagnostics::XMLFacade::XMLFacade((Microsoft::Diagnostics::XMLFacade *)v34);
  *(_OWORD *)v25 = *a1;
  if ( (int)Microsoft::Diagnostics::XMLFacade::InitializeFromFile(v34, v25) < 0 )
  {
LABEL_52:
    InnerText = -2147418113;
    wil::details::in1diag3::Return_Hr(
      retaddr,
      (void *)0xC3,
      (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
      (const char *)0x8000FFFFLL);
    goto LABEL_53;
  }
  v32 = 0LL;
  v33 = 7LL;
  LOWORD(v31[0]) = 0;
  Element = Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34);
  InnerText = Element;
  if ( Element < 0 )
  {
    v6 = 141LL;
LABEL_6:
    v7 = (unsigned int)Element;
    goto LABEL_7;
  }
  Element = Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
  InnerText = Element;
  if ( Element < 0 )
  {
    v6 = 142LL;
    goto LABEL_6;
  }
  v8 = v31;
  if ( v33 >= 8 )
    v8 = (_QWORD *)v31[0];
  v9 = v32;
  v10 = 9LL;
  if ( v32 < 9 )
    v10 = v32;
  if ( !(unsigned int)_o__wcsnicmp(L"diagrules", v8, v10) && v9 == 9 )
  {
    while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34) >= 0 )
    {
      Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
      v11 = v31;
      if ( v33 >= 8 )
        v11 = (_QWORD *)v31[0];
      v12 = v32;
      v13 = 9LL;
      if ( v32 < 9 )
        v13 = v32;
      if ( (unsigned int)_o__wcsnicmp(L"Signature", v11, v13) || v12 != 9 )
      {
        Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v34);
      }
      else
      {
        while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34) >= 0 )
        {
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
          v14 = v31;
          if ( v33 >= 8 )
            v14 = (_QWORD *)v31[0];
          v15 = v32;
          v16 = 6LL;
          if ( v32 < 6 )
            v16 = v32;
          if ( (unsigned int)_o__wcsnicmp(L"Object", v14, v16) || v15 != 6 )
          {
            Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v34);
          }
          else
          {
            while ( (int)Microsoft::Diagnostics::XMLFacade::EnterNextElement((Microsoft::Diagnostics::XMLFacade *)v34) >= 0 )
            {
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
              v17 = v31;
              if ( v33 >= 8 )
                v17 = (_QWORD *)v31[0];
              v18 = v32;
              v19 = 16LL;
              if ( v32 < 0x10 )
                v19 = v32;
              if ( !(unsigned int)_o__wcsnicmp(L"CounterSignature", v17, v19) && v18 == 16 )
              {
                InnerText = Microsoft::Diagnostics::XMLFacade::GetInnerText((__int64)v34, a2);
                goto LABEL_50;
              }
              Microsoft::Diagnostics::XMLFacade::SkipCurrentElementAndDescendants((Microsoft::Diagnostics::XMLFacade *)v34);
            }
            Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
            *(_QWORD *)&v28 = L"Object";
            *((_QWORD *)&v28 + 1) = 6LL;
            v20 = v28;
            while ( 1 )
            {
              v21 = v31;
              if ( v33 >= 8 )
                v21 = (_QWORD *)v31[0];
              *(_QWORD *)&v29 = v21;
              *((_QWORD *)&v29 + 1) = v32;
              v26 = v29;
              v27 = v20;
              if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v27, (__int64 *)&v26) )
                break;
              Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v34);
              Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
            }
          }
        }
        Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
        *(_QWORD *)&v30 = L"Signature";
        *((_QWORD *)&v30 + 1) = 9LL;
        v22 = v30;
        while ( 1 )
        {
          v23 = v31;
          if ( v33 >= 8 )
            v23 = (_QWORD *)v31[0];
          *(_QWORD *)v25 = v23;
          *(_QWORD *)&v25[2] = v32;
          v27 = *(_OWORD *)v25;
          v26 = v22;
          if ( !(unsigned int)Microsoft::Diagnostics::Utils::String::ICompare((__int64 *)&v26, (__int64 *)&v27) )
            break;
          Microsoft::Diagnostics::XMLFacade::ExitCurrentElement((Microsoft::Diagnostics::XMLFacade *)v34);
          Microsoft::Diagnostics::XMLFacade::GetCurrentElementName((unsigned __int64)v34, (__int64)v31);
        }
      }
    }
    std::wstring::_Tidy_deallocate((__int64)v31);
    goto LABEL_52;
  }
  InnerText = -2147418113;
  v7 = 2147549183LL;
  v6 = 143LL;
LABEL_7:
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v6,
    (__int64)"onecore\\base\\telemetry\\utc\\service\\common\\xmlfilesignatureverifier.cpp",
    (const char *)v7);
LABEL_50:
  std::wstring::_Tidy_deallocate((__int64)v31);
LABEL_53:
  Microsoft::Diagnostics::XMLFacade::~XMLFacade((Microsoft::Diagnostics::XMLFacade *)v34);
  return InnerText;
}
