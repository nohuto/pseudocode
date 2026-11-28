/*
 * XREFs of ?GetTotalFileSize@CFileGroupDescriptorReader@@QEBA_KXZ @ 0x18047CD10
 * Callers:
 *     ?DoCopy@CCopyThread@@QEAAJXZ @ 0x18047C188 (-DoCopy@CCopyThread@@QEAAJXZ.c)
 * Callees:
 *     __security_check_cookie @ 0x180105910 (__security_check_cookie.c)
 *     ?GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z @ 0x18047CA9C (-GetDescriptor@CFileGroupDescriptorReader@@QEBAJIPEAU_FILEDESCRIPTORW@@@Z.c)
 *     ?Size@CFileGroupDescriptorReader@@QEBAIXZ @ 0x18047D468 (-Size@CFileGroupDescriptorReader@@QEBAIXZ.c)
 */

__int64 __fastcall CFileGroupDescriptorReader::GetTotalFileSize(CFileGroupDescriptorReader *this)
{
  __int64 v1; // rdi
  unsigned int i; // ebx
  _FILEDESCRIPTORW v5; // [rsp+30h] [rbp-268h] BYREF

  v1 = 0LL;
  for ( i = 0; i < CFileGroupDescriptorReader::Size(this); ++i )
  {
    if ( (int)CFileGroupDescriptorReader::GetDescriptor(this, i, &v5) >= 0 && (v5.dwFlags & 0x40) != 0 )
      v1 += __PAIR64__(v5.nFileSizeHigh, v5.nFileSizeLow);
  }
  return v1;
}
