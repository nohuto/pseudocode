/*
 * XREFs of sub_180558C94 @ 0x180558C94
 * Callers:
 *     sub_180558C20 @ 0x180558C20 (sub_180558C20.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180558D54 @ 0x180558D54 (sub_180558D54.c)
 *     sub_180558E10 @ 0x180558E10 (sub_180558E10.c)
 *     sub_180558E7C @ 0x180558E7C (sub_180558E7C.c)
 *     sub_180559738 @ 0x180559738 (sub_180559738.c)
 */

__int64 __fastcall sub_180558C94(__int64 a1, __int64 a2, __int64 a3, _DWORD *a4)
{
  int v8; // ebx
  __int64 v9; // rdx
  HLOCAL hMem[2]; // [rsp+20h] [rbp-258h] BYREF
  _BYTE v12[528]; // [rsp+30h] [rbp-248h] BYREF

  *(_OWORD *)a3 = 0LL;
  *(_OWORD *)(a3 + 16) = 0LL;
  *(_QWORD *)(a3 + 32) = 0LL;
  *a4 = 0;
  v8 = sub_180558E10(a2, hMem);
  if ( v8 >= 0 )
  {
    v8 = sub_180558D54(a1, hMem[0], v12);
    if ( v8 >= 0 )
    {
      LOBYTE(v9) = sub_180558E7C(a2);
      v8 = sub_180559738(v12, v9, a3, a4);
    }
    LocalFree(hMem[0]);
  }
  return (unsigned int)v8;
}
