/*
 * XREFs of ??1NewMenuExtIterator@@QAE@XZ @ 0x69C75FCB
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ?reset@?$unique_ptr@VCCoSimpleArrayIterator@@U?$default_delete@VCCoSimpleArrayIterator@@@wistd@@@wistd@@QAEXPAVCCoSimpleArrayIterator@@@Z @ 0x69C7C5D4 (-reset@-$unique_ptr@VCCoSimpleArrayIterator@@U-$default_delete@VCCoSimpleArrayIterator@@@wistd@@.c)
 *     ?reset@?$unique_ptr@VCMultiSzIteratorW@@U?$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QAEXPAVCMultiSzIteratorW@@@Z @ 0x69C7C5F2 (-reset@-$unique_ptr@VCMultiSzIteratorW@@U-$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QA.c)
 */

void __thiscall NewMenuExtIterator::~NewMenuExtIterator(NewMenuExtIterator *this)
{
  wistd::unique_ptr<CMultiSzIteratorW,wistd::default_delete<CMultiSzIteratorW>>::reset(0);
  wistd::unique_ptr<CCoSimpleArrayIterator,wistd::default_delete<CCoSimpleArrayIterator>>::reset(0);
}
