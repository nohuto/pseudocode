/*
 * XREFs of ??0CExtractIcon@@QAE@XZ @ 0x69955AF5
 * Callers:
 *     _SHCreateDefaultExtractIcon@8 @ 0x69955A60 (_SHCreateDefaultExtractIcon@8.c)
 * Callees:
 *     <none>
 */

CExtractIcon *__thiscall CExtractIcon::CExtractIcon(CExtractIcon *this)
{
  CExtractIcon *result; // eax

  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 6) = -1;
  *((_DWORD *)this + 8) = -1;
  *((_DWORD *)this + 10) = -1;
  *((_DWORD *)this + 12) = -1;
  result = this;
  *(_DWORD *)this = &CExtractIcon::`vftable'{for `IExtractIconA'};
  *((_DWORD *)this + 1) = &CExtractIcon::`vftable'{for `IExtractIconW'};
  *((_DWORD *)this + 3) = &CExtractIcon::`vftable';
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 11) = 0;
  return result;
}
