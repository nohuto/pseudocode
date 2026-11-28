/*
 * XREFs of ?_Tidy@?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@IEAAXXZ @ 0x18025860C
 * Callers:
 *     ??1?$deque@UtagPRESENTFRAME@@V?$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ @ 0x18024CBC0 (--1-$deque@UtagPRESENTFRAME@@V-$allocator@UtagPRESENTFRAME@@@std@@@std@@QEAA@XZ.c)
 *     ?PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ @ 0x180252E3C (-PerfDataCollectionThread@GamingOverlayExperienceManager@@AEAAJXZ.c)
 * Callees:
 *     <none>
 */

void __fastcall std::deque<tagPRESENTFRAME>::_Tidy(std::deque<tagPRESENTFRAME> *this)
{
  unsigned __int64 Mysize; // rax
  unsigned __int64 Mapsize; // rdi
  tagPRESENTFRAME *v4; // rcx
  tagPRESENTFRAME **Map; // rcx

  Mysize = this->_Mysize;
  while ( Mysize )
  {
    this->_Mysize = --Mysize;
    if ( !Mysize )
    {
      this->_Myoff = 0LL;
      Mysize = 0LL;
    }
  }
  Mapsize = this->_Mapsize;
  while ( Mapsize )
  {
    v4 = this->_Map[--Mapsize];
    if ( v4 )
      operator delete(v4);
  }
  Map = this->_Map;
  if ( Map )
    operator delete(Map);
  this->_Mapsize = 0LL;
  this->_Map = 0LL;
}
