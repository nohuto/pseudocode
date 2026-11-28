/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180039030
 * Callers:
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180028E90 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800295DC (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x18002532C (-IsAsciiCharW@@YAHG@Z.c)
 *     ?IsSafe@@YAHGG@Z @ 0x1800397B0 (-IsSafe@@YAHGG@Z.c)
 *     WideCharToMultiByte @ 0x180050590 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x18008A2C0 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        const unsigned __int16 *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned int v6; // edi
  const unsigned __int16 *v9; // rsi
  unsigned __int16 v10; // r8
  unsigned __int16 v11; // r9
  const wchar_t *v12; // r10
  unsigned __int16 v13; // r11
  WCHAR v14; // cx
  unsigned int v15; // eax
  CHAR *v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ecx
  WCHAR v19[2]; // [rsp+40h] [rbp-58h] BYREF
  WCHAR WideCharStr[4]; // [rsp+44h] [rbp-54h] BYREF
  CHAR MultiByteStr[12]; // [rsp+4Ch] [rbp-4Ch] BYREF

  v6 = a4;
  v9 = a1;
  if ( a4 )
  {
    v10 = *a1;
    if ( *a1 )
    {
      v11 = 37;
      v12 = L"0123456789ABCDEF";
      while ( v6 > 1 )
      {
        v19[0] = v10;
        if ( (a2 & 0x40000) == 0 || IsAsciiCharW(v10) )
        {
          if ( (a2 & 0x80000) != 0 && (v10 & 0xFF80) == 0 && v10 && !(unsigned int)IsSafe(v10, 0x11u)
            || v10 <= 0xFFu && !(unsigned int)IsSafe(v10, 9u)
            || (a2 & 0x1000) != 0 && v10 == v11 )
          {
            if ( v6 < 4 )
              break;
            *a3 = v11;
            a3[1] = v12[((unsigned __int64)v10 >> 4) & 0xF];
            a3[2] = v12[v10 & 0xF];
            a3 += 3;
            v6 -= 3;
          }
          else
          {
            *a3++ = v10;
            --v6;
          }
        }
        else
        {
          if ( (unsigned __int16)(v10 + 10240) > v13 || (v14 = v9[1], (unsigned __int16)(v14 + 9216) > v13) )
          {
            v15 = WideCharToMultiByte(0xFDE9u, 0, v19, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            WideCharStr[0] = v10;
            WideCharStr[1] = v14;
            WideCharStr[2] = 0;
            v15 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v9;
          }
          if ( v6 < v15 + 2 * v15 + 1 )
            break;
          v12 = L"0123456789ABCDEF";
          v11 = 37;
          if ( v15 )
          {
            v16 = MultiByteStr;
            v17 = v15;
            do
            {
              v18 = (unsigned __int8)*v16;
              v6 -= 3;
              *a3 = 37;
              ++v16;
              a3[1] = a0123456789abcd_0[(unsigned __int64)v18 >> 4];
              a3[2] = a0123456789abcd_0[v18 & 0xF];
              a3 += 3;
              --v17;
            }
            while ( v17 );
          }
        }
        v10 = *++v9;
        if ( !*v9 )
          break;
      }
    }
    *a3++ = 0;
    --v6;
  }
  *a5 = a3;
  *a6 = v6;
}
