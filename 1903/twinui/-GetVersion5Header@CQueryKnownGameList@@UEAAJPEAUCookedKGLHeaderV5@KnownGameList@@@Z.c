/*
 * XREFs of ?GetVersion5Header@CQueryKnownGameList@@UEAAJPEAUCookedKGLHeaderV5@KnownGameList@@@Z @ 0x18018D9F0
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 */

__int64 __fastcall CQueryKnownGameList::GetVersion5Header(
        CQueryKnownGameList *this,
        KnownGameList::CookedKGLHeaderV5 *header)
{
  __int64 v3; // r8
  KnownGameList::CookedKGLHeaderV5 *p_header; // rax
  __int128 v5; // xmm1
  void *retaddr; // [rsp+28h] [rbp+0h]

  if ( header )
  {
    v3 = 5LL;
    if ( this->_header.common.formatRevision >= 5 )
    {
      p_header = &this->_header;
      do
      {
        *(_OWORD *)&header->common.headerLength = *(_OWORD *)&p_header->common.headerLength;
        *(_OWORD *)&header->common.lengthOfTOC = *(_OWORD *)&p_header->common.lengthOfTOC;
        *(_OWORD *)&header->v3.DefaultProfile.Version = *(_OWORD *)&p_header->v3.DefaultProfile.Version;
        *(_OWORD *)&header->v3.DefaultProfile.Entries[3] = *(_OWORD *)&p_header->v3.DefaultProfile.Entries[3];
        *(_OWORD *)&header->v3.DefaultProfile.Entries[7] = *(_OWORD *)&p_header->v3.DefaultProfile.Entries[7];
        *(_OWORD *)&header->v3.RelatedProcesses.Entries[0].ExeName[1] = *(_OWORD *)&p_header->v3.RelatedProcesses.Entries[0].ExeName[1];
        *(_OWORD *)&header->v3.RelatedProcesses.Entries[0].ExeName[9] = *(_OWORD *)&p_header->v3.RelatedProcesses.Entries[0].ExeName[9];
        header = (KnownGameList::CookedKGLHeaderV5 *)((char *)header + 128);
        v5 = *(_OWORD *)&p_header->v3.RelatedProcesses.Entries[0].ExeName[17];
        p_header = (KnownGameList::CookedKGLHeaderV5 *)((char *)p_header + 128);
        *(_OWORD *)&header[-1].v3.RelatedProcesses.Entries[9].ExeName[28] = v5;
        --v3;
      }
      while ( v3 );
      *(_OWORD *)&header->common.headerLength = *(_OWORD *)&p_header->common.headerLength;
      *(_OWORD *)&header->common.lengthOfTOC = *(_OWORD *)&p_header->common.lengthOfTOC;
      *(_OWORD *)&header->v3.DefaultProfile.Version = *(_OWORD *)&p_header->v3.DefaultProfile.Version;
      *(_OWORD *)&header->v3.DefaultProfile.Entries[3] = *(_OWORD *)&p_header->v3.DefaultProfile.Entries[3];
      header->v3.DefaultProfile.Entries[7] = p_header->v3.DefaultProfile.Entries[7];
      return 0LL;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x277u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        -2147024883);
      return 2147942413LL;
    }
  }
  else
  {
    wil::details::in1diag3::Return_Hr(
      retaddr,
      0x275u,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      -2147467261);
    return 2147500035LL;
  }
}
