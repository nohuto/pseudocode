/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800C0238
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800C0030 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180006C80 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x18007DA10 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18008DE14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x180090DD4 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800BE1AC (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800BE53C (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x1800BE690 (--1-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QE.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800BE968 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800BF43C (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800C0DF0 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        HSTRING a1,
        __int64 **a2,
        unsigned __int16 *a3,
        _QWORD *a4)
{
  unsigned __int16 *v5; // r14
  int v7; // r13d
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rsi
  char v14; // r12
  __int64 v15; // rdi
  unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v17; // rcx
  int matched; // r15d
  __int64 v19; // r14
  __int64 v20; // r14
  PCWSTR v21; // rax
  const unsigned __int16 *v22; // rax
  _DWORD *v23; // r9
  _DWORD *v24; // r8
  __int64 v25; // rax
  HSTRING v26; // [rsp+20h] [rbp-108h] BYREF
  HSTRING v27; // [rsp+28h] [rbp-100h] BYREF
  HSTRING string; // [rsp+30h] [rbp-F8h] BYREF
  __int64 v29; // [rsp+38h] [rbp-F0h] BYREF
  int v30; // [rsp+40h] [rbp-E8h]
  int v31; // [rsp+44h] [rbp-E4h]
  BSTR v32; // [rsp+48h] [rbp-E0h] BYREF
  __int64 v33; // [rsp+50h] [rbp-D8h] BYREF
  __int64 v34[2]; // [rsp+58h] [rbp-D0h] BYREF
  _DWORD *v35; // [rsp+68h] [rbp-C0h]
  _DWORD *v36; // [rsp+70h] [rbp-B8h]
  int v37; // [rsp+78h] [rbp-B0h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp-A8h] BYREF
  __int128 v39; // [rsp+88h] [rbp-A0h] BYREF
  __int64 v40; // [rsp+98h] [rbp-90h]
  __int128 v41; // [rsp+A0h] [rbp-88h]
  __int128 v42; // [rsp+B0h] [rbp-78h]
  __int64 v43; // [rsp+C0h] [rbp-68h]
  __int128 v44; // [rsp+D0h] [rbp-58h]
  __int128 v45; // [rsp+E0h] [rbp-48h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  HSTRING v47; // [rsp+130h] [rbp+8h] BYREF
  unsigned __int16 *v48; // [rsp+140h] [rbp+18h]
  _QWORD *v49; // [rsp+148h] [rbp+20h]

  v49 = a4;
  v48 = a3;
  v47 = a1;
  v43 = -2LL;
  v5 = a3;
  v7 = 0;
  v31 = 0;
  try
  {
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"NarratorTuned", 0xDu);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      v39 = 0LL;
      v40 = 0LL;
      v27 = 0LL;
      v12 = *a2;
      v13 = a2[1];
      v14 = 1;
      while ( 1 )
      {
        v34[1] = (__int64)v12;
        if ( v12 == v13 )
          break;
        v15 = *v12;
        v34[0] = v15;
        if ( v15 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
        WindowsDeleteString(0LL);
        v26 = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 64LL))(v15, &v26) >= 0 )
        {
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v26, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v17,
                      v5,
                      StringRawBuffer);
          v30 = matched;
          v33 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      v34,
                      &v33) >= 0 )
          {
            v29 = 0LL;
            v19 = v33;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v19 + 56LL))(v19, &v29) >= 0 )
            {
              v47 = 0LL;
              v20 = v29;
              WindowsDeleteString(0LL);
              v47 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v20 + 48LL))(v20, string, &v47) >= 0 )
              {
                v21 = WindowsGetStringRawBuffer(v47, 0LL);
                if ( *v21 == ::a1[0] && v21[1] == ::a1[1] )
                  v30 = ++matched;
              }
              WindowsDeleteString(v47);
              v47 = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v29);
            v5 = v48;
          }
          WindowsDeleteString(v27);
          v27 = 0LL;
          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v15 + 72LL))(v15, &v27) >= 0 )
          {
            v32 = 0LL;
            v22 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v27, 0LL);
            if ( ATL::CComBSTR::Append((ATL::CComBSTR *)&v32, v22) >= 0 )
            {
              v37 = matched;
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, (const struct ATL::CComBSTR *)&v32);
              v7 |= 1u;
              v31 = v7;
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back(&v39, &v37);
              SysFreeString(bstrString);
            }
            SysFreeString(v32);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v33);
        }
        WindowsDeleteString(v26);
        v26 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v34);
        ++v12;
      }
      v23 = (_DWORD *)v39;
      v35 = (_DWORD *)v39;
      v24 = (_DWORD *)v39;
      v36 = (_DWORD *)v39;
      if ( (_QWORD)v39 == *((_QWORD *)&v39 + 1) )
        goto LABEL_29;
      while ( 1 )
      {
        v23 += 4;
        v35 = v23;
        if ( v23 == *((_DWORD **)&v39 + 1) )
          break;
        LODWORD(v41) = *v23;
        *((_QWORD *)&v41 + 1) = v23 + 2;
        v44 = v41;
        LODWORD(v42) = *v24;
        *((_QWORD *)&v42 + 1) = v24 + 2;
        v45 = v42;
        if ( (int)v42 < (int)v41 )
          v24 = v23;
        v36 = v24;
      }
      if ( v24 == *((_DWORD **)&v39 + 1) )
LABEL_29:
        v14 = 0;
      if ( v14 && (int)*v24 > 0 )
      {
        v25 = *((_QWORD *)v24 + 1);
        *((_QWORD *)v24 + 1) = 0LL;
        *v49 = v25;
      }
      WindowsDeleteString(v27);
      v27 = 0LL;
      std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>((__int64)&v39);
      WindowsDeleteString(string);
      string = 0LL;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        493LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      result = v9;
    }
  }
  catch ( ... )
  {
    LODWORD(v47) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     578LL,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                     v10);
    return (unsigned int)v47;
  }
  return result;
}
