/*
 * XREFs of PciFpbPdopVectorSizeEncodingToVecotSizeInBits @ 0x1C001A000
 * Callers:
 *     PciFpbPdopWriteDescriptor @ 0x1C001A078 (PciFpbPdopWriteDescriptor.c)
 *     PciFpbPdopGetBestMemoryVectorGranularity @ 0x1C005A98C (PciFpbPdopGetBestMemoryVectorGranularity.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall PciFpbPdopVectorSizeEncodingToVecotSizeInBits(int a1, int *a2)
{
  int v2; // ecx
  int v3; // ecx
  int v4; // ecx
  int v5; // ecx
  __int64 result; // rax
  int v7; // ecx

  if ( a1 )
  {
    v2 = a1 - 1;
    if ( v2 )
    {
      v3 = v2 - 1;
      if ( v3 )
      {
        v4 = v3 - 1;
        if ( v4 )
        {
          v5 = v4 - 1;
          if ( v5 )
          {
            if ( v5 == 1 )
            {
              result = 0x2000LL;
              v7 = 13;
            }
            else
            {
              result = 0LL;
              v7 = 0;
            }
          }
          else
          {
            result = 4096LL;
            v7 = 12;
          }
        }
        else
        {
          result = 2048LL;
          v7 = 11;
        }
      }
      else
      {
        result = 1024LL;
        v7 = 10;
      }
    }
    else
    {
      result = 512LL;
      v7 = 9;
    }
  }
  else
  {
    result = 256LL;
    v7 = 8;
  }
  if ( a2 )
    *a2 = v7;
  return result;
}
