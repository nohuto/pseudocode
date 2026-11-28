/*
 * XREFs of ??1COpenMetadataProp@@QAE@XZ @ 0x69C4BD49
 * Callers:
 *     ?_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z @ 0x69C4FC1B (-_ProcessElement@XmlToPropsEngine@@IAEJPBUXMLPROP_ITEM@@H@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall COpenMetadataProp::~COpenMetadataProp(LPVOID *this)
{
  CoTaskMemFree(*this);
  *this = 0;
  *((_WORD *)this + 2) = 31;
}
