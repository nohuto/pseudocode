/*
 * XREFs of sub_18011DFEC @ 0x18011DFEC
 * Callers:
 *     sub_18011DF10 @ 0x18011DF10 (sub_18011DF10.c)
 * Callees:
 *     sub_180064550 @ 0x180064550 (sub_180064550.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18009EEF0 @ 0x18009EEF0 (sub_18009EEF0.c)
 *     sub_1800B48A0 @ 0x1800B48A0 (sub_1800B48A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801BB418 @ 0x1801BB418 (sub_1801BB418.c)
 *     sub_180217DCC @ 0x180217DCC (sub_180217DCC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18011DFEC(__int64 a1)
{
  int v1; // eax
  unsigned int v2; // ebx
  HANDLE FileW; // rax
  HANDLE v4; // rbx
  BYTE SigningLevel[8]; // [rsp+40h] [rbp-30h] BYREF
  HANDLE SourceFiles; // [rsp+48h] [rbp-28h] BYREF
  LPCWSTR lpFileName; // [rsp+50h] [rbp-20h] BYREF
  ULONG Flags; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+78h] [rbp+8h]

  lpFileName = 0LL;
  v1 = sub_180064550(a1, 0LL, (char *)&lpFileName);
  v2 = v1;
  if ( v1 >= 0 )
  {
    FileW = CreateFileW(lpFileName, 0x80000000, 1u, 0LL, 3u, 0, 0LL);
    SourceFiles = FileW;
    if ( (((unsigned __int64)FileW + 1) & 0xFFFFFFFFFFFFFFFEuLL) != 0 )
    {
      if ( NtGetCachedSigningLevel(FileW, &Flags, SigningLevel, 0LL, 0LL, 0LL) >= 0
        && NtCompareSigningLevels(SigningLevel[0], 0xCu) >= 0
        || (v4 = SourceFiles,
            sub_180217DCC(&SourceFiles, -1LL),
            NtSetCachedSigningLevel(4u, 0xCu, &SourceFiles, 1u, v4) >= 0) )
      {
        byte_1806D68E0 = 1;
      }
      v2 = 0;
    }
    else
    {
      v2 = sub_1801BB418(retaddr, 5847LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp");
    }
    sub_1800B48A0(&SourceFiles);
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      5845,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\util.cpp",
      v1);
  }
  sub_18009EEF0((void **)&lpFileName);
  return v2;
}
