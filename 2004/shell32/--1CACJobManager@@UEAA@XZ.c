/*
 * XREFs of ??1CACJobManager@@UEAA@XZ @ 0x1800E8B3C
 * Callers:
 *     ??_GCACJobManager@@UEAAPEAXI@Z @ 0x1800E8B00 (--_GCACJobManager@@UEAAPEAXI@Z.c)
 * Callees:
 *     <none>
 */

void __fastcall CACJobManager::~CACJobManager(CACJobManager *this)
{
  void *v2; // rcx
  void *v3; // rcx

  *(_QWORD *)this = &CACJobManager::`vftable';
  v2 = (void *)*((_QWORD *)this + 4);
  if ( v2 )
    CloseHandle(v2);
  v3 = (void *)*((_QWORD *)this + 5);
  if ( v3 )
    CloseHandle(v3);
}
