/*
 * XREFs of ?GetGameEntryFromPID@CQueryKnownGameList@@UEAAJKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180082C20
 * Callers:
 *     <none>
 * Callees:
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ?GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z @ 0x180081D10 (-GetGameEntryByIdentifier@CQueryKnownGameList@@AEAAJPEBGKPEAPEAUIGameEntry@KnownGameList@@@Z.c)
 *     ?GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z @ 0x180082CBC (-GetProcessNameByPID@CQueryKnownGameList@@AEAAJKPEAPEBG@Z.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall CQueryKnownGameList::GetGameEntryFromPID(
        CQueryKnownGameList *this,
        unsigned int pid,
        KnownGameList::IGameEntry **ppIGameEntry)
{
  HRESULT ProcessNameByPID; // ebx
  wchar_t *Myptr; // rsi
  HRESULT GameEntryByIdentifier; // eax
  HRESULT v9; // edi
  unsigned int v11; // edx
  void *retaddr; // [rsp+48h] [rbp+0h]
  std::unique_ptr<unsigned short const [0]> wszMatchName; // [rsp+60h] [rbp+18h] BYREF

  wszMatchName._Myptr = 0LL;
  if ( !ppIGameEntry )
  {
    ProcessNameByPID = -2147467261;
    v11 = 312;
LABEL_8:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      ProcessNameByPID);
    return (unsigned int)ProcessNameByPID;
  }
  *ppIGameEntry = 0LL;
  ProcessNameByPID = CQueryKnownGameList::GetProcessNameByPID(this, pid, &wszMatchName._Myptr);
  if ( ProcessNameByPID < 0 )
  {
    v11 = 316;
    goto LABEL_8;
  }
  Myptr = (wchar_t *)wszMatchName._Myptr;
  GameEntryByIdentifier = CQueryKnownGameList::GetGameEntryByIdentifier(this, wszMatchName._Myptr, pid, ppIGameEntry);
  v9 = GameEntryByIdentifier;
  ProcessNameByPID = -2147023728;
  if ( GameEntryByIdentifier != -2147023728 )
  {
    if ( GameEntryByIdentifier >= 0 )
    {
      ProcessNameByPID = 0;
    }
    else
    {
      wil::details::in1diag3::Return_Hr(
        retaddr,
        0x141u,
        "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
        GameEntryByIdentifier);
      ProcessNameByPID = v9;
    }
  }
  operator delete[](Myptr);
  return (unsigned int)ProcessNameByPID;
}
