/*
 * XREFs of GetKeyBlobLength @ 0x1C024DD20
 * Callers:
 *     GetKeyBlobBufferEx @ 0x1C024DA3C (GetKeyBlobBufferEx.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall GetKeyBlobLength(unsigned int a1)
{
  unsigned int v2; // ecx
  int v3; // r10d
  int v4; // r8d
  int v5; // r9d
  __int64 result; // rax

  switch ( a1 )
  {
    case 0x6603u:
      v2 = 471;
      goto LABEL_17;
    case 0x6604u:
      v2 = 231;
      goto LABEL_18;
    case 0x660Eu:
      v3 = Size + 7;
      v4 = cbKeyObject + 7;
      v5 = dword_1C0094D00 + 7;
      v2 = 499;
      if ( (((_DWORD)Size + 7) & 0xFFFFFFF8)
         + (unsigned __int64)(((_DWORD)cbKeyObject + 7) & 0xFFFFFFF8)
         + (((_DWORD)dword_1C0094D00 + 7) & 0xFFFFFFF8)
         + 144LL < 0x1F3 )
        goto LABEL_18;
LABEL_14:
      v2 = (v3 & 0xFFFFFFF8) + (v4 & 0xFFFFFFF8) + (v5 & 0xFFFFFFF8) + 144;
      goto LABEL_17;
    case 0x6610u:
      v3 = Size + 7;
      v4 = cbKeyObject + 7;
      v5 = dword_1C0094D00 + 7;
      if ( (((_DWORD)Size + 7) & 0xFFFFFFF8)
         + (unsigned __int64)(((_DWORD)cbKeyObject + 7) & 0xFFFFFFF8)
         + (((_DWORD)dword_1C0094D00 + 7) & 0xFFFFFFF8)
         + 144LL < 0x273 )
        return 627;
      goto LABEL_14;
  }
  if ( a1 != 536897040 && a1 != 1073767952 )
  {
    v2 = 215;
    goto LABEL_18;
  }
  if ( (unsigned __int8)XboxCryptoSupported() )
    v2 = XboxCryptoGetKeySize(a1) + 88;
  else
    v2 = ((Size + 7) & 0xFFFFFFF8) + 144 + ((dword_1C0094D00 + 7) & 0xFFFFFFF8) + ((dword_1C0094CD8 + 7) & 0xFFFFFFF8);
LABEL_17:
  if ( v2 < 0x273 )
  {
LABEL_18:
    result = 627LL;
    if ( byte_1C0094D05 )
      return result;
  }
  return v2;
}
