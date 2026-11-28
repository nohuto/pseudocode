/*
 * XREFs of ?GetLocation@CFilePlaceholderThumbnailHandler@@UEAAJPEAGKPEAKPEBUtagSIZE@@K1@Z @ 0x1803C9670
 * Callers:
 *     <none>
 * Callees:
 *     <none>
 */

__int64 __fastcall CFilePlaceholderThumbnailHandler::GetLocation(
        CFilePlaceholderThumbnailHandler *this,
        unsigned __int16 *a2,
        unsigned int a3,
        unsigned int *a4,
        const struct tagSIZE *a5,
        unsigned int a6,
        unsigned int *a7)
{
  *((struct tagSIZE *)this + 8) = *a5;
  *a7 = 2;
  return Windows::Internal::NativeString<Windows::Internal::CoTaskMemPolicy<unsigned short>>::CopyTo(
           (const unsigned __int16 **)this + 5,
           a2,
           a3);
}
