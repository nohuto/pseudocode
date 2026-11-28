/*
 * XREFs of EfsEncryptDir @ 0x1C0228A44
 * Callers:
 *     EfsSetEncrypt @ 0x1C022A01C (EfsSetEncrypt.c)
 * Callees:
 *     NtfsDecrementCloseCounts @ 0x1C001BC90 (NtfsDecrementCloseCounts.c)
 *     NtOfsPutData @ 0x1C00EAC34 (NtOfsPutData.c)
 *     NtOfsSetLength @ 0x1C00EB09C (NtOfsSetLength.c)
 *     NtOfsCreateAttributeEx @ 0x1C014C60C (NtOfsCreateAttributeEx.c)
 *     NtOfsFlushAttribute @ 0x1C02212D4 (NtOfsFlushAttribute.c)
 *     NtOfsMarkFileModified @ 0x1C0221320 (NtOfsMarkFileModified.c)
 *     EfspGetEfsStreamForWrite @ 0x1C022A5E0 (EfspGetEfsStreamForWrite.c)
 */

__int64 __fastcall EfsEncryptDir(__int64 a1, char a2, __int64 a3, __int64 a4)
{
  __int64 result; // rax
  int v7; // esi
  __int16 *v8; // rbx
  __int64 v9; // r8
  __int16 *v10; // [rsp+40h] [rbp-28h] BYREF
  __int64 *v11; // [rsp+48h] [rbp-20h] BYREF
  unsigned int v12; // [rsp+78h] [rbp+10h] BYREF
  __int64 v13; // [rsp+88h] [rbp+20h]

  v13 = a4;
  v10 = 0LL;
  v11 = 0LL;
  v12 = 0;
  if ( (a2 & 1) != 0 )
    return 3221225488LL;
  result = EfspGetEfsStreamForWrite(*(_QWORD *)(a1 + 16), **(unsigned int **)(a1 + 16), &v11, &v12);
  if ( (int)result >= 0 )
  {
    v7 = NtOfsCreateAttributeEx(a4, a3, &DestinationString, 0x100u, 0, 1, &v10);
    if ( v7 >= 0 )
    {
      v8 = v10;
      NtOfsSetLength(a4, (__int64)v10, v12);
      NtOfsPutData(a4, (__int64)v8, 0LL, v12, v11);
      NtOfsFlushAttribute(a4, (__int64)v8, 0);
      NtOfsMarkFileModified(a4, a3, v9, 0x40000u);
    }
    if ( v10 )
      NtfsDecrementCloseCounts(a4, (__int64)v10, 0, 1, 0, 1, 0LL);
    return (unsigned int)v7;
  }
  return result;
}
