/*
 * XREFs of ??0CMockHistoryProvider@@QAE@XZ @ 0x69CAE037
 * Callers:
 *     _CMockHistoryProvider_CreateInstance@12 @ 0x69CAE890 (_CMockHistoryProvider_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CMockHistoryProvider *__thiscall CMockHistoryProvider::CMockHistoryProvider(CMockHistoryProvider *this)
{
  *(_DWORD *)this = &CMockHistoryProvider::`vftable'{for `ITypeAheadSearchHistoryProvider'};
  *((_DWORD *)this + 1) = &CMockHistoryProvider::`vftable'{for `ITypeAheadMockProvider'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  return this;
}
