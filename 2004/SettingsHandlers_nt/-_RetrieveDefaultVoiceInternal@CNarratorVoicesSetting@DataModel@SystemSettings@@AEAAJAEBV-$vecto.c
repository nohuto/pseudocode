/*
 * XREFs of ?_RetrieveDefaultVoiceInternal@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJAEBV?$vector@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@V?$allocator@V?$ComPtr@UIVoiceInformation@SpeechSynthesis@Media@Windows@@@WRL@Microsoft@@@std@@@std@@PEBGPEAPEAG@Z @ 0x1800749DC
 * Callers:
 *     ?_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z @ 0x1800747D8 (-_RetrieveDefaultVoice@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAJPEAPEAG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18000E2F4 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?AtlThrowImpl@ATL@@YAXJ@Z @ 0x1800119EC (-AtlThrowImpl@ATL@@YAXJ@Z.c)
 *     ?Append@CComBSTR@ATL@@QEAAJPEBG@Z @ 0x180071E60 (-Append@CComBSTR@ATL@@QEAAJPEBG@Z.c)
 *     ?_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z @ 0x1800744AC (-_ComputeLocaleMatchScore@CNarratorVoicesSetting@DataModel@SystemSettings@@AEAAHPEBG0@Z.c)
 *     ?push_back@?$vector@U?$pair@HVCComBSTR@ATL@@@std@@V?$allocator@U?$pair@HVCComBSTR@ATL@@@std@@@2@@std@@QEAAX$$QEAU?$pair@HVCComBSTR@ATL@@@2@@Z @ 0x180078ED8 (-push_back@-$vector@U-$pair@HVCComBSTR@ATL@@@std@@V-$allocator@U-$pair@HVCComBSTR@ATL@@@std@@@2@.c)
 *     _guard_dispatch_icall_nop @ 0x18023BA10 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=12
__int64 __fastcall SystemSettings::DataModel::CNarratorVoicesSetting::_RetrieveDefaultVoiceInternal(
        HSTRING a1,
        __int64 a2,
        char *a3,
        _QWORD *a4)
{
  char *v5; // r15
  int v7; // r12d
  HRESULT v8; // eax
  unsigned __int32 v9; // ebx
  const char *v10; // r9
  __int64 result; // rax
  _QWORD *v12; // rdi
  _QWORD *v13; // rsi
  __int64 v14; // r14
  char *StringRawBuffer; // rax
  SystemSettings::DataModel::CNarratorVoicesSetting *v16; // rcx
  int matched; // r15d
  __int64 v18; // rbx
  PCWSTR v19; // rax
  __int64 v20; // rcx
  const unsigned __int16 *v21; // rax
  int v22; // eax
  CHAR *v23; // rbx
  __int64 v24; // rcx
  UINT v25; // eax
  __int128 v26; // rdi
  _DWORD *v27; // r9
  _DWORD *v28; // r8
  __int64 v29; // rax
  __int64 i; // rbx
  HSTRING v31; // [rsp+20h] [rbp-108h] BYREF
  __int64 v32; // [rsp+28h] [rbp-100h] BYREF
  __int64 v33; // [rsp+30h] [rbp-F8h] BYREF
  HSTRING v34; // [rsp+38h] [rbp-F0h] BYREF
  HSTRING v35; // [rsp+40h] [rbp-E8h] BYREF
  int v36; // [rsp+48h] [rbp-E0h]
  int v37; // [rsp+4Ch] [rbp-DCh]
  BSTR bstr; // [rsp+50h] [rbp-D8h] BYREF
  __int128 v39; // [rsp+60h] [rbp-C8h]
  int v40; // [rsp+70h] [rbp-B8h] BYREF
  BSTR bstrString; // [rsp+78h] [rbp-B0h]
  __int128 v42; // [rsp+80h] [rbp-A8h] BYREF
  __int64 v43; // [rsp+90h] [rbp-98h]
  _QWORD *v44; // [rsp+98h] [rbp-90h]
  _DWORD *v45; // [rsp+A0h] [rbp-88h]
  _DWORD *v46; // [rsp+A8h] [rbp-80h]
  __int64 v47; // [rsp+B0h] [rbp-78h]
  __int128 v48; // [rsp+C0h] [rbp-68h]
  __int64 v49; // [rsp+D0h] [rbp-58h]
  __int128 v50; // [rsp+E0h] [rbp-48h]
  __int128 v51; // [rsp+F0h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+128h] [rbp+0h]
  HSTRING string; // [rsp+130h] [rbp+8h] BYREF
  char *v54; // [rsp+140h] [rbp+18h]

  v54 = a3;
  string = a1;
  v49 = -2LL;
  v5 = a3;
  v7 = 0;
  v37 = 0;
  try
  {
    WindowsDeleteString(0LL);
    string = 0LL;
    v8 = WindowsCreateString(L"NarratorTuned", 0xDu, &string);
    v9 = v8;
    if ( v8 >= 0 )
    {
      *a4 = 0LL;
      v42 = 0LL;
      v43 = 0LL;
      v35 = 0LL;
      v12 = *(_QWORD **)a2;
      v13 = *(_QWORD **)(a2 + 8);
      while ( 1 )
      {
        v44 = v12;
        if ( v12 == v13 )
          break;
        v14 = *v12;
        *(_QWORD *)&v39 = v14;
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 8LL))(v14);
        WindowsDeleteString(0LL);
        v34 = 0LL;
        if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 64LL))(v14, &v34) >= 0 )
        {
          StringRawBuffer = (char *)WindowsGetStringRawBuffer(v34, 0LL);
          matched = SystemSettings::DataModel::CNarratorVoicesSetting::_ComputeLocaleMatchScore(
                      v16,
                      v5,
                      StringRawBuffer);
          v36 = matched;
          v33 = 0LL;
          if ( (**(int (__fastcall ***)(__int64, GUID *, __int64 *))v14)(
                 v14,
                 &GUID_f0626d83_e091_4e62_945d_aad32eed512a,
                 &v33) >= 0 )
          {
            v32 = 0LL;
            if ( (*(int (__fastcall **)(__int64, __int64 *))(*(_QWORD *)v33 + 56LL))(v33, &v32) >= 0 )
            {
              v18 = v32;
              WindowsDeleteString(0LL);
              v31 = 0LL;
              if ( (*(int (__fastcall **)(__int64, HSTRING, HSTRING *))(*(_QWORD *)v18 + 48LL))(v18, string, &v31) >= 0 )
              {
                v19 = WindowsGetStringRawBuffer(v31, 0LL);
                if ( *v19 == 49 && !v19[1] )
                  v36 = ++matched;
              }
              WindowsDeleteString(v31);
              v31 = 0LL;
            }
            v20 = v32;
            if ( v32 )
            {
              v32 = 0LL;
              (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
            }
          }
          WindowsDeleteString(v35);
          v35 = 0LL;
          if ( (*(int (__fastcall **)(__int64, HSTRING *))(*(_QWORD *)v14 + 72LL))(v14, &v35) >= 0 )
          {
            bstr = 0LL;
            v21 = (const unsigned __int16 *)WindowsGetStringRawBuffer(v35, 0LL);
            v22 = ATL::CComBSTR::Append(&bstr, v21);
            v23 = (CHAR *)bstr;
            if ( v22 >= 0 )
            {
              v40 = matched;
              if ( bstr )
              {
                v25 = SysStringByteLen(bstr);
                bstrString = SysAllocStringByteLen(v23, v25);
                if ( !bstrString )
                  ATL::AtlThrowImpl(-2147024882);
              }
              else
              {
                bstrString = 0LL;
              }
              v7 |= 1u;
              v37 = v7;
              std::vector<std::pair<int,ATL::CComBSTR>>::push_back(&v42, &v40);
              SysFreeString(bstrString);
            }
            SysFreeString((BSTR)v23);
          }
          v24 = v33;
          if ( v33 )
          {
            v33 = 0LL;
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v24 + 16LL))(v24);
          }
          v5 = v54;
        }
        WindowsDeleteString(v34);
        v34 = 0LL;
        *(_QWORD *)&v39 = 0LL;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
        ++v12;
      }
      v26 = v42;
      v27 = (_DWORD *)v42;
      v45 = (_DWORD *)v42;
      v28 = (_DWORD *)v42;
      v46 = (_DWORD *)v42;
      if ( (_QWORD)v42 != *((_QWORD *)&v42 + 1) )
      {
        while ( 1 )
        {
          v27 += 4;
          v45 = v27;
          if ( v27 == *((_DWORD **)&v42 + 1) )
            break;
          LODWORD(v39) = *v27;
          *((_QWORD *)&v39 + 1) = v27 + 2;
          v50 = v39;
          LODWORD(v48) = *v28;
          *((_QWORD *)&v48 + 1) = v28 + 2;
          v51 = v48;
          if ( (int)v48 < (int)v39 )
            v28 = v27;
          v46 = v28;
        }
        if ( v28 != *((_DWORD **)&v42 + 1) && (int)*v28 > 0 )
        {
          v29 = *((_QWORD *)v28 + 1);
          *((_QWORD *)v28 + 1) = 0LL;
          *a4 = v29;
        }
      }
      WindowsDeleteString(v35);
      v35 = 0LL;
      if ( (_QWORD)v26 )
      {
        for ( i = v26; ; i += 16LL )
        {
          v47 = i;
          if ( i == *((_QWORD *)&v26 + 1) )
            break;
          SysFreeString(*(BSTR *)(i + 8));
        }
        operator delete((void *)v26);
        v42 = 0LL;
        v43 = 0LL;
      }
      WindowsDeleteString(string);
      string = 0LL;
      result = 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        (void *)0x1FE,
        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
        (const char *)(unsigned int)v8);
      WindowsDeleteString(string);
      string = 0LL;
      result = v9;
    }
  }
  catch ( ... )
  {
    LODWORD(string) = wil::details::in1diag3::Return_CaughtException(
                        retaddr,
                        (void *)0x253,
                        (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\accessibility\\lib\\narrator.cpp",
                        v10);
    return (unsigned int)string;
  }
  return result;
}
