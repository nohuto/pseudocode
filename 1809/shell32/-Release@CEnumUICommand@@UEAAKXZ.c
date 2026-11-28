/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x1802244D0
 * Callers:
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x1801249A0 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180223F68 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??3CZeroInitNew@@SAXPEAX@Z @ 0x18004FCE0 (--3CZeroInitNew@@SAXPEAX@Z.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180223C98 (--1CEnumUICommand@@AEAA@XZ.c)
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
