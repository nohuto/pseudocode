/*
 * XREFs of ??1CDefaultProgramsMatches@@QEAA@XZ @ 0x18020C7C8
 * Callers:
 *     ??1CEnumHandlers@@AEAA@XZ @ 0x18020C808 (--1CEnumHandlers@@AEAA@XZ.c)
 * Callees:
 *     <none>
 */

void __fastcall CDefaultProgramsMatches::~CDefaultProgramsMatches(LPVOID *this)
{
  HKEY v2; // rcx

  CoTaskMemFree(*this);
  CoTaskMemFree(this[1]);
  CoTaskMemFree(this[2]);
  v2 = (HKEY)this[5];
  if ( v2 )
  {
    RegCloseKey(v2);
    this[5] = 0LL;
  }
}
