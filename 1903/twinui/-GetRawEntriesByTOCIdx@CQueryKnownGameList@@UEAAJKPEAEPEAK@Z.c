/*
 * XREFs of ?GetRawEntriesByTOCIdx@CQueryKnownGameList@@UEAAJKPEAEPEAK@Z @ 0x18001E070
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 *     ?Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z @ 0x180111098 (-Return_GetLastError@in1diag3@details@wil@@YAJPEAXIPEBD@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetRawEntriesByTOCIdx(
        CQueryKnownGameList *this,
        unsigned int tocIdx,
        unsigned __int8 *pByteData,
        unsigned int *byteCount)
{
  wil::critical_section *p_csLock; // rbp
  int v9; // eax
  unsigned int LastError; // ebx
  bool v11; // cf
  unsigned int v13; // edx
  HRESULT v14; // r9d
  unsigned int v15; // edx
  unsigned int bytesRead; // [rsp+30h] [rbp-58h] BYREF
  __int64 v17; // [rsp+38h] [rbp-50h]
  wil::unique_any_t<wil::details::unique_storage<wil::details::resource_policy<_RTL_CRITICAL_SECTION *,void (__cdecl*)(_RTL_CRITICAL_SECTION *),&LeaveCriticalSection,wistd::integral_constant<unsigned __int64,1>,_RTL_CRITICAL_SECTION *,_RTL_CRITICAL_SECTION *,0,std::nullptr_t> > > lock; // [rsp+40h] [rbp-48h]
  KnownGameList::CookedKGLTableOfContents toc; // [rsp+48h] [rbp-40h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  v17 = -2LL;
  if ( !pByteData )
  {
    v13 = 567;
LABEL_16:
    LastError = -2147467261;
LABEL_18:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v13,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      LastError);
    return LastError;
  }
  if ( !byteCount )
  {
    v13 = 568;
    goto LABEL_16;
  }
  if ( tocIdx >= this->_cntTOCs )
  {
    LastError = -2147483637;
    v13 = 570;
    goto LABEL_18;
  }
  p_csLock = &this->_csLock;
  EnterCriticalSection(&this->_csLock.m_cs);
  lock.m_ptr = &p_csLock->m_cs;
  v9 = this->GetTOCByIndex(this, tocIdx, &toc);
  LastError = v9;
  if ( v9 < 0 )
  {
    v14 = v9;
    v15 = 576;
  }
  else
  {
    v11 = *byteCount < toc.lengthOfEntries;
    *byteCount = toc.lengthOfEntries;
    if ( v11 )
    {
      LastError = -2147024774;
      goto LABEL_7;
    }
    if ( SetFilePointer(this->_hFile.m_ptr, toc.offsetToEntries, 0LL, 0) == -1 )
    {
      LastError = -2147418113;
      v15 = 586;
    }
    else
    {
      if ( !ReadFile(this->_hFile.m_ptr, pByteData, *byteCount, &bytesRead, 0LL) )
      {
        LastError = wil::details::in1diag3::Return_GetLastError(
                      retaddr,
                      0x24Cu,
                      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp");
        goto LABEL_7;
      }
      if ( bytesRead == *byteCount )
      {
        LastError = 0;
        goto LABEL_7;
      }
      LastError = -2147024883;
      v15 = 589;
    }
    v14 = LastError;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    v15,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v14);
LABEL_7:
  if ( p_csLock )
    LeaveCriticalSection(&p_csLock->m_cs);
  return LastError;
}
