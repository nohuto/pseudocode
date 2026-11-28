/*
 * XREFs of SHA256Final @ 0x18007C020
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180018C30 (__security_check_cookie.c)
 *     memset_0 @ 0x180019238 (memset_0.c)
 *     SHA256Update @ 0x18007CCE0 (SHA256Update.c)
 *     DWORDToBigEndian @ 0x18007CE10 (DWORDToBigEndian.c)
 */

__int64 __fastcall SHA256Final(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v5; // edx
  unsigned int v6; // eax
  __int64 v7; // rdi
  int v8; // edx
  __int64 result; // rax
  _DWORD v10[4]; // [rsp+20h] [rbp-88h] BYREF
  _BYTE v11[80]; // [rsp+30h] [rbp-78h] BYREF

  v2 = *(_DWORD *)(a1 + 36);
  v5 = 64 - (v2 & 0x3F);
  v6 = v5 + 64;
  if ( v5 > 8 )
    v6 = 64 - (*(_DWORD *)(a1 + 36) & 0x3F);
  v7 = v6;
  memset_0(v11, 0, v6 - 8);
  v8 = (v2 >> 29) | (8 * *(_DWORD *)(a1 + 32));
  v11[0] = 0x80;
  v10[0] = v8;
  v10[1] = 8 * v2;
  DWORDToBigEndian((char *)&v10[2] + v7, v10, 2LL);
  SHA256Update(a1, v11, (unsigned int)v7);
  DWORDToBigEndian(a2, a1, 8LL);
  result = 0LL;
  *(_DWORD *)a1 = 1779033703;
  *(_DWORD *)(a1 + 36) = 0;
  *(_DWORD *)(a1 + 4) = -1150833019;
  *(_DWORD *)(a1 + 8) = 1013904242;
  *(_DWORD *)(a1 + 12) = -1521486534;
  *(_DWORD *)(a1 + 16) = 1359893119;
  *(_DWORD *)(a1 + 20) = -1694144372;
  *(_DWORD *)(a1 + 24) = 528734635;
  *(_QWORD *)(a1 + 28) = 1541459225LL;
  memset((void *)(a1 + 40), 0, 0x40uLL);
  return result;
}
