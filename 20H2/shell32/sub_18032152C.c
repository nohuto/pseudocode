/*
 * XREFs of sub_18032152C @ 0x18032152C
 * Callers:
 *     sub_180324054 @ 0x180324054 (sub_180324054.c)
 * Callees:
 *     sub_1800A6EE0 @ 0x1800A6EE0 (sub_1800A6EE0.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18032152C(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rcx
  int v5; // edi
  _DWORD *v6; // rbx
  __int64 v7; // rcx
  _DWORD *v8; // rax
  LPVOID pv; // [rsp+20h] [rbp-38h] BYREF

  *a2 = 0LL;
  pv = 0LL;
  v5 = sub_1800A6F0C(a1, 1, 0x28uLL, &pv);
  v6 = pv;
  if ( v5 >= 0 )
  {
    *(_DWORD *)pv = 65576;
    v6[1] = *(_DWORD *)(a1 + 4);
    *((_QWORD *)v6 + 1) = *(_QWORD *)(a1 + 8);
    *((_QWORD *)v6 + 2) = *(_QWORD *)(a1 + 16);
    v5 = sub_1800A6EE0(v4, 1u, 0x104uLL, (_QWORD *)v6 + 3);
    if ( v5 >= 0 )
    {
      SHCORE_210(*((_QWORD *)v6 + 3), a1 + 24, 260LL);
      v5 = sub_1800A6EE0(v7, 1u, 0x104uLL, (_QWORD *)v6 + 4);
      if ( v5 >= 0 )
      {
        SHCORE_210(*((_QWORD *)v6 + 4), a1 + 544, 260LL);
        v8 = v6;
        v6 = 0LL;
        *a2 = v8;
      }
    }
  }
  CoTaskMemFree(v6);
  return (unsigned int)v5;
}
