/*
 * XREFs of ?EncryptFileW@CFilePropSheetPageHelper@@UEAAJPEBGHHPEAUHWND__@@@Z @ 0x180369F60
 * Callers:
 *     <none>
 * Callees:
 *     ResultFromKnownLastError @ 0x18005697C (ResultFromKnownLastError.c)
 *     SHEncryptFile @ 0x1803869A8 (SHEncryptFile.c)
 */

__int64 __fastcall CFilePropSheetPageHelper::EncryptFileW(CFilePropSheetPageHelper *this, const unsigned __int16 *a2)
{
  unsigned int v2; // ebx

  v2 = 0;
  if ( !(unsigned int)SHEncryptFile(a2) )
    return (unsigned int)ResultFromKnownLastError();
  return v2;
}
