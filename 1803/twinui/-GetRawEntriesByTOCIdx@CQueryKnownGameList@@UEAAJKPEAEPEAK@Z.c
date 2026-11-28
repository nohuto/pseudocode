/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x180036790
 * Callers:
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180036390 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x180020E44 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z @ 0x1800368D0 (-GetTOCByIndex@CQueryKnownGameList@@UEAAJKPEAUCookedKGLTableOfContents@KnownGameList@@@Z.c)
 *     __security_check_cookie @ 0x180057920 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x180065F90 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x18009969C (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        _RTL_CRITICAL_SECTION *this,
        unsigned int a2,
        unsigned __int8 *a3,
        unsigned int *a4)
{
  _RTL_CRITICAL_SECTION *v8; // rbp
  __int64 (__fastcall *v9)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *); // rax
  int TOCByIndex; // eax
  unsigned int LastError; // ebx
  bool v12; // cf
  const char *v14; // r9
  __int64 v15; // rdx
  __int64 v16; // rdx
  DWORD NumberOfBytesRead; // [rsp+30h] [rbp-58h] BYREF
  __int64 v18; // [rsp+38h] [rbp-50h]
  _RTL_CRITICAL_SECTION *v19; // [rsp+40h] [rbp-48h]
  _BYTE v20[8]; // [rsp+48h] [rbp-40h] BYREF
  LONG lDistanceToMove; // [rsp+50h] [rbp-38h]
  unsigned int v22; // [rsp+54h] [rbp-34h]
  wil::details::in1diag3 *retaddr; // [rsp+88h] [rbp+0h]

  v18 = -2LL;
  if ( !a3 )
  {
    v15 = 561LL;
LABEL_18:
    LastError = -2147467261;
LABEL_20:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v15,
      (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      (const char *)LastError);
    return LastError;
  }
  if ( !a4 )
  {
    v15 = 562LL;
    goto LABEL_18;
  }
  if ( a2 >= LODWORD(this[20].DebugInfo) )
  {
    LastError = -2147483637;
    v15 = 564LL;
    goto LABEL_20;
  }
  v8 = this + 19;
  EnterCriticalSection(this + 19);
  v19 = v8;
  v9 = *(__int64 (__fastcall **)(CQueryKnownGameList *__hidden, unsigned int, struct KnownGameList::CookedKGLTableOfContents *))&this->DebugInfo[1].Flags;
  if ( v9 == CQueryKnownGameList::GetTOCByIndex )
    TOCByIndex = CQueryKnownGameList::GetTOCByIndex(
                   (CQueryKnownGameList *)this,
                   a2,
                   (struct KnownGameList::CookedKGLTableOfContents *)v20);
  else
    TOCByIndex = v9((CQueryKnownGameList *)this, a2, (struct KnownGameList::CookedKGLTableOfContents *)v20);
  LastError = TOCByIndex;
  if ( TOCByIndex < 0 )
  {
    v16 = 570LL;
  }
  else
  {
    v12 = *a4 < v22;
    *a4 = v22;
    if ( v12 )
    {
      LastError = -2147024774;
      goto LABEL_9;
    }
    if ( SetFilePointer(this->LockSemaphore, lDistanceToMove, 0LL, 0) == -1 )
    {
      LastError = -2147418113;
      v16 = 580LL;
    }
    else
    {
      if ( !ReadFile(this->LockSemaphore, a3, *a4, &NumberOfBytesRead, 0LL) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      (void *)0x246,
                      (unsigned int)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                      v14);
        goto LABEL_9;
      }
      if ( NumberOfBytesRead == *a4 )
      {
        LastError = 0;
        goto LABEL_9;
      }
      LastError = -2147024883;
      v16 = 583LL;
    }
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v16,
    (__int64)"onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    (const char *)LastError);
LABEL_9:
  if ( v8 )
    LeaveCriticalSection(v8);
  return LastError;
}
