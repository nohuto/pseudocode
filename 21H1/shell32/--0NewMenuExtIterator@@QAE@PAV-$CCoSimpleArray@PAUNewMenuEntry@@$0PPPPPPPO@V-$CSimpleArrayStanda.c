/*
 * XREFs of ??0NewMenuExtIterator@@QAE@PAV?$CCoSimpleArray@PAUNewMenuEntry@@$0PPPPPPPO@V?$CSimpleArrayStandardCompareHelper@PAUNewMenuEntry@@@@@@PBG@Z @ 0x69C75D73
 * Callers:
 *     ?_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z @ 0x69C7B6FE (-_InitMenuPopup@CNewMenu@@AAEHPAUHMENU__@@@Z.c)
 * Callees:
 *     ??2@YAPAXIABUnothrow_t@std@@@Z @ 0x6997C03D (--2@YAPAXIABUnothrow_t@std@@@Z.c)
 *     ?reset@?$unique_ptr@VCCoSimpleArrayIterator@@U?$default_delete@VCCoSimpleArrayIterator@@@wistd@@@wistd@@QAEXPAVCCoSimpleArrayIterator@@@Z @ 0x69C7C5D4 (-reset@-$unique_ptr@VCCoSimpleArrayIterator@@U-$default_delete@VCCoSimpleArrayIterator@@@wistd@@.c)
 *     ?reset@?$unique_ptr@VCMultiSzIteratorW@@U?$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QAEXPAVCMultiSzIteratorW@@@Z @ 0x69C7C5F2 (-reset@-$unique_ptr@VCMultiSzIteratorW@@U-$default_delete@VCMultiSzIteratorW@@@wistd@@@wistd@@QA.c)
 */

_DWORD *__thiscall NewMenuExtIterator::NewMenuExtIterator(_DWORD *this, int a2, int a3)
{
  _DWORD *v4; // ecx
  _DWORD *v5; // ecx

  *this = 0;
  this[1] = 0;
  v4 = operator new(0xCu);
  if ( v4 )
  {
    v4[1] = 0;
    v4[2] = 0;
    if ( a2 )
    {
      *v4 = a2;
      v4[2] = *(_DWORD *)(a2 + 4);
    }
  }
  else
  {
    v4 = 0;
  }
  wistd::unique_ptr<CCoSimpleArrayIterator,wistd::default_delete<CCoSimpleArrayIterator>>::reset(v4);
  wistd::unique_ptr<CCoSimpleArrayIterator,wistd::default_delete<CCoSimpleArrayIterator>>::reset(0);
  v5 = operator new(4u);
  if ( v5 )
    *v5 = a3;
  else
    v5 = 0;
  wistd::unique_ptr<CMultiSzIteratorW,wistd::default_delete<CMultiSzIteratorW>>::reset(v5);
  wistd::unique_ptr<CMultiSzIteratorW,wistd::default_delete<CMultiSzIteratorW>>::reset(0);
  return this;
}
