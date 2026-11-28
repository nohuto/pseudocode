/*
 * XREFs of ??1CFileGroupDescriptorReader@@QAE@XZ @ 0x69C5BDEE
 * Callers:
 *     ?DoCopy@CCopyThread@@QAEJXZ @ 0x69C5BF4E (-DoCopy@CCopyThread@@QAEJXZ.c)
 * Callees:
 *     @__security_check_cookie@4 @ 0x6997BDB0 (@__security_check_cookie@4.c)
 */

void __thiscall CFileGroupDescriptorReader::~CFileGroupDescriptorReader(LPSTGMEDIUM this)
{
  if ( this->tymed == 1 && this->hBitmap )
    GlobalUnlock(this->hBitmap);
  ReleaseStgMedium(this);
  this->tymed = 0;
  this->hBitmap = 0;
  this->pUnkForRelease = 0;
  this[1].tymed = 0;
  this[1].hBitmap = 0;
}
