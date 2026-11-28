/*
 * XREFs of sub_18048C0D4 @ 0x18048C0D4
 * Callers:
 *     sub_180489A10 @ 0x180489A10 (sub_180489A10.c)
 * Callees:
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048ACE4 @ 0x18048ACE4 (sub_18048ACE4.c)
 *     sub_18048AD58 @ 0x18048AD58 (sub_18048AD58.c)
 */

__int64 __fastcall sub_18048C0D4(__int64 a1, __int64 a2, int **a3)
{
  unsigned int v5; // ebx
  int v6; // eax
  int *v7; // rcx
  LPVOID pv; // [rsp+30h] [rbp-19h] BYREF
  __int64 v10; // [rsp+38h] [rbp-11h] BYREF
  _QWORD v11[2]; // [rsp+40h] [rbp-9h] BYREF
  __int128 v12; // [rsp+50h] [rbp+7h]
  __int128 v13; // [rsp+60h] [rbp+17h]
  __int64 v14; // [rsp+70h] [rbp+27h]
  _BYTE v15[8]; // [rsp+78h] [rbp+2Fh] BYREF

  v5 = 0;
  if ( !(*(unsigned int (__fastcall **)(__int64, _QWORD, __int64, __int64 *))(*(_QWORD *)a2 + 32LL))(
          a2,
          0LL,
          32LL,
          &v10) )
  {
    while ( 1 )
    {
      v6 = (*(__int64 (__fastcall **)(__int64, __int64, LPVOID *, _BYTE *))(*(_QWORD *)v10 + 24LL))(v10, 1LL, &pv, v15);
      v7 = *a3;
      if ( v6 )
        break;
      if ( !(unsigned int)sub_18048ACE4((__int64)v7, (__int64)pv, 0) )
      {
        v5 = -2147024882;
        CoTaskMemFree(pv);
        goto LABEL_8;
      }
    }
    v14 = 0LL;
    v11[1] = a2;
    v11[0] = 0LL;
    v12 = 0LL;
    v13 = 0LL;
    if ( v7 )
    {
      sub_1800A6DA0(v7, (__int64)sub_1804888A0, (__int64)v11);
      v7 = *a3;
    }
    sub_18048AD58((__int64)v7);
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  }
  return v5;
}
