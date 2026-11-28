/*
 * XREFs of ?GetTOCIndexByIdentifier@CQueryKnownGameList@@AEAAJPEBGPEAK@Z @ 0x18018D750
 * Callers:
 *     ?GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGameEntry@KnownGameList@@@Z @ 0x18018C950 (-GetGameEntryFromGameConfig@CQueryKnownGameList@@UEAAJPEAUGameConfig@ExecutionModel@@PEAPEAUIGam.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::GetTOCIndexByIdentifier(
        CQueryKnownGameList *this,
        const wchar_t *wzIdentifier,
        unsigned int *tocIndex)
{
  KnownGameList::CookedKGLTableOfContents *p_prevTOC; // rbp
  unsigned int v7; // edx
  unsigned int v9; // ebx
  HRESULT v10; // eax
  unsigned int v11; // esi
  KnownGameList::CookedKGLTableOfContents curTOC; // [rsp+20h] [rbp-68h] BYREF
  KnownGameList::CookedKGLTableOfContents prevTOC; // [rsp+30h] [rbp-58h] BYREF
  void *retaddr; // [rsp+88h] [rbp+0h]

  p_prevTOC = 0LL;
  if ( !tocIndex )
  {
    v7 = 1039;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v7,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
  if ( !wzIdentifier )
  {
    v7 = 1040;
    goto LABEL_3;
  }
  v9 = 0;
  if ( !this->_cntTOCs )
    return 2147942402LL;
  while ( 1 )
  {
    v10 = this->GetTOCByIndex(this, v9, &curTOC);
    v11 = v10;
    if ( v10 < 0 )
      break;
    if ( !curTOC.matchPrefix[0] || _wcsnicmp(curTOC.matchPrefix, wzIdentifier, 4uLL) > 0 )
    {
      if ( !p_prevTOC )
        return 2147942402LL;
LABEL_13:
      *tocIndex = v9 - 1;
      return 0LL;
    }
    ++v9;
    p_prevTOC = &prevTOC;
    if ( v9 >= this->_cntTOCs )
      goto LABEL_13;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x416u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    v10);
  return v11;
}
