/*
 * XREFs of sub_1804443AC @ 0x1804443AC
 * Callers:
 *     sub_18044174C @ 0x18044174C (sub_18044174C.c)
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_180217DCC @ 0x180217DCC (sub_180217DCC.c)
 *     sub_180441E44 @ 0x180441E44 (sub_180441E44.c)
 *     sub_180445268 @ 0x180445268 (sub_180445268.c)
 */

__int64 __fastcall sub_1804443AC(
        LPCWSTR lpFileName,
        int a2,
        DWORD a3,
        __int64 a4,
        DWORD dwFlagsAndAttributes,
        __int64 a6,
        void **a7)
{
  int v10; // eax
  int v11; // edx
  HANDLE FileW; // rax
  _UNKNOWN *retaddr; // [rsp+48h] [rbp+0h]

  if ( a6 )
  {
    sub_180445268(a7);
    v10 = ProtectFileToIdentity(lpFileName, a6, 1LL);
    if ( v10 < 0 )
    {
      sub_1801E13B8(
        (int)retaddr,
        2152,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        v10);
      sub_180441E44((__int64)a7, lpFileName, dwFlagsAndAttributes);
      v11 = 2169;
LABEL_6:
      sub_18006CA9C(
        (int)retaddr,
        v11,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\filecopy.cpp",
        -2147024540);
      return 2147942756LL;
    }
    FileW = CreateFileW(lpFileName, a2 | 0x100080u, a3, 0LL, 3u, dwFlagsAndAttributes, 0LL);
    sub_180217DCC(a7, FileW);
    if ( *a7 == (void *)-1LL )
    {
      sub_180441E44((__int64)a7, lpFileName, dwFlagsAndAttributes);
      v11 = 2162;
      goto LABEL_6;
    }
  }
  return 0LL;
}
