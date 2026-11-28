/*
 * XREFs of sub_1802707F0 @ 0x1802707F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180271F30 @ 0x180271F30 (sub_180271F30.c)
 *     sub_1802724AC @ 0x1802724AC (sub_1802724AC.c)
 *     sub_180273C5C @ 0x180273C5C (sub_180273C5C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1802707F0(__int64 a1, int a2, _QWORD *a3, _DWORD *a4)
{
  void *v7; // rbx
  signed int v8; // edi
  signed int v9; // eax
  unsigned int v10; // edx
  unsigned int v11; // ecx
  int v12; // eax
  __int64 v14; // [rsp+20h] [rbp-48h] BYREF
  void *v15; // [rsp+28h] [rbp-40h] BYREF

  v7 = 0LL;
  if ( a4 )
    *a4 = 0;
  if ( a2 )
  {
    *a3 = 0LL;
    v9 = sub_180271F30(a1, 1LL, *(unsigned int *)(a1 + 88));
    v8 = v9;
    if ( v9 == -2147024809 )
    {
      return 1;
    }
    else if ( !v9 )
    {
      v14 = 0LL;
      sub_18001DEC0(&v14);
      v8 = sub_1802724AC(a1, *(unsigned int *)(a1 + 88), &v14);
      if ( v8 >= 0 )
      {
        v15 = 0LL;
        v8 = sub_180273C5C(v14, &v15);
        if ( v8 < 0 )
          goto LABEL_16;
        if ( a4 )
          *a4 = 1;
        v10 = *(_DWORD *)(a1 + 88);
        v11 = v10 + 1;
        v12 = -1;
        if ( v10 + 1 >= v10 )
          v12 = v10 + 1;
        *(_DWORD *)(a1 + 88) = v12;
        v8 = v11 < v10 ? 0x80070216 : 0;
        if ( v11 < v10 )
LABEL_16:
          v7 = v15;
        else
          *a3 = v15;
        CoTaskMemFree(v7);
      }
      sub_18001DEC0(&v14);
    }
  }
  else
  {
    return (unsigned int)-2147024809;
  }
  return (unsigned int)v8;
}
