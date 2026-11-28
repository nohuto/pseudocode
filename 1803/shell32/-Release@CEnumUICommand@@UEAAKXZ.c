/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x1801DB280
 * Callers:
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x1800EE9E0 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x1801DAD74 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x180029944 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x1801DAB0C (--1CEnumUICommand@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    CZeroInitNew::operator delete(this);
  }
  return v2;
}
