/*
 * XREFs of EfsDeleteEfsData @ 0x1C0252E78
 * Callers:
 *     EfsFileControl @ 0x1C024E440 (EfsFileControl.c)
 *     EfsDecryptFile @ 0x1C0252C7C (EfsDecryptFile.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C00179B0 (NtfsDecrementCloseCounts.c)
 *     NtOfsCreateAttributeEx @ 0x1C0155494 (NtOfsCreateAttributeEx.c)
 *     NtOfsDeleteAttribute @ 0x1C024A598 (NtOfsDeleteAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C024A75C (NtOfsMarkFileModified.c)
 */

__int64 __fastcall EfsDeleteEfsData(__int64 a1, _QWORD *a2)
{
  int v4; // esi
  __int64 v5; // r8
  __int16 *v7; // [rsp+60h] [rbp+18h] BYREF

  v7 = 0LL;
  v4 = NtOfsCreateAttributeEx((__int64)a2, a1, &DestinationString, 256, 2, 1, &v7);
  if ( v4 >= 0 )
  {
    NtOfsDeleteAttribute(a2, a1, (__int64)v7);
    NtOfsMarkFileModified((__int64)a2, a1, v5, 0x40000u);
  }
  if ( v7 )
    NtfsDecrementCloseCounts((int)a2, (__int64)v7, 0, 1, 0, 1, 0LL);
  return (unsigned int)v4;
}
