/*
 * XREFs of ??0CMockLocalProvider@@QAE@XZ @ 0x69CAE062
 * Callers:
 *     _CMockLocalProvider_CreateInstance@12 @ 0x69CAE901 (_CMockLocalProvider_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CMockLocalProvider *__thiscall CMockLocalProvider::CMockLocalProvider(CMockLocalProvider *this)
{
  *(_DWORD *)this = &CMockLocalProvider::`vftable'{for `ILocalProvider'};
  *((_DWORD *)this + 1) = &CMockLocalProvider::`vftable'{for `ITypeAheadMockProvider'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
