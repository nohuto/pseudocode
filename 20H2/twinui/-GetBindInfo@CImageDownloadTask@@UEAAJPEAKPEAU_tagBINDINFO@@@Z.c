/*
 * XREFs of ?GetBindInfo@CImageDownloadTask@@UEAAJPEAKPEAU_tagBINDINFO@@@Z @ 0x18019F7E0
 * Callers:
 *     <none>
 * Callees:
 *     memset_0 @ 0x1800B8E11 (memset_0.c)
 */

__int64 __fastcall CImageDownloadTask::GetBindInfo(CImageDownloadTask *this, unsigned int *a2, struct _tagBINDINFO *a3)
{
  __int64 result; // rax
  ULONG cbSize; // edi

  result = 2147942487LL;
  if ( a2 && a3 && a3->cbSize )
  {
    *a2 = 2113;
    cbSize = a3->cbSize;
    memset_0(a3, 0, a3->cbSize);
    if ( cbSize >= 0x78 )
    {
      a3->dwBindVerb = 0;
      a3->cbSize = cbSize;
    }
    return 0LL;
  }
  return result;
}
