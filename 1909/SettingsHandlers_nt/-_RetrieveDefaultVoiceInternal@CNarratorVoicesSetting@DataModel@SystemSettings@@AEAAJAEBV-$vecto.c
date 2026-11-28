/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800E7804
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800E75A8 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?InternalRelease@?$ComPtr@U?$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Microsoft@@IEAAKXZ @ 0x180013514 (-InternalRelease@-$ComPtr@U-$IVector@PEAUHSTRING__@@@Collections@Foundation@Windows@@@WRL@Micros.c)
 *     _guard_dispatch_icall_nop @ 0x1800A1440 (_guard_dispatch_icall_nop.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800AD178 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z @ 0x1800B0D50 (-Set@HString@Wrappers@WRL@Microsoft@@QEAAJPEBGI@Z.c)
 *     ??$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@QEBAJV?$ComPtrRef@V?$ComPtr@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@Details@12@@Z @ 0x1800E594C (--$As@UIVoiceInformationAllProperties@Internal@SpeechSynthesis@Media@Windows@@@-$ComPtr@UIVoiceI.c)
 *     ??0CComBSTR@ATL@@QEAA@AEBV01@@Z @ 0x1800E5BAC (--0CComBSTR@ATL@@QEAA@AEBV01@@Z.c)
 *     ??1?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAA@XZ @ 0x1800E5D0C (--1-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QE.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x1800E5FA0 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800E68F8 (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x1800E83F8 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 */

// Hidden C++ exception states: #wind=11
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        HSTRING a1,
        __int64 **a2,
        unsigned __int16 *a3,
        _QWORD *a4)
{
  unsigned __int16 *v5; // r14
  int v7; // r12d
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  __int64 *v12; // rbx
  __int64 *v13; // rsi
  __int64 v14; // rdi
  unsigned __int16 *StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v16; // rcx
  int matched; // r15d
  __int64 v18; // r14
  __int64 v19; // r14
  PCWSTR v20; // rax
  const unsigned __int16 *v21; // rax
  _DWORD *v22; // r9
  _DWORD *v23; // r8
  __int64 v24; // rax
  HSTRING v25; // [rsp+20h] [rbp-F8h] BYREF
  HSTRING v26; // [rsp+28h] [rbp-F0h] BYREF
  HSTRING string; // [rsp+30h] [rbp-E8h] BYREF
  __int64 v28; // [rsp+38h] [rbp-E0h] BYREF
  int v29; // [rsp+40h] [rbp-D8h]
  int v30; // [rsp+44h] [rbp-D4h]
  BSTR v31; // [rsp+48h] [rbp-D0h] BYREF
  __int64 v32; // [rsp+50h] [rbp-C8h] BYREF
  __int64 v33[2]; // [rsp+58h] [rbp-C0h] BYREF
  _DWORD *v34; // [rsp+68h] [rbp-B0h]
  _DWORD *v35; // [rsp+70h] [rbp-A8h]
  int v36; // [rsp+78h] [rbp-A0h] BYREF
  BSTR bstrString; // [rsp+80h] [rbp-98h] BYREF
  __int128 v38; // [rsp+88h] [rbp-90h] BYREF
  __int64 v39; // [rsp+98h] [rbp-80h]
  __int128 v40; // [rsp+A0h] [rbp-78h]
  __int128 v41; // [rsp+B0h] [rbp-68h]
  __int64 v42; // [rsp+C0h] [rbp-58h]
  __int128 v43; // [rsp+D0h] [rbp-48h]
  __int128 v44; // [rsp+E0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+118h] [rbp+0h]
  HSTRING v46; // [rsp+120h] [rbp+8h] BYREF
  unsigned __int16 *v47; // [rsp+130h] [rbp+18h]

  v47 = a3;
  v46 = a1;
  v42 = -2LL;
  v5 = a3;
  v7 = 0;
  v30 = 0;
  try
  {
    string = 0LL;
    v8 = Microsoft::WRL::Wrappers::HString::Set(&string, (const WCHAR *)L"NarratorTuned", 0xDu);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      v38 = 0LL;
      v39 = 0LL;
      v26 = 0LL;
      v12 = *a2;
      v13 = a2[1];
      while ( 1 )
      {
        v33[1] = (__int64)v12;
        if ( v12 == v13 )
          break;
        v14 = *v12;
        v33[0] = v14;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        WindowsDeleteString(0LL);
        v25 = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, &v25) >= 0 )
        {
          StringRawBuffer = (unsigned __int16 *)WindowsGetStringRawBuffer(v25, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v16,
                      v5,
                      StringRawBuffer);
          v29 = matched;
          v32 = 0LL;
          if ( (int)Microsoft::WRL::ComPtr<Windows::Media::SpeechSynthesis::IVoiceInformation>::As<Windows::Media::SpeechSynthesis::Internal::IVoiceInformationAllProperties>(
                      v33,
                      &v32) >= 0 )
          {
            v28 = 0LL;
            v18 = v32;
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v18 + 56LL))(v18, &v28) >= 0 )
            {
              v46 = 0LL;
              v19 = v28;
              WindowsDeleteString(0LL);
              v46 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v19 + 48LL))(v19, string, &v46) >= 0 )
              {
                v20 = WindowsGetStringRawBuffer(v46, 0LL);
                if ( *v20 == ::a1[0] && v20[1] == ::a1[1] )
                  v29 = ++matched;
              }
              WindowsDeleteString(v46);
              v46 = 0LL;
            }
            Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v28);
            v5 = v47;
          }
          WindowsDeleteString(v26);
          v26 = 0LL;
          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 72LL))(v14, &v26) >= 0 )
          {
            v31 = 0LL;
            v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v26, 0LL);
            if ( ATL::CComBSTR::Append((ATL::CComBSTR *)&v31, v21) >= 0 )
            {
              v36 = matched;
              ATL::CComBSTR::CComBSTR((ATL::CComBSTR *)&bstrString, (const struct ATL::CComBSTR *)&v31);
              v7 |= 1u;
              v30 = v7;
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back(&v38, &v36);
              SysFreeString(bstrString);
            }
            SysFreeString(v31);
          }
          Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(&v32);
        }
        WindowsDeleteString(v25);
        v25 = 0LL;
        Microsoft::WRL::ComPtr<Windows::Foundation::Collections::IVector<HSTRING__ *>>::InternalRelease(v33);
        ++v12;
      }
      v22 = (_DWORD *)v38;
      v34 = (_DWORD *)v38;
      v23 = (_DWORD *)v38;
      v35 = (_DWORD *)v38;
      if ( (_QWORD)v38 != *((_QWORD *)&v38 + 1) )
      {
        while ( 1 )
        {
          v22 += 4;
          v34 = v22;
          if ( v22 == *((_DWORD **)&v38 + 1) )
            break;
          LODWORD(v40) = *v22;
          *((_QWORD *)&v40 + 1) = v22 + 2;
          v43 = v40;
          LODWORD(v41) = *v23;
          *((_QWORD *)&v41 + 1) = v23 + 2;
          v44 = v41;
          if ( (int)v41 < (int)v40 )
            v23 = v22;
          v35 = v23;
        }
        if ( v23 != *((_DWORD **)&v38 + 1) && (int)*v23 > 0 )
        {
          v24 = *((_QWORD *)v23 + 1);
          *((_QWORD *)v23 + 1) = 0LL;
          *a4 = v24;
        }
      }
      WindowsDeleteString(v26);
      v26 = 0LL;
      std::vector<std::pair<int,ATL::CComBSTR>>::~vector<std::pair<int,ATL::CComBSTR>>((__int64)&v38);
      WindowsDeleteString(string);
      string = 0LL;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        511LL,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      result = v9;
    }
  }
  catch ( ... )
  {
    LODWORD(v46) = wil::details::in1diag3::Return_CaughtException(
                     retaddr,
                     (void *)0x254,
                     (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                     v10);
    return (unsigned int)v46;
  }
  return result;
}
