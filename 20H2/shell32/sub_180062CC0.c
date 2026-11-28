/*
 * XREFs of sub_180062CC0 @ 0x180062CC0
 * Callers:
 *     sub_180062C04 @ 0x180062C04 (sub_180062C04.c)
 * Callees:
 *     sub_18003CAB0 @ 0x18003CAB0 (sub_18003CAB0.c)
 *     sub_180048904 @ 0x180048904 (sub_180048904.c)
 *     sub_1800496AC @ 0x1800496AC (sub_1800496AC.c)
 *     sub_180062D98 @ 0x180062D98 (sub_180062D98.c)
 *     sub_180062DE0 @ 0x180062DE0 (sub_180062DE0.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180062CC0(int a1, LPCVOID a2)
{
  void *v4; // rcx
  int v5; // eax
  int v6; // edx
  int v7; // ecx
  int v8; // edi
  int v9; // ebx
  __int64 v11; // [rsp+30h] [rbp-50h] BYREF
  HLOCAL hMem[2]; // [rsp+38h] [rbp-48h] BYREF
  __int64 (__fastcall **v13)(); // [rsp+48h] [rbp-38h] BYREF
  _BYTE v14[24]; // [rsp+58h] [rbp-28h] BYREF
  int v15; // [rsp+70h] [rbp-10h]
  void *retaddr; // [rsp+98h] [rbp+18h]

  hMem[1] = (HLOCAL)-2LL;
  v13 = off_18058F410;
  sub_180048904((__int64)v14, (__int64)&v13, 0LL, 1);
  hMem[0] = 0LL;
  sub_180062D98(hMem, 0LL);
  hMem[0] = 0LL;
  v5 = sub_18003CAB0(v4, (LPWSTR *)hMem);
  v8 = v5;
  if ( v5 < 0 )
  {
    v9 = -2147024891;
    if ( v5 != -2147024891 )
    {
      sub_18006CA9C(retaddr, 111LL, "onecoreuap\\shell\\lib\\userchoiceutil\\userchoiceutil.cpp", (unsigned int)v5);
      v9 = v8;
    }
  }
  else
  {
    v9 = sub_180062DE0(v7, v6, (int)hMem[0], a1, a2, (__int64)&v11);
    if ( v9 >= 0 )
      v9 = 0;
  }
  if ( hMem[0] )
    LocalFree(hMem[0]);
  if ( v15 )
    sub_1800496AC((__int64)v14);
  return (unsigned int)v9;
}
