/*
 * XREFs of ?ShouldFilterNonrelatedKeyboardLanguage@InputMethodUtil@@YA_NG@Z @ 0x180064994
 * Callers:
 *     ?EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@?$CSingletonHelper@AEAUSInputMethodNotification@@@DataModel@SystemSettings@@@Z @ 0x1801458F4 (-EnumerateSupportedInputMethods@CInputMethodsData@@QEAAJPEAVCCallback@-$CSingletonHelper@AEAUSIn.c)
 * Callees:
 *     <none>
 */

bool __fastcall InputMethodUtil::ShouldFilterNonrelatedKeyboardLanguage(InputMethodUtil *this)
{
  _WORD *v1; // rax

  v1 = &unk_180296794;
  do
  {
    if ( *v1 == (_WORD)this )
      break;
    ++v1;
  }
  while ( v1 != (_WORD *)&unk_180296796 );
  return v1 != (_WORD *)&unk_180296796;
}
