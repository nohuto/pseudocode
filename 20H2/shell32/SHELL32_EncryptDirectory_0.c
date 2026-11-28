/*
 * XREFs of SHELL32_EncryptDirectory_0 @ 0x180386E24
 * Callers:
 *     SHELL32_EncryptDirectory @ 0x1802A9E70 (SHELL32_EncryptDirectory.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_18001A018 @ 0x18001A018 (sub_18001A018.c)
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     sub_1802B2F0C @ 0x1802B2F0C (sub_1802B2F0C.c)
 *     sub_180386D5C @ 0x180386D5C (sub_180386D5C.c)
 *     sub_18047ED94 @ 0x18047ED94 (sub_18047ED94.c)
 */

__int64 __fastcall SHELL32_EncryptDirectory_0(__int64 a1)
{
  _DWORD *v2; // rdi
  __int64 v3; // rcx
  void *v4; // rbx
  _DWORD *v6; // [rsp+38h] [rbp+10h] BYREF
  LPVOID lpMem; // [rsp+40h] [rbp+18h] BYREF

  if ( (int)sub_180386D5C(&v6) >= 0 )
  {
    v2 = v6;
    if ( (int)sub_1802B2F0C((__int64)v6, &lpMem) >= 0 )
    {
      v4 = lpMem;
      *((_QWORD *)lpMem + 82) = 1LL;
      v2[324] = 1;
      v2[325] = 1;
      v2[338] = 1;
      sub_18047ED94(v3, a1);
      sub_18001A22C(v4);
    }
    sub_18001A018((__int64)v2);
  }
  return 0LL;
}
