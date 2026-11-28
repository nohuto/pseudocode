/*
 * XREFs of ?RuntimeClassInitialize@CGameEntry@@QEAAJPEAUIGameEntry@KnownGameList@@@Z @ 0x18018DDB8
 * Callers:
 *     ??$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJPEAPEAUIGameEntry@KnownGameList@@$$QEAPEAU34@@Z @ 0x18018C370 (--$MakeAndInitialize@VCGameEntry@@UIGameEntry@KnownGameList@@PEAU23@@Details@WRL@Microsoft@@YAJP.c)
 * Callees:
 *     ?CompleteInitialization@CGameEntry@@AEAAJXZ @ 0x180017AA0 (-CompleteInitialization@CGameEntry@@AEAAJXZ.c)
 *     ?Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z @ 0x1800564AC (-Return_Hr@in1diag3@details@wil@@YAXPEAXIPEBDJ@Z.c)
 *     ??_U@YAPEAX_KAEBUnothrow_t@std@@@Z @ 0x1800B0014 (--_U@YAPEAX_KAEBUnothrow_t@std@@@Z.c)
 *     memcpy_0 @ 0x1800B027B (memcpy_0.c)
 *     _guard_dispatch_icall_nop @ 0x1800C7AC0 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall CGameEntry::RuntimeClassInitialize(CGameEntry *this, KnownGameList::IGameEntry *entryToClone)
{
  HRESULT v4; // edi
  unsigned int v5; // edx
  unsigned __int8 *v7; // rax
  unsigned __int8 *Myptr; // rcx
  unsigned __int8 *v9; // rdi
  HRESULT v10; // ebx
  unsigned int v11; // edx
  unsigned __int8 *v12; // rax
  void *retaddr; // [rsp+28h] [rbp+0h]
  unsigned int entryLen; // [rsp+38h] [rbp+10h] BYREF
  const unsigned __int8 *pEntryData; // [rsp+40h] [rbp+18h] BYREF

  v4 = entryToClone->GetData(entryToClone, &pEntryData);
  if ( v4 < 0 )
  {
    v5 = 1181;
LABEL_3:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v5,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v4);
    return (unsigned int)v4;
  }
  v4 = entryToClone->GetLength(entryToClone, &entryLen);
  if ( v4 < 0 )
  {
    v5 = 1183;
    goto LABEL_3;
  }
  v7 = (unsigned __int8 *)operator new[](entryLen, &std::nothrow);
  Myptr = this->_entryCopy._Myptr;
  v9 = v7;
  if ( v7 != Myptr )
  {
    operator delete[](Myptr);
    Myptr = v9;
    this->_entryCopy._Myptr = v9;
  }
  if ( !Myptr )
  {
    v10 = -2147024882;
    v11 = 1186;
LABEL_10:
    wil::details::in1diag3::Return_Hr(
      retaddr,
      v11,
      "onecoreuap\\shell\\twinui\\broadcastdvrcomponent\\kgl\\lib\\knowngamelist.cpp",
      v10);
    return (unsigned int)v10;
  }
  memcpy_0(Myptr, pEntryData, entryLen);
  v12 = this->_entryCopy._Myptr;
  this->_pCurEntryData = v12;
  this->_pEntryBase = v12;
  this->_remainingEntryData = entryLen;
  v10 = CGameEntry::CompleteInitialization(this);
  if ( v10 < 0 )
  {
    v11 = 1195;
    goto LABEL_10;
  }
  return 0LL;
}
