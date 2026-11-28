/*
 * XREFs of ?ShouldFilterNonrelatedKeyboardLanguage@InputMethodUtil@@YA_NG@Z @ 0x180064E84
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x180146674 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     <none>
 */

bool __fastcall InputMethodUtil::ShouldFilterNonrelatedKeyboardLanguage(InputMethodUtil *this)
{
  _WORD *v1; // rax

  v1 = &unk_1802978C4;
  do
  {
    if ( *v1 == (_WORD)this )
      break;
    ++v1;
  }
  while ( v1 != (_WORD *)&unk_1802978C6 );
  return v1 != (_WORD *)&unk_1802978C6;
}
