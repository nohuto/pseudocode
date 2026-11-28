/*
 * XREFs of sub_140064F70 @ 0x140064F70
 * Callers:
 *     sub_140023990 @ 0x140023990 (sub_140023990.c)
 *     sub_140023AF0 @ 0x140023AF0 (sub_140023AF0.c)
 * Callees:
 *     sub_140011A60 @ 0x140011A60 (sub_140011A60.c)
 *     sub_140023F0C @ 0x140023F0C (sub_140023F0C.c)
 */

__int64 __fastcall sub_140064F70(__int64 a1)
{
  unsigned int v1; // ebx
  __int64 v2; // rcx
  int v4; // [rsp+48h] [rbp+10h] BYREF

  v1 = 0;
  if ( (unsigned int)sub_140023F0C(a1) )
  {
    v4 = 0;
    sub_140011A60(
      v2,
      (const WCHAR *)L"SYSTEM\\CurrentControlSet\\Control\\SecureBoot\\State",
      (const WCHAR *)L"UEFISecureBootEnabled",
      0,
      (LPBYTE)&v4);
    return v4 == 1;
  }
  return v1;
}
