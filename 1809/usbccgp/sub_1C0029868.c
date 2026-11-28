/*
 * XREFs of sub_1C0029868 @ 0x1C0029868
 * Callers:
 *     sub_1C00299C0 @ 0x1C00299C0 (sub_1C00299C0.c)
 * Callees:
 *     sub_1C0008620 @ 0x1C0008620 (sub_1C0008620.c)
 *     __security_check_cookie @ 0x1C000B5B0 (__security_check_cookie.c)
 *     sub_1C000D000 @ 0x1C000D000 (sub_1C000D000.c)
 */

NTSTATUS __fastcall sub_1C0029868(__int64 a1, __int64 a2, unsigned int a3, unsigned int *a4)
{
  __int64 v4; // rdi
  unsigned int v7; // esi
  int v8; // edx
  NTSTATUS result; // eax
  unsigned int v10; // r9d
  __int128 v11; // xmm1
  __int64 v12; // rax
  __int64 v13; // rcx
  __int64 v14; // rax
  _OWORD v15[2]; // [rsp+20h] [rbp-58h] BYREF

  v4 = *(_QWORD *)(a1 + 64);
  v7 = 4 * *(_DWORD *)(v4 + 124) + 1198;
  if ( v7 <= a3 )
  {
    sub_1C000D000((__m128 *)a2, 0, a3);
    *(_DWORD *)(a2 + 4) = v7;
    *(_DWORD *)a2 = 1431519822;
    *(_DWORD *)(a2 + 88) = 2;
    result = sub_1C0008620(v4 + 8, (__int64)v15);
    v8 = 0;
    if ( result < 0 )
    {
      *a4 = 0;
      return result;
    }
    v10 = 0;
    v11 = v15[1];
    *(_OWORD *)(a2 + 92) = v15[0];
    *(_OWORD *)(a2 + 108) = v11;
    *(_OWORD *)(a2 + 124) = *(_OWORD *)(v4 + 104);
    *(_WORD *)(a2 + 140) = *(_WORD *)(v4 + 120);
    v12 = *(_QWORD *)(v4 + 64);
    *(_QWORD *)(a2 + 142) = *(_QWORD *)v12;
    *(_BYTE *)(a2 + 150) = *(_BYTE *)(v12 + 8);
    *(_BYTE *)(a2 + 151) = *(_BYTE *)(*(_QWORD *)(v4 + 64) + 5LL);
    for ( *(_BYTE *)(a2 + 152) = *(_BYTE *)(v4 + 124); v10 < *(_DWORD *)(v4 + 124); ++v10 )
    {
      v13 = *(_QWORD *)(v4 + 1144) + 88LL * v10;
      *(_BYTE *)(a2 + 4LL * v10 + 153) = *(_BYTE *)(v13 + 4);
      *(_BYTE *)(a2 + 4LL * v10 + 154) = *(_BYTE *)(v13 + 5);
      *(_BYTE *)(a2 + 4LL * v10 + 155) = *(_BYTE *)(v13 + 6);
      v14 = *(_QWORD *)(v13 + 72);
      if ( v14 )
        *(_BYTE *)(a2 + 4LL * v10 + 156) = (*(_DWORD *)(*(_QWORD *)(v14 + 64) + 304LL) & 0x17) != 0;
    }
  }
  else
  {
    v8 = -1073741789;
  }
  *a4 = v7;
  return v8;
}
