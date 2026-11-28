/*
 * XREFs of ?CreateInstance@CCoreKeyboardHandler@@SAJPEAPEAV1@@Z @ 0x18008F920
 * Callers:
 *     ?_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z @ 0x18008D200 (-_InstallInputMethodForLanguage@CLanguagesHubData@@IEAAJPEBG@Z.c)
 * Callees:
 *     ??2@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x18001D834 (--2@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     ??1_AutoDeleteChore@Custom@@QEAA@XZ @ 0x18008D1B8 (--1_AutoDeleteChore@Custom@@QEAA@XZ.c)
 *     ??0CCoreKeyboardHandler@@IEAA@XZ @ 0x18008EE34 (--0CCoreKeyboardHandler@@IEAA@XZ.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x1800ACD48 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800ACD68 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CCoreKeyboardHandler::CreateInstance(struct CCoreKeyboardHandler **a1)
{
  CCoreKeyboardHandler *v2; // rax
  struct CCoreKeyboardHandler *v3; // rdi
  int LastError; // ebx
  __int64 v5; // rdx
  const char *v6; // r9
  int v8; // [rsp+20h] [rbp-38h]
  wil::details::in1diag3 *retaddr; // [rsp+58h] [rbp+0h]
  CCoreKeyboardHandler *v10; // [rsp+60h] [rbp+8h] BYREF

  *a1 = 0LL;
  v2 = (CCoreKeyboardHandler *)operator new(0x30uLL, (const struct std::nothrow_t *)&std::nothrow);
  v10 = v2;
  if ( v2 )
    v3 = CCoreKeyboardHandler::CCoreKeyboardHandler(v2);
  else
    v3 = 0LL;
  v10 = v3;
  if ( v3 )
  {
    v8 = 0;
    if ( (unsigned int)SHQueueUserWorkItem(CCoreKeyboardHandler::InitializationThreadProc, v3, 0LL, 0LL) )
      LastError = 0;
    else
      LastError = wil::details::in1diag3::Return_GetLastError(
                    retaddr,
                    (void *)0x47,
                    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
                    v6);
    if ( LastError >= 0 )
    {
      v10 = 0LL;
      *a1 = v3;
      LastError = 0;
      goto LABEL_13;
    }
    v5 = 56LL;
  }
  else
  {
    LastError = -2147024882;
    v5 = 54LL;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    (void *)v5,
    (unsigned int)"onecore\\shell\\cpls\\internationalsettings\\languagedatalib\\corekeyboardhandler.cpp",
    (const char *)(unsigned int)LastError,
    v8);
LABEL_13:
  Custom::_AutoDeleteChore::~_AutoDeleteChore((Custom::_AutoDeleteChore *)&v10);
  return (unsigned int)LastError;
}
