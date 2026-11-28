/*
 * XREFs of ?CalculateHashKey@CCaseInsensitiveStringHashPolicy@@SAIPEBGI@Z @ 0x18054FFFC
 * Callers:
 *     ?s_LookupEntry@?$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCCaseInsensitiveStringHashPolicy@@VCCaseInsensitiveStringCompare@@VCDefaultResizePolicy@@VCDefaultRehashPolicy@@@@CAAEAVHashBucket@1@PEAV21@IAEBQEBG@Z @ 0x180553904 (-s_LookupEntry@-$CSimpleHashTable@PEBGPEAVBannerData@Banners@FileExplorer@Windows@Microsoft@@VCC.c)
 * Callees:
 *     __security_check_cookie @ 0x18010DC90 (__security_check_cookie.c)
 */

__int64 __fastcall CCaseInsensitiveStringHashPolicy::CalculateHashKey(wchar_t *Source, unsigned int a2)
{
  __int64 v3; // rbx
  __int64 v4; // rdx
  unsigned __int64 v5; // rdi
  unsigned int v6; // r8d
  unsigned __int64 v7; // rbx
  int v8; // edx
  wchar_t Destination[264]; // [rsp+20h] [rbp-228h] BYREF

  v3 = -1LL;
  wcsncpy_s(Destination, 0x104uLL, Source, 0xFFFFFFFFFFFFFFFFuLL);
  v4 = -1LL;
  v5 = 0LL;
  do
    ++v4;
  while ( Destination[v4] );
  CharLowerBuffW(Destination, v4);
  v6 = 314159269;
  do
    ++v3;
  while ( Destination[v3] );
  v7 = 2 * v3;
  if ( v7 )
  {
    do
    {
      v8 = *((unsigned __int8 *)Destination + v5++);
      v6 ^= (v6 >> 2) + 2080 * v6 + v8;
    }
    while ( v5 < v7 );
  }
  return (v6 & 0x7FFFFFFF) % a2;
}
