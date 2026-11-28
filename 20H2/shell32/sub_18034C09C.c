/*
 * XREFs of sub_18034C09C @ 0x18034C09C
 * Callers:
 *     sub_180347860 @ 0x180347860 (sub_180347860.c)
 *     sub_1803486B0 @ 0x1803486B0 (sub_1803486B0.c)
 *     sub_180348830 @ 0x180348830 (sub_180348830.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180348AC8 @ 0x180348AC8 (sub_180348AC8.c)
 *     sub_180348EE8 @ 0x180348EE8 (sub_180348EE8.c)
 *     sub_18034A9C0 @ 0x18034A9C0 (sub_18034A9C0.c)
 *     sub_18034B338 @ 0x18034B338 (sub_18034B338.c)
 *     sub_18034B420 @ 0x18034B420 (sub_18034B420.c)
 *     sub_18034B6B4 @ 0x18034B6B4 (sub_18034B6B4.c)
 *     sub_18034B808 @ 0x18034B808 (sub_18034B808.c)
 */

__int64 __fastcall sub_18034C09C(__int64 a1, int a2, FILETIME *a3, void **a4)
{
  int v7; // r14d
  _DWORD *v8; // rbx
  unsigned int v9; // esi
  int v10; // eax
  int v11; // r11d
  int v12; // r9d
  const WCHAR *v13; // rsi
  int v14; // r9d
  int v15; // eax
  _DWORD *v16; // rax
  int v17; // ecx
  int v18; // eax
  int v19; // eax
  int v20; // eax
  int v23; // [rsp+50h] [rbp-29h] BYREF
  __int128 v24; // [rsp+58h] [rbp-21h]
  __int128 v25; // [rsp+68h] [rbp-11h]
  __int128 v26; // [rsp+78h] [rbp-1h]
  __int64 v27; // [rsp+88h] [rbp+Fh]

  *a4 = 0LL;
  v7 = -2147024882;
  v8 = sub_180040F50(0x20uLL);
  v9 = 1;
  if ( v8 )
  {
    v8[2] = 1;
    *(_QWORD *)v8 = &off_1805BD698;
    *((_QWORD *)v8 + 2) = 0LL;
  }
  else
  {
    v8 = 0LL;
  }
  if ( v8 )
  {
    v7 = sub_180348EE8((__int64)v8);
    if ( v7 >= 0 )
    {
      while ( v7 >= 0 && v9 <= 0x40000 )
      {
        if ( (*(_DWORD *)(a1 + 16) & v9) != 0 )
        {
          if ( v9 != 1 || (unsigned int)SHCORE_190(&unk_1806019D0) == 1 )
          {
            if ( v9 != 256 )
            {
              v10 = sub_180348AC8(v9);
              sub_18034B420((__int64)v8, (__int64)(&off_1805D5D60)[5 * v10], a1 + 20, v11, a2, (__int64)a3);
              sub_18034B808(a1, (__int64)v8, v9, a3);
              if ( v9 == 0x20000 )
                sub_18034B420(
                  (__int64)v8,
                  (__int64)L"PlayVideoFilesOnArrival",
                  a1 + 20,
                  *(_DWORD *)(a1 + 16),
                  a2,
                  (__int64)a3);
            }
          }
          else
          {
            sub_18034B338(a1, (__int64)v8, a3);
          }
        }
        v9 *= 2;
      }
      v12 = *(_DWORD *)(a1 + 16);
      if ( (v12 & 0xC030) != 0 || a2 )
      {
        v13 = (const WCHAR *)(a1 + 20);
        sub_18034B6B4((__int64)v8, L"MSTakeNoAction", (const WCHAR *)(a1 + 20), v12, a2, a3, 0LL);
      }
      else
      {
        v13 = (const WCHAR *)(a1 + 20);
      }
      if ( a2 )
      {
        v14 = *(_DWORD *)(a1 + 16);
        v15 = v14;
        if ( v14 != 16 && v14 != 32 && v14 != 0x4000 )
        {
          sub_18034B420((__int64)v8, (__int64)L"UnknownContentOnArrival", (__int64)v13, v14, a2, (__int64)a3);
          v15 = *(_DWORD *)(a1 + 16);
        }
        sub_18034B6B4((__int64)v8, L"MSPromptEachTime", v13, v15, a2, a3, 0LL);
      }
      v7 = QISearch(v8, &stru_1805ADCB0, &stru_18060F6F8, a4);
      if ( v7 >= 0 && !a2 )
      {
        v16 = (_DWORD *)*((_QWORD *)v8 + 2);
        v17 = v16 ? *v16 : 0;
        if ( v17 >= 0 )
        {
          v23 = 1;
          v27 = 0LL;
          v18 = *(_DWORD *)(a1 + 16);
          v25 = 0LL;
          LODWORD(v25) = v17;
          v24 = 0LL;
          LODWORD(v24) = v18;
          v19 = v8[6];
          v26 = 0LL;
          DWORD2(v24) = 1;
          LODWORD(v26) = v19;
          v20 = v8[7];
          DWORD2(v25) = 1;
          DWORD2(v26) = 1;
          LODWORD(v27) = v20;
          WinSqmAddToStream(0LL, 5130LL, 4LL, &v23);
        }
      }
    }
    sub_18034A9C0((__int64)v8);
  }
  return (unsigned int)v7;
}
