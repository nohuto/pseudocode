/*
 * XREFs of sub_18027DF4C @ 0x18027DF4C
 * Callers:
 *     sub_18027E27C @ 0x18027E27C (sub_18027E27C.c)
 * Callees:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_18001F588 @ 0x18001F588 (sub_18001F588.c)
 *     sub_18004C6A4 @ 0x18004C6A4 (sub_18004C6A4.c)
 *     sub_180069B90 @ 0x180069B90 (sub_180069B90.c)
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     sub_1800B5DC8 @ 0x1800B5DC8 (sub_1800B5DC8.c)
 *     sub_180278DAC @ 0x180278DAC (sub_180278DAC.c)
 *     sub_18027EA94 @ 0x18027EA94 (sub_18027EA94.c)
 *     sub_18027FE44 @ 0x18027FE44 (sub_18027FE44.c)
 *     sub_1802803E0 @ 0x1802803E0 (sub_1802803E0.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18027DF4C(__int64 a1)
{
  void *v2; // rcx
  void *v3; // rcx
  void *v4; // rcx
  void *v5; // rcx
  LPVOID *v6; // rcx
  int v7; // eax
  int v8; // eax
  __int64 result; // rax
  __int64 **v10; // [rsp+20h] [rbp-10h] BYREF
  __int64 v11; // [rsp+28h] [rbp-8h]

  *(_QWORD *)a1 = off_18059B6D8;
  *(_QWORD *)(a1 + 8) = off_18059B6B0;
  *(_QWORD *)(a1 + 16) = off_18059B678;
  if ( *(_QWORD *)(a1 + 24) )
  {
    **(_QWORD **)(a1 + 32) = 0LL;
    DestroyWindow(*(HWND *)(a1 + 24));
  }
  v2 = *(void **)(a1 + 48);
  if ( v2 )
    sub_180278DAC(v2);
  v3 = *(void **)(a1 + 40);
  if ( v3 )
    sub_180278DAC(v3);
  v4 = *(void **)(a1 + 56);
  if ( v4 )
    sub_180278DAC(v4);
  v5 = *(void **)(a1 + 168);
  if ( v5 )
  {
    sub_1800A75B0(v5, (unsigned int (__fastcall *)(__int64, __int64))sub_1802807A0, 0LL);
    *(_QWORD *)(a1 + 168) = 0LL;
  }
  v6 = *(LPVOID **)(a1 + 112);
  if ( v6 )
  {
    sub_180069B90(v6);
    *(_QWORD *)(a1 + 112) = 0LL;
  }
  *(_QWORD *)(a1 + 256) = off_18059B670;
  *(_QWORD *)(a1 + 216) = off_18059B670;
  *(_QWORD *)(a1 + 176) = off_18059B670;
  sub_18027FE44(a1 + 128);
  sub_18027FE44(a1 + 128);
  v10 = (__int64 **)(a1 + 80);
  v11 = 0LL;
  while ( 1 )
  {
    LOBYTE(v7) = sub_18004C6A4(&v10);
    if ( !v7 )
      break;
    sub_1800B5DC8();
  }
  v10 = (__int64 **)(a1 + 72);
  v11 = 0LL;
  while ( 1 )
  {
    LOBYTE(v8) = sub_180018930(&v10);
    if ( !v8 )
      break;
    sub_18001F588((__int64)&v10);
  }
  v10 = (__int64 **)(a1 + 64);
  v11 = 0LL;
  while ( 1 )
  {
    result = sub_1802803E0(&v10);
    if ( !(_DWORD)result )
      break;
    sub_18027EA94(&v10);
  }
  return result;
}
