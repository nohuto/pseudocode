/*
 * XREFs of ??1CExtractIcon@@UAE@XZ @ 0x69968174
 * Callers:
 *     ??_GCExtractIcon@@UAEPAXI@Z @ 0x69968150 (--_GCExtractIcon@@UAEPAXI@Z.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CExtractIcon::~CExtractIcon(LPVOID *this)
{
  CoTaskMemFree(this[11]);
  this[11] = 0;
  CoTaskMemFree(this[9]);
  this[9] = 0;
  CoTaskMemFree(this[7]);
  this[7] = 0;
  CoTaskMemFree(this[5]);
  this[5] = 0;
  *this = &CExtractIconBase::`vftable'{for `IExtractIconA'};
  this[1] = &CDrvExtIconBase::`vftable'{for `IExtractIconW'};
}
