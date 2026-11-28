/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180034BC0
 * Callers:
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x1800578C0 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 *     ?EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z @ 0x180057C84 (-EscapeSegments@@YAJPEAGKKPEAU_UrlParts@@PEAVShStrW@@@Z.c)
 * Callees:
 *     ?IsAsciiCharW@@YAHG@Z @ 0x180031DF0 (-IsAsciiCharW@@YAHG@Z.c)
 *     WideCharToMultiByte @ 0x180054ED0 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(unsigned __int16 *lpWideCharStr, int a2, unsigned int *a3)
{
  unsigned int v3; // r14d
  LPCWCH v4; // rbx
  unsigned __int16 v5; // cx
  unsigned int v8; // r9d
  int v9; // ebp
  unsigned int v10; // r8d
  unsigned int v11; // eax
  __int64 result; // rax
  int v13; // eax

  v3 = 0;
  v4 = lpWideCharStr;
  v5 = *lpWideCharStr;
  *a3 = 0;
  v8 = 0;
  if ( v5 )
  {
    v9 = a2 & 0x40000;
    while ( 1 )
    {
      v10 = *a3 + 1;
      *a3 = v10;
      if ( !v9 || IsAsciiCharW(v5) )
      {
        if ( ((a2 & 0x80000) == 0
           || (v5 & 0xFF80) != 0
           || !v5
           || (unsigned __int16)(v5 - 32) <= 0x5Fu && (byte_1801D31F0[2 * v5 - 64] & 0x11) != 0)
          && (v5 > 0xFFu || (unsigned __int16)(v5 - 32) <= 0x5Fu && (byte_1801D31F0[2 * v5 - 64] & 9) != 0) )
        {
          v11 = v10;
          if ( (a2 & 0x1000) == 0 || v5 != 37 )
            goto LABEL_10;
        }
        v11 = v10 + 2;
        *a3 = v10 + 2;
      }
      else
      {
        v13 = WideCharToMultiByte(0xFDE9u, 0, v4, 1, 0LL, 0, 0LL, 0LL);
        *a3 += v13 + 2 * v13 - 1;
        v11 = *a3;
      }
      v8 = 1;
LABEL_10:
      v5 = v4[1];
      ++v4;
      if ( !v5 )
      {
        v3 = v11;
        break;
      }
    }
  }
  result = v8;
  *a3 = v3 + 1;
  return result;
}
