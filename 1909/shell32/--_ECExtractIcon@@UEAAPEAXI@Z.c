/*
 * XREFs of ??_ECExtractIcon@@UEAAPEAXI@Z @ 0x1800F83E0
 * Callers:
 *     <none>
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180106094 (--3@YAXPEAX_K@Z.c)
 */

LPVOID *__fastcall CExtractIcon::`vector deleting destructor'(LPVOID *this, char a2)
{
  CoTaskMemFree(this[11]);
  this[11] = 0LL;
  CoTaskMemFree(this[9]);
  this[9] = 0LL;
  CoTaskMemFree(this[7]);
  this[7] = 0LL;
  CoTaskMemFree(this[5]);
  this[5] = 0LL;
  *this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  this[1] = &CExtractIconBase::`vftable'{for `IExtractIconW'};
  if ( (a2 & 1) != 0 )
    operator delete(this, 0x68uLL);
  return this;
}
