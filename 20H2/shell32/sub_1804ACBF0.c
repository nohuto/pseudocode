/*
 * XREFs of sub_1804ACBF0 @ 0x1804ACBF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

__int64 __fastcall sub_1804ACBF0(__int64 a1, __int64 a2)
{
  unsigned int v3; // ebx
  int v4; // ecx
  _WORD *v5; // r8
  __int16 v6; // ax
  int v7; // ecx
  _WORD *v8; // rdx
  __int16 v9; // ax
  int v10; // ecx
  _WORD *v11; // rdx
  __int16 v12; // ax
  HACCEL AcceleratorTableW; // rax
  char paccel; // [rsp+20h] [rbp-1A8h] BYREF
  _WORD paccel_2[199]; // [rsp+22h] [rbp-1A6h] BYREF

  v3 = 0;
  paccel = 0;
  memset(&paccel_2[1], 0, 0x188uLL);
  v4 = 0;
  v5 = paccel_2;
  do
  {
    v6 = v4 + 65;
    *((_BYTE *)v5 - 2) = 17;
    ++v4;
    *v5 = v6;
    v5 += 3;
  }
  while ( v4 < 26 );
  v7 = 0;
  v8 = &paccel_2[78];
  do
  {
    v9 = v7 + 65;
    *((_BYTE *)v8 - 2) = 9;
    ++v7;
    *v8 = v9;
    v8 += 3;
  }
  while ( v7 < 26 );
  v10 = 0;
  v11 = &paccel_2[156];
  do
  {
    v12 = v10 + 112;
    *((_BYTE *)v11 - 2) = 1;
    ++v10;
    *v11 = v12;
    v11 += 3;
  }
  while ( v10 < 12 );
  LOBYTE(paccel_2[191]) = 1;
  paccel_2[192] = 9;
  LOBYTE(paccel_2[194]) = 5;
  paccel_2[195] = 9;
  AcceleratorTableW = CreateAcceleratorTableW((LPACCEL)&paccel, 66);
  *(_QWORD *)a2 = AcceleratorTableW;
  if ( AcceleratorTableW )
    *(_DWORD *)(a2 + 8) = CopyAcceleratorTableW(AcceleratorTableW, 0LL, 0);
  else
    return (unsigned int)sub_180036360();
  return v3;
}
