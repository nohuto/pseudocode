/*
 * XREFs of ?v_CheckForErrors@CFileExtensionVector@@MEAAJPEAUHSTRING__@@@Z @ 0x1803F6C00
 * Callers:
 *     <none>
 * Callees:
 *     ?CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z @ 0x1803F29B8 (-CheckFileExtension@CFileExtensionVector@@SAJPEAUHSTRING__@@W4EXTENSIONFORMATOPTIONS@@III@Z.c)
 */

__int64 __fastcall CFileExtensionVector::v_CheckForErrors(CFileExtensionVector *this, HSTRING a2)
{
  return CFileExtensionVector::CheckFileExtension(
           a2,
           *((_DWORD *)this + 25),
           *((_DWORD *)this + 22),
           *((_DWORD *)this + 23),
           *((_DWORD *)this + 24));
}
