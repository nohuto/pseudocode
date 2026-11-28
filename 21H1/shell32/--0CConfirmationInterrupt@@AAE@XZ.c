/*
 * XREFs of ??0CConfirmationInterrupt@@AAE@XZ @ 0x69BD0E96
 * Callers:
 *     ?s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z @ 0x69BD68AA (-s_CreateInstance@CConfirmationInterrupt@@SGJPBUCONFIRMOP@@ABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

CConfirmationInterrupt *__thiscall CConfirmationInterrupt::CConfirmationInterrupt(CConfirmationInterrupt *this)
{
  CConfirmationInterrupt *result; // eax

  *((_DWORD *)this + 7) = 8;
  *((_DWORD *)this + 8) = 8;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  result = this;
  *(_DWORD *)this = &CConfirmationInterrupt::`vftable'{for `IConfirmationInterrupt'};
  *((_DWORD *)this + 1) = &CConfirmationInterrupt::`vftable'{for `IConfirmationDetails'};
  *((_DWORD *)this + 2) = 1;
  return result;
}
