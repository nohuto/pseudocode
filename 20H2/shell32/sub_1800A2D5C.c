/*
 * XREFs of sub_1800A2D5C @ 0x1800A2D5C
 * Callers:
 *     sub_1800A26C0 @ 0x1800A26C0 (sub_1800A26C0.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800A2E78 @ 0x1800A2E78 (sub_1800A2E78.c)
 *     sub_1800A3164 @ 0x1800A3164 (sub_1800A3164.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180120700 @ 0x180120700 (sub_180120700.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800A2D5C(__int64 a1, __int64 a2, int a3)
{
  int v4; // r15d
  __int64 v6; // rdx
  __int64 v7; // r8
  bool v8; // r12
  int v9; // esi
  int v10; // eax
  unsigned int v11; // ebx
  __int64 v12; // rdx
  __int64 v13; // rcx
  __int64 v14; // r8
  int v15; // eax
  int v17; // eax
  int v18; // edx
  _QWORD v19[2]; // [rsp+30h] [rbp-30h] BYREF
  __int64 v20; // [rsp+40h] [rbp-20h] BYREF
  __int64 v21; // [rsp+48h] [rbp-18h] BYREF
  __int64 v22; // [rsp+50h] [rbp-10h] BYREF
  void *retaddr; // [rsp+98h] [rbp+38h]

  v4 = a2;
  v20 = a2;
  LODWORD(v21) = 0;
  v19[0] = &v20;
  v19[1] = &v21;
  sub_180120700(v19);
  v8 = (_DWORD)v21 == 1;
  v9 = -1;
  if ( (_DWORD)v21 == 2 )
  {
    v17 = *(_DWORD *)(a1 + 88);
    if ( v17 != -1 )
    {
      v9 = *(_DWORD *)(a1 + 88);
      *(_DWORD *)(a1 + 88) = v17 + 1;
    }
  }
  v22 = 0LL;
  LOBYTE(v6) = v8;
  v10 = sub_1800A3164(0LL, v6, v7, &v22);
  v11 = v10;
  if ( v10 < 0 )
  {
    v18 = 3475;
LABEL_15:
    sub_18006CA9C(
      (int)retaddr,
      v18,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      v10);
    goto LABEL_10;
  }
  v10 = sub_1800A2E78(a1, v22, v4, a3, v9);
  v11 = v10;
  if ( v10 < 0 )
  {
    v18 = 3476;
    goto LABEL_15;
  }
  if ( (_DWORD)v21 != 1 )
  {
    v21 = 0LL;
    LOBYTE(v12) = v8;
    LOBYTE(v13) = 1;
    v15 = sub_1800A3164(v13, v12, v14, &v21);
    v11 = v15;
    if ( v15 < 0 )
    {
      sub_18006CA9C(
        (int)retaddr,
        3487,
        (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        v15);
      sub_18001D3AC(&v21);
      goto LABEL_10;
    }
    if ( (int)sub_1800A2E78(a1, v21, v4, a3, v9) < 0 )
      sub_1801E13B8(retaddr, 3488LL, "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp");
    sub_18001D3AC(&v21);
  }
  v11 = 0;
LABEL_10:
  sub_18001D3AC(&v22);
  return v11;
}
