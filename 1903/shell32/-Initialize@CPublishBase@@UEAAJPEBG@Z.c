/*
 * XREFs of ?Initialize@CPublishBase@@UEAAJPEBG@Z @ 0x180469DE0
 * Callers:
 *     ?Initialize@CPublishedItem@@UEAAJPEBG@Z @ 0x180469E50 (-Initialize@CPublishedItem@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedMessage@@UEAAJPEBG@Z @ 0x180469EA0 (-Initialize@CPublishedMessage@@UEAAJPEBG@Z.c)
 *     ?Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z @ 0x180469EE0 (-Initialize@CPublishedUsersFilesDescription@@UEAAJPEBG@Z.c)
 *     CDiscretionaryShareUser_CreateInstance @ 0x18046EB98 (CDiscretionaryShareUser_CreateInstance.c)
 * Callees:
 *     ??$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z @ 0x180035CF8 (--$_AllocStringWorker@VCTLocalAllocPolicy@@@@YAJPEAXKPEBG_K2PEAPEAG@Z.c)
 */

int __fastcall CPublishBase::Initialize(CPublishBase *this, const unsigned __int16 *a2)
{
  unsigned __int64 v3; // r9
  int result; // eax

  if ( !a2 )
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  v3 = -1LL;
  do
    ++v3;
  while ( a2[v3] );
  result = _AllocStringWorker<CTLocalAllocPolicy>((__int64)this, (__int64)a2, a2, v3, 1LL, (STRSAFE_LPWSTR *)this + 4);
  if ( result >= 0 )
    return PSCreateMemoryPropertyStore(&GUID_71604b0f_97b0_4764_8577_2f13e98a1422, (void **)this + 3);
  return result;
}
