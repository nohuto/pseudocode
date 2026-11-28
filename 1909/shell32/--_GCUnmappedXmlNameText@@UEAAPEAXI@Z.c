/*
 * XREFs of ??_GCUnmappedXmlNameText@@UEAAPEAXI@Z @ 0x180467920
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CUnmappedXmlNameText::`scalar deleting destructor'(LPVOID *this, char a2)
{
  *this = &CUnmappedXmlNameText::`vftable';
  CoTaskMemFree(this[2]);
  CoTaskMemFree(this[3]);
  *this = &CComTaskContext::`vftable';
  if ( (a2 & 1) != 0 )
    operator delete(this);
  return this;
}
