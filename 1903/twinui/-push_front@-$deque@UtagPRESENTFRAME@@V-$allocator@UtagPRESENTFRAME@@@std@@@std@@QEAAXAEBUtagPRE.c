/*
 * XREFs of ?push_front@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAAXAEBUtagPRESENTFRAME@@@Z @ 0x180259E64
 * Callers:
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     ??2@YAPEAX_K@Z @ 0x1800AEF94 (--2@YAPEAX_K@Z.c)
 *     ?_Xbad_alloc@std@@YAXXZ @ 0x1800AF0C8 (-_Xbad_alloc@std@@YAXXZ.c)
 *     ?_Growmap@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAX_K@Z @ 0x1802578BC (-_Growmap@-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAX_K@Z.c)
 */

void __fastcall std::deque<tagPRESENTFRAME>::push_front(std::deque<tagPRESENTFRAME> *this, const tagPRESENTFRAME *_Val)
{
  unsigned __int64 Mapsize; // rcx
  tagPRESENTFRAME **Map; // rax
  unsigned __int64 v6; // rdi
  unsigned __int64 v7; // rdi
  __int64 v8; // rsi
  tagPRESENTFRAME *v9; // rax
  tagPRESENTFRAME *v10; // rax

  Mapsize = this->_Mapsize;
  if ( Mapsize <= this->_Mysize + 1 )
  {
    std::deque<tagPRESENTFRAME>::_Growmap(this, (unsigned __int64)_Val);
    Mapsize = this->_Mapsize;
  }
  Map = this->_Map;
  v6 = (Mapsize - 1) & this->_Myoff;
  this->_Myoff = v6;
  if ( !v6 )
    v6 = Mapsize;
  v7 = v6 - 1;
  v8 = v7 & (Mapsize - 1);
  if ( !Map[v8] )
  {
    v9 = (tagPRESENTFRAME *)operator new(0x20uLL);
    if ( !v9 )
      std::_Xbad_alloc();
    this->_Map[v8] = v9;
    Map = this->_Map;
  }
  v10 = Map[v8];
  *(_OWORD *)&v10->BeginTime = *(_OWORD *)&_Val->BeginTime;
  *(_OWORD *)&v10->ThreadId = *(_OWORD *)&_Val->ThreadId;
  ++this->_Mysize;
  this->_Myoff = v7;
}
