/*
 * XREFs of ??1ATTRIBUTEVALUE@@QEAA@XZ @ 0x18028A990
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

void __fastcall ATTRIBUTEVALUE::~ATTRIBUTEVALUE(LPVOID *this)
{
  if ( *(_DWORD *)this == 4 )
    CoTaskMemFree(this[1]);
}
