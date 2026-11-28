/*
 * XREFs of ??1CMCJobManager@@QAE@XZ @ 0x69C3CDCE
 * Callers:
 *     ??1CMultiComplete@@AAE@XZ @ 0x69C3CF0C (--1CMultiComplete@@AAE@XZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 *     ?Stop@CJobInfo@@QAEXXZ @ 0x69C3DEE6 (-Stop@CJobInfo@@QAEXXZ.c)
 */

void __thiscall CMCJobManager::~CMCJobManager(HANDLE *this)
{
  int v2; // eax
  bool v3; // zf

  --g_cMCObjects;
  CJobInfo::Stop((CJobInfo *)this);
  CJobInfo::Stop((CJobInfo *)(this + 4));
  CoTaskMemFree(this[8]);
  v2 = g_cMCObjects - 1;
  this[4] = &CJobInfo::`vftable';
  v3 = this[7] == 0;
  g_cMCObjects = v2;
  if ( !v3 )
  {
    CloseHandle(this[7]);
    this[7] = 0;
    v2 = g_cMCObjects;
  }
  v3 = this[3] == 0;
  *this = &CJobInfo::`vftable';
  g_cMCObjects = v2 - 1;
  if ( !v3 )
  {
    CloseHandle(this[3]);
    this[3] = 0;
  }
}
