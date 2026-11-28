/*
 * XREFs of ??0CRecycleBinManager@@AAE@XZ @ 0x69B9823E
 * Callers:
 *     ?_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z @ 0x69B98F30 (-_CompactAndPurgeThread@CRecycleBinManager@@CGKPAX@Z.c)
 * Callees:
 *     <none>
 */

CRecycleBinManager *__thiscall CRecycleBinManager::CRecycleBinManager(CRecycleBinManager *this)
{
  *(_DWORD *)this = &CRecycleBinManager::`vftable'{for `IRecycleBinManager'};
  *((_DWORD *)this + 11) = 0;
  *((_DWORD *)this + 1) = &CRecycleBinManager::`vftable'{for `ISetFileChangeSourceInfo'};
  *((_DWORD *)this + 2) = 1;
  *((_DWORD *)this + 12) = 0;
  *((_DWORD *)this + 8) = 0;
  *((_DWORD *)this + 9) = 0;
  *((_DWORD *)this + 10) = 0;
  return this;
}
