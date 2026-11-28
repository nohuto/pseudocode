/*
 * XREFs of sub_1804428E0 @ 0x1804428E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180062464 @ 0x180062464 (sub_180062464.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     memset @ 0x180112A6C (memset.c)
 *     sub_18044089C @ 0x18044089C (sub_18044089C.c)
 *     sub_180444B60 @ 0x180444B60 (sub_180444B60.c)
 *     sub_18044A768 @ 0x18044A768 (sub_18044A768.c)
 */

__int64 __fastcall sub_1804428E0(__int64 a1, void **a2)
{
  unsigned int v4; // esi
  void *v5; // rbx
  __int64 v6; // r15
  __int64 v7; // rsi
  __int64 *v8; // rax
  unsigned int v10; // [rsp+30h] [rbp-D0h]
  char *hMem; // [rsp+38h] [rbp-C8h]
  int FileInformation; // [rsp+40h] [rbp-C0h] BYREF
  _IO_STATUS_BLOCK IoStatusBlock; // [rsp+48h] [rbp-B8h] BYREF
  __int128 v14; // [rsp+60h] [rbp-A0h] BYREF
  WCHAR String1[264]; // [rsp+70h] [rbp-90h] BYREF

  *a2 = 0LL;
  v4 = -2147024882;
  hMem = (char *)sub_1801119B0(0x20uLL);
  v5 = hMem;
  if ( hMem )
  {
    *((_DWORD *)hMem + 2) = 1;
    *(_QWORD *)hMem = off_1805AA140;
    *((_QWORD *)hMem + 2) = 0LL;
    *((_DWORD *)hMem + 6) = 0;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    if ( (*(_BYTE *)(a1 + 28) & 8) == 0 && (*(_BYTE *)(a1 + 40) & 8) != 0 )
    {
      v14 = xmmword_18064F650;
      memset(String1, 0, 0x208uLL);
      sub_18044089C((__int64)v5, &v14);
    }
    if ( (*(_BYTE *)(a1 + 44) & 0x10) == 0 )
    {
      v14 = xmmword_18064F9C8;
      memset(String1, 0, 0x208uLL);
      sub_18044089C((__int64)v5, &v14);
    }
    if ( (*(_DWORD *)(a1 + 40) & 0x40000) != 0 && (int)sub_18044A768(*(HANDLE *)(a1 + 32)) >= 0 )
    {
      LODWORD(v6) = 0;
      if ( v10 > 0x20uLL )
      {
        v7 = 0LL;
        do
        {
          if ( (int)sub_180062464(String1, 260LL, (__int64)&hMem[v7 + 24], *(_DWORD *)&hMem[v7 + 4] >> 1) >= 0
            && CompareStringOrdinal(String1, -1, L"::$DATA", -1, 1) != 2 )
          {
            if ( String1[0] != 58 || (v8 = &qword_18064F670, String1[1] != 5) )
              v8 = (__int64 *)&xmmword_18064F9D8;
            v14 = *(_OWORD *)v8;
            sub_18044089C((__int64)v5, &v14);
          }
          if ( !*(_DWORD *)&hMem[v7] )
            break;
          v6 = (unsigned int)(*(_DWORD *)&hMem[v7] + v6);
          v7 = (unsigned int)v6;
        }
        while ( v6 + 32 < (unsigned __int64)v10 );
      }
      LocalFree(hMem);
    }
    if ( NtQueryInformationFile(*(HANDLE *)(a1 + 32), &IoStatusBlock, &FileInformation, 4u, FileEaInformation) >= 0
      && FileInformation )
    {
      v14 = xmmword_18064F660;
      memset(String1, 0, 0x208uLL);
      sub_18044089C((__int64)v5, &v14);
    }
    v4 = QISearch(v5, &stru_1805AEA30, &stru_180605598, a2);
    sub_180444B60(v5);
  }
  return v4;
}
