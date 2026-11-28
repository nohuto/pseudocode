/*
 * XREFs of ?_EnsureInstalledInputMethodsData@CInputMethodsData@@AEAAJXZ @ 0x1800FD340
 * Callers:
 *     ?Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z @ 0x1800F0CF0 (-Invoke@CLangugeInputMethodSetting@DataModel@SystemSettings@@MEAAJPEAUHWND__@@@Z.c)
 *     ?EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1800FCBA8 (-EnumerateInstalledInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 *     ?RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FD204 (-RemoveInputMehtod@CInputMethodsData@@QEAAJAEAUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 *     ?IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z @ 0x1800FD2BC (-IsRemovable@CInputMethodsData@@QEAA_NAEBUEXTENDED_INPUTMETHODDATATYPE@@@Z.c)
 * Callees:
 *     ?GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z @ 0x18005B904 (-GetResourceStringById@DataModel@SystemSettings@@YAJPEBGPEAPEAG@Z.c)
 *     ?Initialize@CSelectedInputMethodsData@@QEAAJXZ @ 0x1801E8744 (-Initialize@CSelectedInputMethodsData@@QEAAJXZ.c)
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x180239340 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall CInputMethodsData::_EnsureInstalledInputMethodsData(
        CInputMethodsData *this,
        __int64 a2,
        unsigned __int16 **a3)
{
  signed int v3; // edi
  wchar_t *v4; // rax
  wchar_t *v5; // rbx
  const wchar_t *v6; // r8
  CSelectedInputMethodsData *v7; // rsi
  void *v8; // rcx
  void *v9; // rcx
  LPVOID Source[4]; // [rsp+28h] [rbp-20h] BYREF

  v3 = 0;
  if ( !xmmword_180393860 )
  {
    Source[0] = 0LL;
    Source[1] = (LPVOID)-1LL;
    Source[2] = (LPVOID)-1LL;
    SystemSettings::DataModel::GetResourceStringById(
      (SystemSettings::DataModel *)L"SystemSettings_Language_UnavailableInputMethodName",
      (unsigned __int16 **)Source,
      a3);
    v4 = (wchar_t *)operator new(0x428uLL, (const struct std::nothrow_t *)&std::nothrow);
    v5 = v4;
    if ( v4 )
    {
      v6 = (const wchar_t *)::Source;
      *(_BYTE *)v4 = 1;
      *((_QWORD *)v4 + 130) = 0LL;
      *((_QWORD *)v4 + 131) = 0LL;
      *((_QWORD *)v4 + 132) = 0LL;
      wcscpy_s(v4 + 1, 0x105uLL, v6);
      v5[262] = 0;
      if ( Source[0] )
        wcscpy_s(v5 + 262, 0x100uLL, (const wchar_t *)Source[0]);
    }
    else
    {
      v5 = 0LL;
    }
    v3 = v5 == 0LL ? 0x8007000E : 0;
    if ( v5 )
    {
      v3 = CSelectedInputMethodsData::Initialize((CSelectedInputMethodsData *)v5);
      if ( v3 < 0 )
      {
        v9 = (void *)*((_QWORD *)v5 + 130);
        if ( v9 )
        {
          operator delete(v9);
          *((_QWORD *)v5 + 130) = 0LL;
          *((_QWORD *)v5 + 131) = 0LL;
          *((_QWORD *)v5 + 132) = 0LL;
        }
        operator delete(v5);
      }
      else
      {
        v7 = xmmword_180393860;
        xmmword_180393860 = 0LL;
        if ( v7 )
        {
          v8 = (void *)*((_QWORD *)v7 + 130);
          if ( v8 )
          {
            operator delete(v8);
            *((_QWORD *)v7 + 130) = 0LL;
            *((_QWORD *)v7 + 131) = 0LL;
            *((_QWORD *)v7 + 132) = 0LL;
          }
          operator delete(v7);
        }
        xmmword_180393860 = (CSelectedInputMethodsData *)v5;
      }
    }
    if ( Source[0] )
      CoTaskMemFree(Source[0]);
  }
  return (unsigned int)v3;
}
