/*
 * XREFs of PathIsEqualOrSubFolderOfKnownFolders @ 0x18021A0F0
 * Callers:
 *     ?SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z @ 0x1801EF28C (-SHIsSafeToDrop@@YAHPEAUIDataObject@@HPEAUIUnknown@@PEBG@Z.c)
 * Callees:
 *     PathComparePaths @ 0x180032DF0 (PathComparePaths.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 */

__int64 __fastcall PathIsEqualOrSubFolderOfKnownFolders(LPCWCH lpString1, __int64 a2, __int64 a3, unsigned int a4)
{
  unsigned int v4; // ebx
  __int64 v8; // rdi
  WCHAR String2[264]; // [rsp+30h] [rbp-248h] BYREF

  v4 = 0;
  v8 = 0LL;
  do
  {
    if ( (unsigned int)v8 >= a4 )
      break;
    if ( (int)SHGetFolderPathEx(*(_QWORD *)(a3 + 8 * v8), 0x4000LL, 0LL, String2, 260) >= 0
      && (PathComparePaths(String2, lpString1) & 0xA) != 0 )
    {
      v4 = 1;
    }
    v8 = (unsigned int)(v8 + 1);
  }
  while ( !v4 );
  return v4;
}
