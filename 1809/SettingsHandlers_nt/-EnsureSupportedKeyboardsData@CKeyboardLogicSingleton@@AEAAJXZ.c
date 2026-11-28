/*
 * XREFs of ?EnsureSupportedKeyboardsData@CKeyboardLogicSingleton@@AEAAJXZ @ 0x180040F50
 * Callers:
 *     ?EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSKeyboardNotification@@@DataModel@SystemSettings@@@Z @ 0x180041290 (-EnumerateSupportedKeyboards@CKeyboardLogicSingleton@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAU.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800189F0 (--2@YAPEAX_K@Z.c)
 *     ?Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800202FC (-Throw_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??$verify_hresult@J@wil@@YAJJ@Z @ 0x18008FC48 (--$verify_hresult@J@wil@@YAJJ@Z.c)
 *     ??0CSupportedInputMethodsData@@QEAA@PEBG@Z @ 0x180105DAC (--0CSupportedInputMethodsData@@QEAA@PEBG@Z.c)
 *     ?reset@?$unique_ptr@VCSupportedInputMethodsData@@U?$default_delete@VCSupportedInputMethodsData@@@std@@@std@@QEAAXPEAVCSupportedInputMethodsData@@@Z @ 0x180107FF4 (-reset@-$unique_ptr@VCSupportedInputMethodsData@@U-$default_delete@VCSupportedInputMethodsData@@.c)
 *     ?Initialize@CSupportedInputMethodsData@@QEAAJXZ @ 0x180229BBC (-Initialize@CSupportedInputMethodsData@@QEAAJXZ.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CKeyboardLogicSingleton::EnsureSupportedKeyboardsData(
        CKeyboardLogicSingleton *this,
        __int64 a2,
        __int64 a3,
        const char *a4)
{
  CSupportedInputMethodsData *v4; // rax
  int v5; // ebx
  __int64 result; // rax
  unsigned int v7; // eax
  wil::details::in1diag3 *retaddr; // [rsp+38h] [rbp+0h]

  try
  {
    if ( !*(&xmmword_1803E3050 + 1) )
    {
      v4 = (CSupportedInputMethodsData *)operator new(0x248uLL);
      if ( v4 )
        v4 = CSupportedInputMethodsData::CSupportedInputMethodsData(v4, (const unsigned __int16 *)lpString1);
      std::unique_ptr<CSupportedInputMethodsData>::reset(&xmmword_1803E3050 + 1, v4);
      v5 = CSupportedInputMethodsData::Initialize(*(&xmmword_1803E3050 + 1));
      if ( v5 < 0 )
      {
        std::unique_ptr<CSupportedInputMethodsData>::reset(&xmmword_1803E3050 + 1, 0LL);
        v7 = wil::verify_hresult<long>((unsigned int)v5);
        wil::details::in1diag3::Throw_Hr(
          retaddr,
          155LL,
          (__int64)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
          (const char *)v7);
        JUMPOUT(0x180040FEELL);
      }
    }
    result = 0LL;
  }
  catch ( ... )
  {
    return (unsigned int)wil::details::in1diag3::Return_CaughtException(
                           retaddr,
                           (void *)0xA1,
                           (unsigned int)"shell\\systemsettingsthreshold\\handlers\\internal\\keyboard\\keyboardlogicsingleton.cpp",
                           a4);
  }
  return result;
}
