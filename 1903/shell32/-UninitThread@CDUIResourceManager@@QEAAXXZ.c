/*
 * XREFs of ?UninitThread@CDUIResourceManager@@QEAAXXZ @ 0x1804E61AC
 * Callers:
 *     ??1COperationStatusService@@EEAA@XZ @ 0x1802D1324 (--1COperationStatusService@@EEAA@XZ.c)
 *     ??1CStatusBarModuleInner@@UEAA@XZ @ 0x1803F8F18 (--1CStatusBarModuleInner@@UEAA@XZ.c)
 *     ??1CDetailsContainer@@UEAA@XZ @ 0x1803F9FD0 (--1CDetailsContainer@@UEAA@XZ.c)
 *     ??_ECheckboxContentElement@@UEAAPEAXI@Z @ 0x18043F810 (--_ECheckboxContentElement@@UEAAPEAXI@Z.c)
 *     ??_ECheckboxElement@@UEAAPEAXI@Z @ 0x18043F880 (--_ECheckboxElement@@UEAAPEAXI@Z.c)
 *     ??1IndividualConflictsDialogHWNDElement@@UEAA@XZ @ 0x1804432C0 (--1IndividualConflictsDialogHWNDElement@@UEAA@XZ.c)
 *     ??1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ @ 0x180551648 (--1BannerContainer@Banners@FileExplorer@Windows@Microsoft@@UEAA@XZ.c)
 * Callees:
 *     ?_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ @ 0x1800206EC (-_GetRefCountedParserForThread@CDUIResourceManager@@AEBAPEAUREFCOUNTEDPARSER@1@XZ.c)
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180049FC0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_UnregisterElements@CDUIResourceManager@@AEAAXI@Z @ 0x1804E62D8 (-_UnregisterElements@CDUIResourceManager@@AEAAXI@Z.c)
 */

void __fastcall CDUIResourceManager::UninitThread(DWORD *this)
{
  struct CDUIResourceManager::REFCOUNTEDPARSER *RefCountedParserForThread; // rax
  __int64 v3; // rcx
  struct CDUIResourceManager::REFCOUNTEDPARSER *v4; // rdi
  bool v5; // zf
  unsigned int v6; // edx

  RefCountedParserForThread = CDUIResourceManager::_GetRefCountedParserForThread((CDUIResourceManager *)this);
  v4 = RefCountedParserForThread;
  if ( RefCountedParserForThread )
  {
    v5 = (*((_DWORD *)RefCountedParserForThread + 2))-- == 1;
    if ( v5 )
    {
      DirectUI::DUIXmlParser::Destroy(*(DirectUI::DUIXmlParser **)RefCountedParserForThread);
      CZeroInitNew::operator delete(v4);
      TlsSetValue(this[4], 0LL);
    }
  }
  UnInitThread(v3);
  AcquireSRWLockExclusive((PSRWLOCK)this);
  v5 = this[3]-- == 1;
  if ( v5 )
  {
    TlsFree(this[4]);
    v6 = this[14];
    this[4] = -1;
    CDUIResourceManager::_UnregisterElements((CDUIResourceManager *)this, v6);
    UnInitProcessPriv(&_ImageBase);
  }
  ReleaseSRWLockExclusive((PSRWLOCK)this);
}
