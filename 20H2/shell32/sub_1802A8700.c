/*
 * XREFs of sub_1802A8700 @ 0x1802A8700
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802A7C80 @ 0x1802A7C80 (sub_1802A7C80.c)
 *     sub_1802A7DD0 @ 0x1802A7DD0 (sub_1802A7DD0.c)
 *     sub_1802A947C @ 0x1802A947C (sub_1802A947C.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1802A8700(__int64 a1, __int64 *a2)
{
  int v4; // ebx
  __int64 v5; // rdi
  __int64 v6; // rsi
  __int64 v7; // rcx
  LPVOID *p_pv; // [rsp+28h] [rbp-E0h] BYREF
  _OWORD v10[34]; // [rsp+38h] [rbp-D0h] BYREF
  __int64 v11; // [rsp+258h] [rbp+150h] BYREF
  LPVOID pv; // [rsp+260h] [rbp+158h] BYREF
  __int64 v13; // [rsp+268h] [rbp+160h]
  __int64 v14; // [rsp+270h] [rbp+168h]
  __int64 v15; // [rsp+278h] [rbp+170h]

  *a2 = 0LL;
  v4 = 0;
  pv = 0LL;
  v5 = 0LL;
  v13 = 0LL;
  v14 = 0LL;
  v6 = 0LL;
  v15 = 0LL;
  if ( (*(_BYTE *)(a1 + 32) & 0x10) == 0 )
  {
    v10[0] = xmmword_18064F9C8;
    memset(&v10[1], 0, 0x208uLL);
    v4 = sub_1802A947C(&pv, 1LL);
    if ( v4 < 0 )
      goto LABEL_15;
    sub_1802A7DD0(&pv, v13++, v10);
    v6 = v15;
    v5 = v13;
  }
  if ( (unsigned int)(*(_DWORD *)(a1 + 72) - 1) <= 0xFFFFFFFD )
  {
    v10[0] = xmmword_18064F9D8;
    v10[1] = *(_OWORD *)&xmmword_18062FDE0;
    v10[2] = xmmword_18062FDF0;
    *(_QWORD *)&v10[3] = 0x4100440024003ALL;
    DWORD2(v10[3]) = 4259924;
    WORD6(v10[3]) = 0;
    memset((char *)&v10[3] + 14, 0, 0x1DAuLL);
    v4 = 0;
    if ( v5 == v6 )
    {
      v4 = sub_1802A947C(&pv, v5 + 1);
      if ( v4 < 0 )
        goto LABEL_9;
      v5 = v13;
    }
    v13 = v5 + 1;
    sub_1802A7DD0(&pv, v5, v10);
  }
LABEL_9:
  if ( v4 >= 0 )
  {
    v11 = 0LL;
    p_pv = &pv;
    sub_18001D3AC(&v11);
    v4 = sub_1802A7C80(&v11, &p_pv);
    if ( v4 >= 0 )
    {
      v7 = v11;
      if ( v11 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 8LL))(v11);
        v7 = v11;
      }
      *a2 = v7;
      v4 = 0;
    }
    sub_18001D3AC(&v11);
  }
LABEL_15:
  if ( pv )
    CoTaskMemFree(pv);
  return (unsigned int)v4;
}
