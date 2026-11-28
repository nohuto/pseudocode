/*
 * XREFs of ?InitDeletedItem@@YAJPEBG0PEAUtagDELETEDITEM@@@Z @ 0x1801EDAF0
 * Callers:
 *     ?DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z @ 0x1802ED5E8 (-DataEntryToIDList@CBitBucket@@IEAAPEAU_ITEMID_CHILD@@PEBUtagDELETEDITEM@@@Z.c)
 *     ?_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z @ 0x1802F1498 (-_ValidateItem@CBitBucket@@CAJPEFBU_ITEMIDLIST_RELATIVE@@PEAPEAUtagDELETEDITEM@@@Z.c)
 *     ?GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z @ 0x1804707B0 (-GetFileData@CRecycleBinBase@@UEAAJPEBGPEAUtagDELETEDITEM@@@Z.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x1800854E0 (--$_AllocStringWorker@VCTCoAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 *     ?UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z @ 0x1801F0778 (-UnInitDeletedItem@@YAXPEAUtagDELETEDITEM@@@Z.c)
 */

__int64 __fastcall InitDeletedItem(const unsigned __int16 *a1, const unsigned __int16 *a2, struct tagDELETEDITEM *a3)
{
  unsigned __int64 v3; // rdi
  char **v4; // r14
  int v7; // ebx
  unsigned __int64 v8; // r9
  __int64 v10; // [rsp+20h] [rbp-28h]

  v3 = -1LL;
  *((_QWORD *)a3 + 2) = 0LL;
  v4 = (char **)((char *)a3 + 24);
  *((_QWORD *)a3 + 3) = 0LL;
  v7 = 0;
  if ( a1 )
  {
    v8 = -1LL;
    do
      ++v8;
    while ( a1[v8] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a1, v8, v10, (char **)a3 + 2);
    if ( v7 < 0 )
      goto LABEL_9;
  }
  if ( a2 )
  {
    do
      ++v3;
    while ( a2[v3] );
    v7 = _AllocStringWorker<CTCoAllocPolicy>((__int64)a1, (__int64)a2, a2, v3, v10, v4);
  }
  if ( v7 < 0 )
LABEL_9:
    UnInitDeletedItem(a3);
  return (unsigned int)v7;
}
