/*
 * XREFs of EfsDeleteEfsData @ 0x1C025D71C
 * Callers:
 *     EfsFileControl @ 0x1C0258C70 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C025D524 (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001E680 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C016C114 (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C02559A8 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0255B70 (NtOfsMarkFileModified.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, __int64 a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int16 *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = NtOfsCreateAttributeEx(a2, a1, &DestinationString, 256, 2, 1, &v7);
  if ( v4 >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, (__int64)v7);
    NtOfsMarkFileModified(a2, a1, v5, 0x40000u);
  }
  if ( v7 )
    NtfsDecrementCloseCounts(a2, (__int64)v7, 0LL, 1, 0, 1, 0LL);
  return (unsigned int)v4;
}
