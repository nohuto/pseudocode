/*
 * XREFs of sub_180395594 @ 0x180395594
 * Callers:
 *     sub_18039577C @ 0x18039577C (sub_18039577C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

int __fastcall sub_180395594(__int64 a1)
{
  SOCKET v2; // rax
  unsigned int v3; // edi
  char *v4; // rsi
  char *v5; // rdi
  int *v6; // rsi
  __int64 v7; // rcx
  SOCKET v8; // rax
  SOCKET v9; // rdi
  SOCKET v10; // rdi
  _BYTE v12[8]; // [rsp+30h] [rbp-D0h] BYREF
  _BYTE v13[24]; // [rsp+38h] [rbp-C8h] BYREF
  int v14; // [rsp+50h] [rbp-B0h]
  sockaddr to; // [rsp+60h] [rbp-A0h] BYREF
  char optval[4]; // [rsp+E0h] [rbp-20h] BYREF
  __int16 v17; // [rsp+E4h] [rbp-1Ch]
  char buf[4]; // [rsp+F0h] [rbp-10h] BYREF
  __int16 v19; // [rsp+F4h] [rbp-Ch]
  int v20; // [rsp+F6h] [rbp-Ah] BYREF
  __int16 v21; // [rsp+FAh] [rbp-6h]
  char v22; // [rsp+FCh] [rbp-4h] BYREF

  v2 = -1LL;
  do
    ++v2;
  while ( *(_WORD *)(a1 + 2 * v2) );
  if ( v2 >= 0x11 )
  {
    v3 = 0;
    v4 = optval;
    do
      *v4++ = o_wcstoul(a1 + 6LL * v3++, v12, 16LL);
    while ( v3 < 6 );
    v5 = &v22;
    v20 = *(_DWORD *)optval;
    v6 = &v20;
    v7 = 45LL;
    v21 = v17;
    *(_DWORD *)buf = -1;
    v19 = -1;
    while ( v7 )
    {
      *(_WORD *)v5 = *(_WORD *)v6;
      v6 = (int *)((char *)v6 + 2);
      v5 += 2;
      --v7;
    }
    v8 = socket(2, 2, 17);
    v9 = v8;
    if ( v8 != -1LL )
    {
      *(_DWORD *)optval = 1;
      if ( !setsockopt(v8, 0xFFFF, 32, optval, 4) )
      {
        *(_DWORD *)&to.sa_data[2] = -1;
        *(_DWORD *)&to.sa_family = -1673527294;
        sendto(v9, buf, 102, 0, &to, 128);
      }
      closesocket(v9);
    }
    v2 = socket(23, 2, 17);
    v10 = v2;
    if ( v2 != -1LL )
    {
      *(_DWORD *)v13 = -1673527273;
      *(_DWORD *)&v13[4] = 0;
      v14 = 0;
      *(_OWORD *)&v13[8] = xmmword_180651488;
      sendto(v2, buf, 102, 0, (const struct sockaddr *)v13, 28);
      LODWORD(v2) = closesocket(v10);
    }
  }
  return v2;
}
