/*
 * XREFs of ?ValidateKGL@CQueryKnownGameList@@AEAAJK@Z @ 0x180043AF0
 * Callers:
 *     ?RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z @ 0x180044510 (-RuntimeClassInitialize@CQueryKnownGameList@@QEAAJPEBG@Z.c)
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF14 (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x18007BF84 (-Return_Hr_NoOriginate@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     __security_check_cookie @ 0x1800EE280 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1800FCA90 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CQueryKnownGameList::ValidateKGL(CQueryKnownGameList *this, unsigned int fileSize)
{
  unsigned int offsetToTOC; // edx
  unsigned int lengthOfTOC; // ecx
  unsigned int formatRevision; // eax
  unsigned int lengthOfTOCEntry; // r8d
  unsigned int v8; // r12d
  unsigned int v9; // ebp
  HRESULT (__fastcall *GetTOCByIndex)(KnownGameList::IQueryKnownGameList *, unsigned int, KnownGameList::CookedKGLTableOfContents *); // rax
  HRESULT v11; // ebx
  __int64 v12; // rax
  __int64 v13; // rbx
  int v14; // edi
  wint_t v15; // ax
  int v16; // eax
  void *v18; // rcx
  unsigned int v19; // edx
  KnownGameList::CookedKGLTableOfContents toc; // [rsp+20h] [rbp-48h] BYREF
  wchar_t prevMatchPrefix[4]; // [rsp+30h] [rbp-38h]
  void *retaddr; // [rsp+68h] [rbp+0h]

  if ( !this->_header.common.contentRevision )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x30Eu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  offsetToTOC = this->_header.common.offsetToTOC;
  if ( offsetToTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x30Fu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  lengthOfTOC = this->_header.common.lengthOfTOC;
  if ( lengthOfTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x310u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  formatRevision = this->_header.common.formatRevision;
  lengthOfTOCEntry = this->_header.common.lengthOfTOCEntry;
  if ( formatRevision == 4 )
  {
    if ( lengthOfTOCEntry != 16 )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x314u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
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
        0x319u,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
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
      0x31Fu,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
LABEL_7:
  if ( formatRevision >= 3 && (unsigned __int16)(this->_header.v3.DefaultProfile.CountOfEntries - 1) > 8u )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x325u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else if ( offsetToTOC + lengthOfTOC < lengthOfTOC )
  {
    wil::details::in1diag3::Return_Hr_NoOriginate(
      retaddr,
      0x328u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024362);
    return 2147942934LL;
  }
  else if ( offsetToTOC + lengthOfTOC >= fileSize )
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x329u,
      "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147024809);
    return 2147942487LL;
  }
  else
  {
    v8 = lengthOfTOC / lengthOfTOCEntry;
    if ( lengthOfTOC % lengthOfTOCEntry )
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x32Au,
        "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024809);
      return 2147942487LL;
    }
    else
    {
      v9 = 0;
      if ( lengthOfTOC / lengthOfTOCEntry )
      {
        while ( 1 )
        {
          GetTOCByIndex = this->GetTOCByIndex;
          if ( (char *)GetTOCByIndex == (char *)CQueryKnownGameList::GetTOCByIndex )
          {
            if ( v9 >= this->_cntTOCs )
            {
              wil::details::in1diag3::Return_Hr(
                retaddr,
                0x21Du,
                "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
                -2147483637);
              v11 = -2147483637;
            }
            else
            {
              v11 = 0;
              toc = *(KnownGameList::CookedKGLTableOfContents *)&this->_rgTOCs._Myptr[v9
                                                                                    * this->_header.common.lengthOfTOCEntry];
            }
          }
          else
          {
            v11 = GetTOCByIndex(this, v9, &toc);
          }
          if ( v11 < 0 )
            break;
          if ( toc.offsetToEntries >= fileSize )
          {
            v18 = retaddr;
            v19 = 823;
            goto LABEL_45;
          }
          if ( toc.lengthOfEntries >= fileSize )
          {
            v18 = retaddr;
            v19 = 824;
            goto LABEL_45;
          }
          if ( toc.lengthOfEntries + toc.offsetToEntries < toc.offsetToEntries )
          {
            wil::details::in1diag3::Return_Hr_NoOriginate(
              retaddr,
              0x339u,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147024362);
            return 2147942934LL;
          }
          if ( toc.lengthOfEntries + toc.offsetToEntries > fileSize )
          {
            v18 = retaddr;
            v19 = 826;
LABEL_45:
            wil::details::in1diag3::Return_Hr(
              v18,
              v19,
              "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
              -2147024809);
            return 2147942487LL;
          }
          if ( v9 )
          {
            v12 = *(_QWORD *)toc.matchPrefix;
            if ( toc.matchPrefix[0] )
            {
              v13 = 0LL;
              while ( (unsigned int)v13 < 4 )
              {
                v14 = _towlower_l(prevMatchPrefix[v13], g_InvariantLocale);
                v15 = _towlower_l(toc.matchPrefix[v13], g_InvariantLocale);
                v13 = (unsigned int)(v13 + 1);
                v16 = v14 - v15;
                if ( v16 )
                {
                  if ( v16 < 0 )
                    goto LABEL_27;
                  break;
                }
              }
              v18 = retaddr;
              v19 = 833;
              goto LABEL_45;
            }
          }
          else
          {
LABEL_27:
            v12 = *(_QWORD *)toc.matchPrefix;
          }
          ++v9;
          *(_QWORD *)prevMatchPrefix = v12;
          if ( v9 >= v8 )
            return 0LL;
        }
        wil::details::in1diag3::Return_Hr_NoOriginate(
          retaddr,
          0x335u,
          "shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
          v11);
        return (unsigned int)v11;
      }
      else
      {
        return 0LL;
      }
    }
  }
}
