/*
 * XREFs of GetKeyBlobLength @ 0x1C022448C
 * Callers:
 *     GetKeyBlobBufferEx @ 0x1C02241DC (GetKeyBlobBufferEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKeyBlobLength(unsigned int a1)
{
  unsigned int v2; // ecx
  int v3; // ecx
  __int64 result; // rax

  if ( a1 == 26115 )
  {
    v2 = 447;
  }
  else
  {
    if ( a1 == 26116 )
    {
      v2 = 207;
      goto LABEL_19;
    }
    if ( a1 == 26126 )
    {
      v2 = 451;
      if ( (unsigned __int64)(unsigned int)dword_1C008BB4C + 95 < 0x1C3 )
        goto LABEL_19;
      v2 = dword_1C008BB4C + 95;
    }
    else
    {
      if ( a1 == 26128 )
      {
        v3 = dword_1C008BB4C;
        if ( (unsigned __int64)(unsigned int)dword_1C008BB4C + 95 < 0x243 )
          return 579;
      }
      else
      {
        if ( a1 != 536897040 && a1 != 1073767952 )
        {
          v2 = 191;
          goto LABEL_19;
        }
        if ( (unsigned __int8)XboxCryptoSupported() )
        {
          v2 = XboxCryptoGetKeySize(a1) + 64;
          goto LABEL_18;
        }
        v3 = cbKeyObject;
      }
      v2 = v3 + 95;
    }
  }
LABEL_18:
  if ( v2 < 0x243 )
  {
LABEL_19:
    result = 579LL;
    if ( byte_1C008BB5D )
      return result;
  }
  return v2;
}
