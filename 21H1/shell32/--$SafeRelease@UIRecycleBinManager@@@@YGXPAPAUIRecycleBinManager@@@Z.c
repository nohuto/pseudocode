/*
 * XREFs of ??$SafeRelease@UIRecycleBinManager@@@@YGXPAPAUIRecycleBinManager@@@Z @ 0x698FA517
 * Callers:
 *     ??1CBitBucket@@AAE@XZ @ 0x698FA45F (--1CBitBucket@@AAE@XZ.c)
 *     ??1CFSTransfer@@EAE@XZ @ 0x69C11CFF (--1CFSTransfer@@EAE@XZ.c)
 *     ??1CLocalRecycleBinPropDlg@@UAE@XZ @ 0x69C2624D (--1CLocalRecycleBinPropDlg@@UAE@XZ.c)
 * Callees:
 *     ?__empty_global_delete@@YAXPAXI@Z @ 0x698A8FD0 (-__empty_global_delete@@YAXPAXI@Z.c)
 *     ?Release@CRecycleBinManager@@UAGKXZ @ 0x69922B90 (-Release@CRecycleBinManager@@UAGKXZ.c)
 */

void __thiscall SafeRelease<IRecycleBinManager>(CRecycleBinManager **this)
{
  CRecycleBinManager *v1; // edx
  unsigned int (__stdcall *v2)(CRecycleBinManager *__hidden); // esi

  v1 = *this;
  *this = 0;
  if ( v1 )
  {
    v2 = *(unsigned int (__stdcall **)(CRecycleBinManager *__hidden))(*(_DWORD *)v1 + 8);
    if ( v2 == CRecycleBinManager::Release )
      CRecycleBinManager::Release(v1);
    else
      ((void (__thiscall *)(_DWORD, CRecycleBinManager *))v2)(*(_DWORD *)(*(_DWORD *)v1 + 8), v1);
  }
}
