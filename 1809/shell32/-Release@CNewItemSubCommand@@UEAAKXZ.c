/*
 * XREFs of ?Release@CNewItemSubCommand@@UEAAKXZ @ 0x18049CC90
 * Callers:
 *     ?Release@CNewItemSubCommand@@WBA@EAAKXZ @ 0x18012DB90 (-Release@CNewItemSubCommand@@WBA@EAAKXZ.c)
 *     ?s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z @ 0x1804A2990 (-s_CreateInstance@CNewItemSubCommand@@SAJPEBDPEBGPEAUHBITMAP__@@AEBU_GUID@@PEAPEAX@Z.c)
 * Callees:
 *     ??_ECNewItemSubCommand@@UEAAPEAXI@Z @ 0x180499840 (--_ECNewItemSubCommand@@UEAAPEAXI@Z.c)
 */

__int64 __fastcall CNewItemSubCommand::Release(CNewItemSubCommand *this)
{
  unsigned __int32 v1; // ebx

  v1 = _InterlockedDecrement((volatile signed __int32 *)this + 6);
  if ( !v1 && this )
    CNewItemSubCommand::`vector deleting destructor'(this, 1);
  return v1;
}
