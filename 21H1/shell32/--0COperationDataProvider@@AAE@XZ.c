/*
 * XREFs of ??0COperationDataProvider@@AAE@XZ @ 0x69B1AF04
 * Callers:
 *     ?s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z @ 0x69B2CE64 (-s_CreateInstance@COperationDataProvider@@SGJABU_GUID@@PAPAX@Z.c)
 * Callees:
 *     <none>
 */

COperationDataProvider *__thiscall COperationDataProvider::COperationDataProvider(COperationDataProvider *this)
{
  *(_DWORD *)this = &COperationDataProvider::`vftable'{for `IOperationDataReader'};
  *((_DWORD *)this + 1) = &COperationDataProvider::`vftable'{for `IOperationDataWriter'};
  *((_DWORD *)this + 2) = 1;
  InitializeCriticalSection((LPCRITICAL_SECTION)((char *)this + 12));
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 4;
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 13) = 0;
  *((_DWORD *)this + 14) = 0;
  *((_DWORD *)this + 15) = 0;
  *((_DWORD *)this + 16) = 0;
  *((_DWORD *)this + 17) = 0;
  *((_DWORD *)this + 18) = 0;
  *((_DWORD *)this + 19) = 0;
  *((_DWORD *)this + 20) = 0;
  *((_DWORD *)this + 21) = 0;
  *((_DWORD *)this + 22) = 0;
  *((_DWORD *)this + 23) = 0;
  *((_DWORD *)this + 24) = 0;
  *((_DWORD *)this + 25) = 0;
  return this;
}
