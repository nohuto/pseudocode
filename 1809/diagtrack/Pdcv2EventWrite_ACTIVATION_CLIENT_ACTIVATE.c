/*
 * XREFs of Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE @ 0x1801EC174
 * Callers:
 *     Pdcv2ActivationClientActivate @ 0x1801EA7CC (Pdcv2ActivationClientActivate.c)
 * Callees:
 *     McTemplateU0qqzr1qzr3qqqqpqqzr11 @ 0x1801EBCE8 (McTemplateU0qqzr1qzr3qqqqpqqzr11.c)
 */

int __fastcall Pdcv2EventWrite_ACTIVATION_CLIENT_ACTIVATE(__int64 a1, unsigned int *a2, char a3)
{
  unsigned int v3; // r11d
  const WCHAR *v4; // rax
  unsigned int v6; // ebp
  __int64 v7; // r8
  int v8; // esi
  const WCHAR *v9; // rbx
  const WCHAR *v10; // rdi
  __int64 v11; // r9
  __int64 v12; // r10
  __int64 v13; // rdx
  int v15; // [rsp+60h] [rbp-38h]

  LOBYTE(v3) = -1;
  v4 = &pwsz;
  LOBYTE(v6) = -1;
  v7 = 0xFFFFFFFFLL;
  LOBYTE(v8) = -1;
  v9 = &pwsz;
  v10 = &pwsz;
  if ( a2 )
  {
    v7 = a2[6];
    v4 = (const WCHAR *)(a2 + 23);
    v6 = a2[55];
    v3 = a2[56];
  }
  if ( a1 )
  {
    v8 = *(_DWORD *)(a1 + 52);
    v10 = (const WCHAR *)(a1 + 72);
    v9 = (const WCHAR *)(a1 + 328);
  }
  if ( (byte_1803445F2 & 0x20) != 0 )
  {
    v11 = -1LL;
    v12 = -1LL;
    do
      ++v12;
    while ( v4[v12] );
    v13 = -1LL;
    do
      ++v13;
    while ( v9[v13] );
    do
      ++v11;
    while ( v10[v11] );
    LODWORD(v4) = McTemplateU0qqzr1qzr3qqqqpqqzr11(
                    a1,
                    v13,
                    v7,
                    v11,
                    (__int64)v10,
                    v13,
                    (__int64)v9,
                    v3,
                    v6,
                    v8,
                    a3,
                    a1,
                    v15,
                    v12,
                    (__int64)v4);
  }
  return (int)v4;
}
