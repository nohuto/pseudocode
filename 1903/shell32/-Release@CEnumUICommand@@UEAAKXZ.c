/*
 * XREFs of ?Release@CEnumUICommand@@UEAAKXZ @ 0x180229330
 * Callers:
 *     ?Release@CEnumUICommand@@W7EAAKXZ @ 0x18011B040 (-Release@CEnumUICommand@@W7EAAKXZ.c)
 *     ?Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPEAX@Z @ 0x180228DD0 (-Create_IEnumUICommandWithArray@@YAJPEAUIUnknown@@PEBUtagWVTASKITEM@@IPEAPEAU1@IAEBU_GUID@@PEAPE.c)
 * Callees:
 *     ??3@YAXPEAX_K@Z @ 0x180105C24 (--3@YAXPEAX_K@Z.c)
 *     ??1CEnumUICommand@@AEAA@XZ @ 0x180228AF8 (--1CEnumUICommand@@AEAA@XZ.c)
 */

__int64 __fastcall CEnumUICommand::Release(CEnumUICommand *this)
{
  unsigned __int32 v2; // edi

  v2 = _InterlockedDecrement((volatile signed __int32 *)this + 4);
  if ( !v2 && this )
  {
    CEnumUICommand::~CEnumUICommand(this);
    operator delete(this);
  }
  return v2;
}
