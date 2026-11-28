/*
 * XREFs of ?EscapeString@@YAXPEBGKPEAGKPEAPEAGPEAK@Z @ 0x180055828
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x18000AA1C (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x18000BAC8 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x18000DAF0 (-IsAsciiCharW@@YAHG@Z.c)
 *     WideCharToMultiByte @ 0x18002AE80 (WideCharToMultiByte.c)
 *     __security_check_cookie @ 0x18007A960 (__security_check_cookie.c)
 */

void __fastcall EscapeString(
        const unsigned __int16 *a1,
        int a2,
        unsigned __int16 *a3,
        unsigned int a4,
        unsigned __int16 **a5,
        unsigned int *a6)
{
  unsigned __int16 **v6; // r15
  unsigned int v7; // edi
  const unsigned __int16 *v10; // rsi
  unsigned __int16 v11; // cx
  IMAGE_DOS_HEADER *v12; // r9
  unsigned __int16 v13; // r10
  WCHAR v14; // dx
  unsigned int v15; // eax
  CHAR *v16; // rdx
  __int64 v17; // r8
  unsigned int v18; // ecx
  WCHAR v19[2]; // [rsp+48h] [rbp-60h] BYREF
  WCHAR WideCharStr[4]; // [rsp+4Ch] [rbp-5Ch] BYREF
  CHAR MultiByteStr[12]; // [rsp+54h] [rbp-54h] BYREF

  v6 = a5;
  v7 = a4;
  v10 = a1;
  if ( a4 )
  {
    v11 = *a1;
    if ( v11 )
    {
      v12 = &_ImageBase;
      while ( v7 > 1 )
      {
        v19[0] = v11;
        if ( (a2 & 0x40000) == 0 || IsAsciiCharW(v11) )
        {
          if ( (a2 & 0x80000) != 0
            && (v11 & 0xFF80) == 0
            && v11
            && ((unsigned __int16)(v11 - 32) > 0x5Fu || (*(_BYTE *)(&v12[27595].e_magic + v11) & 0x11) == 0)
            || v11 <= 0xFFu
            && ((unsigned __int16)(v11 - 32) > 0x5Fu || (*(_BYTE *)(&v12[27595].e_magic + v11) & 9) == 0)
            || (a2 & 0x1000) != 0 && v11 == 37 )
          {
            if ( v7 < 4 )
              break;
            *a3 = 37;
            a3[1] = v12[33437].e_res2[((unsigned __int8)v11 >> 4) + 8];
            a3[2] = v12[33437].e_res2[(v11 & 0xF) + 8];
            a3 += 3;
            v7 -= 3;
          }
          else
          {
            *a3++ = v11;
            --v7;
          }
        }
        else
        {
          if ( (unsigned __int16)(v11 + 10240) > v13 || (v14 = v10[1], (unsigned __int16)(v14 + 9216) > v13) )
          {
            v15 = WideCharToMultiByte(0xFDE9u, 0, v19, 1, MultiByteStr, 6, 0LL, 0LL);
          }
          else
          {
            WideCharStr[0] = v11;
            WideCharStr[1] = v14;
            WideCharStr[2] = 0;
            v15 = WideCharToMultiByte(0xFDE9u, 0, WideCharStr, 2, MultiByteStr, 6, 0LL, 0LL);
            ++v10;
          }
          if ( v7 < v15 + 2 * v15 + 1 )
            break;
          v12 = &_ImageBase;
          if ( v15 )
          {
            v16 = MultiByteStr;
            v17 = v15;
            do
            {
              v18 = (unsigned __int8)*v16;
              v7 -= 3;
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
        v11 = *++v10;
        if ( !*v10 )
          break;
      }
      v6 = a5;
    }
    *a3++ = 0;
    --v7;
  }
  *v6 = a3;
  *a6 = v7;
}
