/*
 * XREFs of ?Release@CRecycleBinBase@@UEAAKXZ @ 0x180061B30
 * Callers:
 *     ?_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z @ 0x1800611C8 (-_CreateRecycleBin@CRecycleBinManager@@AEAAJW4tagRECYCLEBIN_TYPE@@PEBGPEAPEAUIRecycleBin@@@Z.c)
 *     ?IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z @ 0x180061990 (-IsRecycled@CRecycleBinManager@@UEAAJPEBGPEAH@Z.c)
 *     ??$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z @ 0x180062450 (--$DPA_ReleaseCB@UIRecycleBin@@@@YAHPEAUIRecycleBin@@PEAX@Z.c)
 *     ?CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z @ 0x180062B50 (-CreateInstance@CRecycleBinBase@@SAJPEAUIUnknown@@AEBU_GUID@@PEAPEAX@Z.c)
 *     ?WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z @ 0x1800DA980 (-WillRecycle@CRecycleBinManager@@UEAAJPEBG@Z.c)
 *     ?Release@CRecycleBinBase@@W7EAAKXZ @ 0x1800F6F40 (-Release@CRecycleBinBase@@W7EAAKXZ.c)
 *     ?Release@CRecycleBinBase@@WBA@EAAKXZ @ 0x1800F6F50 (-Release@CRecycleBinBase@@WBA@EAAKXZ.c)
 *     ??1CRecycleBinBaseEnum@@QEAA@XZ @ 0x1803FF47C (--1CRecycleBinBaseEnum@@QEAA@XZ.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ?_Dispose@CRecycleBinBase@@IEAAJXZ @ 0x180061CF4 (-_Dispose@CRecycleBinBase@@IEAAJXZ.c)
 */

__int64 __fastcall CRecycleBinBase::Release(CRecycleBinBase *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 35);
  if ( !v2 && this )
  {
    *(_QWORD *)this = &CRecycleBinBase::`vftable'{for `IRecycleBin'};
    *((_QWORD *)this + 1) = &CRecycleBinBase::`vftable'{for `IFileOperationProgressSink'};
    *((_QWORD *)this + 2) = &CRecycleBinBase::`vftable'{for `ISetFileChangeSourceInfo'};
    CRecycleBinBase::_Dispose(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
