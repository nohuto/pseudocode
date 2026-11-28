/*
 * XREFs of sub_1802FE950 @ 0x1802FE950
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     sub_1800FC7B4 @ 0x1800FC7B4 (sub_1800FC7B4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1802FD928 @ 0x1802FD928 (sub_1802FD928.c)
 *     sub_1802FDAEC @ 0x1802FDAEC (sub_1802FDAEC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802FE950(__int64 a1, _QWORD *a2)
{
  __int64 v4; // rdx
  int v5; // ebx
  unsigned int v6; // esi
  _DWORD *v7; // rdi
  __int64 *v8; // rax
  __int128 v10; // [rsp+20h] [rbp-40h] BYREF
  int v11; // [rsp+30h] [rbp-30h]
  __int64 v12; // [rsp+38h] [rbp-28h]
  LPVOID *p_lpMem; // [rsp+40h] [rbp-20h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-18h] BYREF

  lpMem = 0LL;
  if ( sub_1800E0648(&lpMem, 8) )
  {
    v5 = 0;
    v12 = a1 - 16;
    v6 = 0;
    v7 = &unk_1806337B0;
    while ( v5 >= 0 )
    {
      p_lpMem = 0LL;
      v10 = *(_OWORD *)v7;
      v11 = v7[4];
      v5 = sub_1802FDAEC((__int64)&v10, v4, &p_lpMem);
      if ( v5 >= 0 )
      {
        v5 = sub_1800FC7B4((__int64 *)&lpMem, (__int64)p_lpMem);
        v8 = (__int64 *)p_lpMem;
        if ( v5 >= 0 )
          v8 = 0LL;
        p_lpMem = (LPVOID *)v8;
      }
      sub_1800E2310((__int64 *)&p_lpMem);
      ++v6;
      v7 += 5;
      if ( v6 >= 8 )
      {
        if ( v5 >= 0 )
        {
          p_lpMem = &lpMem;
          v5 = sub_1802FD928((__int64 **)&p_lpMem, v4, a2);
        }
        break;
      }
    }
  }
  else
  {
    v5 = -2147024882;
  }
  if ( lpMem )
  {
    sub_1800A7830(lpMem, (unsigned int (__fastcall *)(_QWORD, __int64))sub_180023FD0, 0LL);
    lpMem = 0LL;
    sub_1800B0EB0(0LL);
  }
  return (unsigned int)v5;
}
