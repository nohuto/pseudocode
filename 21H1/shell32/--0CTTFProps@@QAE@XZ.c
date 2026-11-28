/*
 * XREFs of ??0CTTFProps@@QAE@XZ @ 0x69BBB7DC
 * Callers:
 *     ?_CreateCFontProps@CFontPropertySetStg@@AAEJPBG@Z @ 0x69BBC61C (-_CreateCFontProps@CFontPropertySetStg@@AAEJPBG@Z.c)
 * Callees:
 *     <none>
 */

CTTFProps *__thiscall CTTFProps::CTTFProps(CTTFProps *this)
{
  CTTFProps *result; // eax

  *((_DWORD *)this + 1) = -1;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 2) = 0;
  result = this;
  *(_DWORD *)this = &CTTFProps::`vftable';
  return result;
}
