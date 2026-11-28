/*
 * XREFs of sub_18034D6DC @ 0x18034D6DC
 * Callers:
 *     sub_180348F30 @ 0x180348F30 (sub_180348F30.c)
 * Callees:
 *     sub_18001BEA0 @ 0x18001BEA0 (sub_18001BEA0.c)
 *     sub_180062A10 @ 0x180062A10 (sub_180062A10.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_18034D6DC(__int64 a1, __int64 a2)
{
  unsigned __int64 v4; // rdi
  int v5; // ebx
  int v6; // eax
  __int64 v7; // rdx
  __int64 v8; // rcx
  HLOCAL hMem[2]; // [rsp+30h] [rbp-D0h] BYREF
  _QWORD v11[12]; // [rsp+40h] [rbp-C0h] BYREF
  _BYTE v12[128]; // [rsp+A0h] [rbp-60h] BYREF

  memset(v12, 0, sizeof(v12));
  LODWORD(v11[0]) = 88;
  memset((char *)v11 + 4, 0, 0x54uLL);
  LODWORD(v11[6]) = 64;
  v4 = -1LL;
  v11[5] = v12;
  v5 = WTGetSignatureInfo(a2, -1LL, 7LL, v11);
  if ( v5 >= 0 )
  {
    v6 = (v11[1] & 0x200000000LL) != 0
       ? sub_18001BEA0((__int64)hInstance, 17428LL, (__int64)hMem, v12)
       : sub_18001BEA0((__int64)hInstance, 17429LL, (__int64)hMem);
    v5 = v6;
    if ( v6 >= 0 )
    {
      do
        ++v4;
      while ( *((_WORD *)hMem[0] + v4) );
      v5 = sub_180062A10(v8, v7, (const WCHAR *)hMem[0], v4, 0LL, (char **)(a1 + 32));
      LocalFree(hMem[0]);
    }
  }
  return (unsigned int)v5;
}
