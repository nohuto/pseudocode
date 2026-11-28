/*
 * XREFs of ??0ATManager@@QEAA@XZ @ 0x1801E1A80
 * Callers:
 *     ?GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z @ 0x1801E534C (-GetTempValue@StartList@@AEAAXPEAGI0IAEAVCRegKey@ATL@@@Z.c)
 * Callees:
 *     ??0StartList@@QEAA@H@Z @ 0x1801E29F4 (--0StartList@@QEAA@H@Z.c)
 */

ATManager *__fastcall ATManager::ATManager(ATManager *this)
{
  __int64 v1; // rcx

  StartList::StartList(this, 1);
  *(_DWORD *)(v1 + 344) = 10;
  *(_QWORD *)(v1 + 304) = 0LL;
  *(_QWORD *)(v1 + 312) = 0LL;
  *(_QWORD *)(v1 + 320) = 0LL;
  *(_QWORD *)(v1 + 328) = 0LL;
  *(_QWORD *)(v1 + 336) = 0LL;
  return (ATManager *)v1;
}
