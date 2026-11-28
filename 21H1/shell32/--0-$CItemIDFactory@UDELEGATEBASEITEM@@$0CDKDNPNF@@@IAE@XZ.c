/*
 * XREFs of ??0?$CItemIDFactory@UDELEGATEBASEITEM@@$0CDKDNPNF@@@IAE@XZ @ 0x69CBA3BE
 * Callers:
 *     ??0CDelegateFolderBaseNoUI@@QAE@XZ @ 0x69CBA3D6 (--0CDelegateFolderBaseNoUI@@QAE@XZ.c)
 * Callees:
 *     ??0IDispatch@@QAE@XZ @ 0x69A1D4EC (--0IDispatch@@QAE@XZ.c)
 */

IDispatch *__thiscall CItemIDFactory<DELEGATEBASEITEM,597942229>::CItemIDFactory<DELEGATEBASEITEM,597942229>(
        IDispatch *this)
{
  IDispatch *result; // eax

  IDispatch::IDispatch(this);
  this[1].__vftable = 0;
  result = this;
  this->__vftable = (IDispatch_vtbl *)&CItemIDFactory<DELEGATEBASEITEM,597942229>::`vftable';
  return result;
}
