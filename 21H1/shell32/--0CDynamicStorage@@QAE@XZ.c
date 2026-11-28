/*
 * XREFs of ??0CDynamicStorage@@QAE@XZ @ 0x69B9E185
 * Callers:
 *     _CDynamicStorage_CreateInstance@12 @ 0x69B9F190 (_CDynamicStorage_CreateInstance@12.c)
 * Callees:
 *     <none>
 */

CDynamicStorage *__thiscall CDynamicStorage::CDynamicStorage(CDynamicStorage *this)
{
  *(_DWORD *)this = &CDynamicStorage::`vftable'{for `IStorage'};
  *((_DWORD *)this + 1) = &CDynamicStorage::`vftable'{for `IDynamicStorage'};
  *((_DWORD *)this + 2) = &CDynamicStorage::`vftable'{for `IPersistStorage'};
  *((_DWORD *)this + 3) = 1;
  *((_DWORD *)this + 4) = 0;
  *((_DWORD *)this + 5) = 0;
  *((_DWORD *)this + 6) = 0;
  *((_DWORD *)this + 7) = 0;
  return this;
}
