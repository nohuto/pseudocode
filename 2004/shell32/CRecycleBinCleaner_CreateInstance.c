/*
 * XREFs of CRecycleBinCleaner_CreateInstance @ 0x18035BCB0
 * Callers:
 *     <none>
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x180058170 (--2@YAPEAX_K@Z.c)
 *     ?QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z @ 0x18035BB50 (-QueryInterface@CRecycleBinCleaner@@UEAAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CRecycleBinCleaner@@UEAAKXZ @ 0x18035BBC0 (-Release@CRecycleBinCleaner@@UEAAKXZ.c)
 */

__int64 __fastcall CRecycleBinCleaner_CreateInstance(__int64 a1, const struct _GUID *a2, void **a3)
{
  unsigned int Interface; // edi
  CRecycleBinCleaner *v6; // rbx

  *a3 = 0LL;
  Interface = -2147024882;
  v6 = (CRecycleBinCleaner *)operator new(0x18uLL);
  if ( v6 )
  {
    *((_DWORD *)v6 + 2) = 1;
    *(_QWORD *)v6 = &CRecycleBinCleaner::`vftable';
  }
  else
  {
    v6 = 0LL;
  }
  if ( v6 )
  {
    Interface = CRecycleBinCleaner::QueryInterface(v6, a2, a3);
    CRecycleBinCleaner::Release(v6);
  }
  return Interface;
}
