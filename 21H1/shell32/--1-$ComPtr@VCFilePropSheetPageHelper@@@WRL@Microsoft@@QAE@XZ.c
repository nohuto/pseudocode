/*
 * XREFs of ??1?$ComPtr@VCFilePropSheetPageHelper@@@WRL@Microsoft@@QAE@XZ @ 0x69B6AEEC
 * Callers:
 *     _CFilePropSheetPageHelper_CreateInstance@12 @ 0x69B81AB0 (_CFilePropSheetPageHelper_CreateInstance@12.c)
 * Callees:
 *     ?Release@CFilePropSheetPageHelper@@UAGKXZ @ 0x69B74F80 (-Release@CFilePropSheetPageHelper@@UAGKXZ.c)
 */

CFilePropSheetPageHelper *__thiscall Microsoft::WRL::ComPtr<CFilePropSheetPageHelper>::~ComPtr<CFilePropSheetPageHelper>(
        CFilePropSheetPageHelper **this)
{
  CFilePropSheetPageHelper *result; // eax

  result = *this;
  if ( *this )
  {
    *this = 0;
    return (CFilePropSheetPageHelper *)CFilePropSheetPageHelper::Release(result);
  }
  return result;
}
