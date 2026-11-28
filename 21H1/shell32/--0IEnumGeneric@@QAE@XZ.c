/*
 * XREFs of ??0IEnumGeneric@@QAE@XZ @ 0x69CBC69B
 * Callers:
 *     ??0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z @ 0x69CBC618 (--0CStandardEnum@@QAE@ABU_GUID@@HHHPAXP6GX1PBXK@Z@Z.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

IEnumGeneric *__thiscall IEnumGeneric::IEnumGeneric(IEnumGeneric *this)
{
  IDispatch::IDispatch((IDispatch *)this);
  *(_DWORD *)this = &IEnumGeneric::`vftable';
  return this;
}
