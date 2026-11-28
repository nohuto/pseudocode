/*
 * XREFs of ?IsMultipage@CImageData@@UEAAJXZ @ 0x180243B10
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CImageData::IsMultipage(CImageData *this)
{
  __int64 result; // rax

  result = 0LL;
  if ( *((_DWORD *)this + 32) || *((_DWORD *)this + 40) <= 1u )
    return 1LL;
  return result;
}
