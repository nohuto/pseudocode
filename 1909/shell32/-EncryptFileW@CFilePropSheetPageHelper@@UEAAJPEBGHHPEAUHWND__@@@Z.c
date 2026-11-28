/*
 * XREFs of ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x1803365C0
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x180084CD8 (ResultFromKnownLastError.c)
 *     SHEncryptFile @ 0x1803535A4 (SHEncryptFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::EncryptFileW(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHEncryptFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
