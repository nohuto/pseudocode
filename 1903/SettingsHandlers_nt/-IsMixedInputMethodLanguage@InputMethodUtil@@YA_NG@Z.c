/*
 * XREFs of ?IsMixedInputMethodLanguage@InputMethodUtil@@YA_NG@Z @ 0x1800608F0
 * Callers:
 *     ?HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UEAAXAEAUSInputMethodNotification@@@Z @ 0x18013F070 (-HandleNotification@CLanguageInstalledInputMethodsCollectionSetting@DataModel@SystemSettings@@UE.c)
 * Callees:
 *     <none>
 */

bool __fastcall InputMethodUtil::IsMixedInputMethodLanguage(InputMethodUtil *this)
{
  _WORD *v1; // rax

  v1 = &unk_1802962B0;
  do
  {
    if ( *v1 == (_WORD)this )
      break;
    ++v1;
  }
  while ( v1 != (_WORD *)&unk_1802962C8 );
  return v1 != (_WORD *)&unk_1802962C8;
}
