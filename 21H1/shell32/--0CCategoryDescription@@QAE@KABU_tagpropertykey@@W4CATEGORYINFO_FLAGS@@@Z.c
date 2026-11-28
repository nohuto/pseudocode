/*
 * XREFs of ??0CCategoryDescription@@QAE@KABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@@Z @ 0x69A7FE20
 * Callers:
 *     ?CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGORYINFO_FLAGS@@PAUIFilterCondition@@PBG4PAPAUICategoryDescription@@@Z @ 0x69A80A2C (-CreateCategoryDescriptionWithLayoutPattern@@YGJKABUtagPROPVARIANT@@ABU_tagpropertykey@@W4CATEGO.c)
 * Callees:
 *     <none>
 */

CCategoryDescription *__thiscall CCategoryDescription::CCategoryDescription(
        CCategoryDescription *this,
        unsigned int a2,
        const struct _tagpropertykey *a3,
        enum CATEGORYINFO_FLAGS a4)
{
  *((_DWORD *)this + 1) = 0;
  *((_DWORD *)this + 2) = 0;
  *((_DWORD *)this + 3) = a2;
  *((_DWORD *)this + 4) = a4;
  *(_DWORD *)this = &CCategoryDescription::`vftable';
  qmemcpy((char *)this + 20, a3, 0x14u);
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 1;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  return this;
}
