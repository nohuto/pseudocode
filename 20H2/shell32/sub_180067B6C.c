/*
 * XREFs of sub_180067B6C @ 0x180067B6C
 * Callers:
 *     sub_1800672C0 @ 0x1800672C0 (sub_1800672C0.c)
 *     sub_180583B80 @ 0x180583B80 (sub_180583B80.c)
 * Callees:
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068A20 @ 0x180068A20 (sub_180068A20.c)
 *     sub_180068C70 @ 0x180068C70 (sub_180068C70.c)
 *     sub_180068E04 @ 0x180068E04 (sub_180068E04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_180067B6C(__int64 *a1, __int64 a2, __int64 a3, _BYTE *a4)
{
  __int64 v8; // rdx
  __int64 v9; // rcx
  int v10; // ebx
  void *v11; // rcx
  int v12; // eax
  __int64 v13; // rax
  void *v14; // rcx
  LPVOID *p_lpMem; // [rsp+30h] [rbp-38h] BYREF
  void *v17; // [rsp+38h] [rbp-30h] BYREF
  char v18; // [rsp+40h] [rbp-28h]
  LPVOID lpMem; // [rsp+48h] [rbp-20h] BYREF
  void *retaddr; // [rsp+98h] [rbp+30h]

  *a4 = 0;
  lpMem = 0LL;
  *(_QWORD *)a3 = 0LL;
  *(_DWORD *)(a3 + 8) = 0;
  if ( *((_DWORD *)a1 + 44) && *((_DWORD *)a1 + 45) )
  {
    lpMem = 0LL;
    v8 = a1[1];
    v9 = *a1;
    v17 = 0LL;
    p_lpMem = &lpMem;
    v18 = 1;
    v10 = sub_180068C70(v9, v8, &v17);
    if ( v18 )
    {
      v11 = *p_lpMem;
      *p_lpMem = v17;
      if ( v11 )
        sub_1800687A0(v11);
    }
    if ( v10 < 0 )
    {
      sub_18006CA9C(retaddr, 643LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", (unsigned int)v10);
    }
    else
    {
      v12 = sub_180068A20(lpMem, a1[1], a2, a4);
      v13 = sub_180068E04((_DWORD)a1, (unsigned int)&p_lpMem, *(_DWORD *)a1 + 24 * v12, v12, a2);
      v10 = 0;
      *(_QWORD *)a3 = *(_QWORD *)v13;
      *(_DWORD *)(a3 + 8) = *(_DWORD *)(v13 + 8);
    }
    v14 = lpMem;
    lpMem = 0LL;
    if ( v14 )
      sub_1800687A0(v14);
  }
  else
  {
    v10 = -2147019873;
    sub_18006CA9C(retaddr, 640LL, "shell\\shell32\\iconlayoutengine\\engine\\iconlayoutengine.cpp", 2147947423LL);
  }
  return (unsigned int)v10;
}
