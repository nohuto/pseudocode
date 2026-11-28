/*
 * XREFs of ?Release@CTopViewCommand@@UEAAKXZ @ 0x1800F3DC0
 * Callers:
 *     ?CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z @ 0x1800F3D1C (-CTopViewCommand_Create@@YAJAEBU_GUID@@PEAPEAX@Z.c)
 *     ?Release@CTopViewCommand@@WBA@EAAKXZ @ 0x18011C240 (-Release@CTopViewCommand@@WBA@EAAKXZ.c)
 * Callees:
 *     ??_GCTopViewCommand@@EEAAPEAXI@Z @ 0x1800F3E00 (--_GCTopViewCommand@@EEAAPEAXI@Z.c)
 */

__int64 __fastcall CTopViewCommand::Release(CTopViewCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CTopViewCommand::`scalar deleting destructor'(this, 1u);
  return v1;
}
