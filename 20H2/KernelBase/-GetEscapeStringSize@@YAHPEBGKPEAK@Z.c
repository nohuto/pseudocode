/*
 * XREFs of ?GetEscapeStringSize@@YAHPEBGKPEAK@Z @ 0x180025C60
 * Callers:
 *     ?EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z @ 0x1800255A4 (-EscapeSegmentsGetNeededSize@@YAKPEAGKK@Z.c)
 *     ?SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z @ 0x180029678 (-SHUrlCreateFromPath@@YAJPEBGPEAVShStrW@@K@Z.c)
 * Callees:
 *     WideCharToMultiByte @ 0x18004D5C0 (WideCharToMultiByte.c)
 */

__int64 __fastcall GetEscapeStringSize(const WCHAR *lpWideCharStr, int a2, unsigned int *a3)
{
  WCHAR v3; // ax
  unsigned int v4; // r14d
  LPCWCH v7; // rbx
  unsigned int v8; // r9d
  int v9; // ebp
  unsigned int v10; // r8d
  unsigned int v11; // edx
  __int64 result; // rax
  int v13; // eax

  v3 = *lpWideCharStr;
  v4 = 0;
  *a3 = 0;
  v7 = lpWideCharStr;
  v8 = 0;
  if ( v3 )
  {
    v9 = a2 & 0x40000;
    while ( 1 )
    {
      v10 = *a3 + 1;
      *a3 = v10;
      if ( v9 && (v3 & 0xFF80) != 0 )
      {
        v13 = WideCharToMultiByte(0xFDE9u, 0, v7, 1, 0LL, 0, 0LL, 0LL);
        *a3 += v13 + 2 * v13 - 1;
        v11 = *a3;
      }
      else
      {
        v11 = v10;
        if ( ((a2 & 0x80000) == 0
           || (v3 & 0xFF80) != 0
           || (unsigned __int16)(v3 - 32) <= 0x5Fu && (byte_1802167A0[2 * v3 - 64] & 0x11) != 0)
          && (v3 > 0xFFu || (unsigned __int16)(v3 - 32) <= 0x5Fu && (byte_1802167A0[2 * v3 - 64] & 9) != 0)
          && ((a2 & 0x1000) == 0 || v3 != 37) )
        {
          goto LABEL_10;
        }
        v11 = v10 + 2;
        *a3 = v10 + 2;
      }
      v8 = 1;
LABEL_10:
      v3 = v7[1];
      ++v7;
      if ( !v3 )
      {
        v4 = v11;
        break;
      }
    }
  }
  result = v8;
  *a3 = v4 + 1;
  return result;
}
