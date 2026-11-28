/*
 * XREFs of ??0CSidResolver@@QAE@XZ @ 0x69963632
 * Callers:
 *     _CSidResolver_CreateInstance@12 @ 0x699635A0 (_CSidResolver_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CSidResolver *__thiscall CSidResolver::CSidResolver(CSidResolver *this)
{
  CSidResolver *result; // eax

  *((_DWORD *)this + 7) = -1;
  *(_DWORD *)this = &CSidResolver::`vftable'{for `IConvertToSidString'};
  *((_DWORD *)this + 3) = 0;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  result = this;
  *((_DWORD *)this + 1) = &CSidResolver::`vftable'{for `IResolveSidToUserName'};
  *((_DWORD *)this + 2) = 1;
  return result;
}
