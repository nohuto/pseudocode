/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180081B00
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x1800842B0 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800AE180 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int fileSize)
{
  unsigned int offsetToTOC; // edx
  unsigned int lengthOfTOC; // ecx
  unsigned int formatRevision; // eax
  unsigned int lengthOfTOCEntry; // r8d
  unsigned int v8; // r13d
  unsigned int v9; // r14d
  HRESULT v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rbx
  localeinfo_struct *locale; // rbp
  int v15; // edi
  wint_t v16; // ax
  int v17; // edi
  void *v19; // rcx
  unsigned int v20; // edx
  KnownGameList::CookedKGLTableOfContents toc; // [rsp+20h] [rbp-48h] BYREF
  wchar_t prevMatchPrefix[4]; // [rsp+30h] [rbp-38h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !this->_header.common.contentRevision )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x327u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  offsetToTOC = this->_header.common.offsetToTOC;
  if ( offsetToTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x328u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  lengthOfTOC = this->_header.common.lengthOfTOC;
  if ( lengthOfTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x329u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  formatRevision = this->_header.common.formatRevision;
  lengthOfTOCEntry = this->_header.common.lengthOfTOCEntry;
  if ( formatRevision == 5 )
  {
    if ( lengthOfTOCEntry != 16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x32Du,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
  }
  else
  {
    if ( lengthOfTOCEntry < 0x10 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x332u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    if ( formatRevision < 2 )
      goto LABEL_7;
  }
  if ( this->_header.v2.FSEBehaviorMode > 2 )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x338u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
LABEL_7:
  if ( formatRevision >= 3 && (unsigned __int16)(this->_header.v3.DefaultProfile.CountOfEntries - 1) > 8u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x33Eu,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  if ( offsetToTOC + lengthOfTOC >= lengthOfTOC )
  {
    if ( offsetToTOC + lengthOfTOC >= fileSize )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x342u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    v8 = lengthOfTOC / lengthOfTOCEntry;
    if ( lengthOfTOC % lengthOfTOCEntry )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x343u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    v9 = 0;
    if ( !(lengthOfTOC / lengthOfTOCEntry) )
      return 0LL;
    while ( 1 )
    {
      v10 = this->GetTOCByIndex(this, v9, &toc);
      v11 = v10;
      if ( v10 < 0 )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x34Eu,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v10);
        return v11;
      }
      if ( toc.offsetToEntries >= fileSize )
      {
        v19 = retaddr;
        v20 = 848;
        goto LABEL_41;
      }
      if ( toc.lengthOfEntries >= fileSize )
      {
        v19 = retaddr;
        v20 = 849;
        goto LABEL_41;
      }
      if ( toc.lengthOfEntries + toc.offsetToEntries < toc.offsetToEntries )
      {
        wil::details::in1diag3::Return_Hr(
          retaddr,
          0x352u,
          "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          -2147024362);
        return 2147942934LL;
      }
      if ( toc.lengthOfEntries + toc.offsetToEntries > fileSize )
      {
        v19 = retaddr;
        v20 = 851;
        goto LABEL_41;
      }
      if ( !v9 )
        goto LABEL_24;
      v12 = *(_QWORD *)toc.matchPrefix;
      if ( toc.matchPrefix[0] )
        break;
LABEL_25:
      ++v9;
      *(_QWORD *)prevMatchPrefix = v12;
      if ( v9 >= v8 )
        return 0LL;
    }
    v13 = 0LL;
    locale = _create_locale(0, "C");
    while ( (unsigned int)v13 < 4 )
    {
      v15 = _towlower_l(prevMatchPrefix[v13], locale);
      v16 = _towlower_l(toc.matchPrefix[v13], locale);
      v13 = (unsigned int)(v13 + 1);
      v17 = v15 - v16;
      if ( v17 )
        goto LABEL_23;
    }
    v17 = v13 != 4;
LABEL_23:
    _free_locale(locale);
    if ( v17 >= 0 )
    {
      v19 = retaddr;
      v20 = 858;
LABEL_41:
      wil::details::in1diag3::Return_Hr(
        v19,
        v20,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
LABEL_24:
    v12 = *(_QWORD *)toc.matchPrefix;
    goto LABEL_25;
  }
  wil::details::in1diag3::Return_Hr(
    retaddr,
    0x341u,
    "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
    -2147024362);
  return 2147942934LL;
}
