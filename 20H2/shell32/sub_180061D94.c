/*
 * XREFs of sub_180061D94 @ 0x180061D94
 * Callers:
 *     sub_180048488 @ 0x180048488 (sub_180048488.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180061F04 @ 0x180061F04 (sub_180061F04.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_180086204 @ 0x180086204 (sub_180086204.c)
 *     sub_180086268 @ 0x180086268 (sub_180086268.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18025E92C @ 0x18025E92C (sub_18025E92C.c)
 *     sub_180325A04 @ 0x180325A04 (sub_180325A04.c)
 *     sub_180326BB8 @ 0x180326BB8 (sub_180326BB8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180061D94(__int64 a1, __int64 a2, int *a3, _QWORD *a4)
{
  unsigned int v6; // r14d
  int v7; // edi
  HRESULT v8; // eax
  unsigned int v9; // ebx
  int v10; // r12d
  int v11; // r15d
  int v12; // eax
  __int64 v13; // rcx
  __int64 (__fastcall *v14)(__int64, _QWORD, __int64 *); // rbx
  int v15; // eax
  int v16; // eax
  __int64 v18; // rdx
  __int64 v19; // rdx
  int v20; // ebx
  bool v21; // cl
  int v22; // eax
  char v23[8]; // [rsp+30h] [rbp-40h] BYREF
  int *v24; // [rsp+38h] [rbp-38h]
  __int64 v25; // [rsp+40h] [rbp-30h] BYREF
  int v26; // [rsp+48h] [rbp-28h] BYREF
  unsigned int v27; // [rsp+4Ch] [rbp-24h] BYREF
  LPVOID ppv; // [rsp+50h] [rbp-20h] BYREF
  int v29; // [rsp+58h] [rbp-18h] BYREF
  void *retaddr; // [rsp+A8h] [rbp+38h]

  v24 = a3;
  v6 = 0;
  *a3 = 0;
  if ( a4 )
    *a4 = 0LL;
  v7 = 0;
  ppv = 0LL;
  if ( a4 )
  {
    sub_18001DEC0((__int64 *)&ppv);
    v8 = CoCreateInstance(&stru_1805F55C0, 0LL, 1u, &stru_1805F5510, &ppv);
    v9 = v8;
    if ( v8 < 0 )
    {
      v18 = 177LL;
      goto LABEL_47;
    }
  }
  v10 = 0;
  v11 = 0;
  v8 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a1 + 56LL))(a1, &v27);
  v9 = v8;
  if ( v8 < 0 )
  {
    v18 = 183LL;
    goto LABEL_47;
  }
  v12 = v27;
  v13 = 1000LL;
  if ( v27 >= 0x3E8 )
    v12 = 1000;
  v27 = v12;
  if ( !v12 )
  {
LABEL_13:
    v16 = v7 | 1;
    if ( v11 <= 1 )
      v16 = v7;
    if ( v11 <= 0 )
      goto LABEL_16;
    v20 = v16 | 4;
    if ( v10 <= 0 )
      v20 = v16;
    if ( (v20 & 0x20) != 0 )
    {
LABEL_43:
      if ( (v20 & 0x30) == 0
        || (*v24 = v20, !a4)
        || (v8 = (**(__int64 (__fastcall ***)(LPVOID, const IID *, _QWORD *))ppv)(ppv, &stru_1805F5500, a4),
            v9 = v8,
            v8 >= 0) )
      {
LABEL_16:
        v9 = 0;
        goto LABEL_17;
      }
      v18 = 265LL;
LABEL_47:
      sub_18006CA9C(retaddr, v18, "onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", (unsigned int)v8);
      goto LABEL_17;
    }
    v23[0] = 0;
    v26 = 0;
    if ( (int)sub_180325A04(v13, v23, &v26) >= 0 )
    {
      if ( v23[0] )
      {
        v21 = (v26 & 2) != 0;
        goto LABEL_40;
      }
    }
    else
    {
      sub_1801E13B8(retaddr, 152LL, "onecoreuap\\internal\\shell\\inc\\private\\cfutil.h");
    }
    v21 = 1;
LABEL_40:
    v22 = v20 | 0x10;
    if ( v21 )
      v22 = v20;
    v20 = v22;
    goto LABEL_43;
  }
  while ( 1 )
  {
    v25 = 0LL;
    v14 = *(__int64 (__fastcall **)(__int64, _QWORD, __int64 *))(*(_QWORD *)a1 + 64LL);
    sub_18001DEC0(&v25);
    v15 = v14(a1, v6, &v25);
    v9 = v15;
    if ( v15 < 0 )
      break;
    if ( (int)sub_180061F04(v25, &v26) >= 0 && (v26 & 8) != 0 )
    {
      if ( (unsigned __int8)sub_180086268(v25) )
      {
        v7 |= (unsigned int)sub_180086204(v25) != 0 ? 64 : 2;
        if ( (int)sub_180326BB8(v25, &v29) >= 0 && (v29 & 0x180000) == 0x80000 )
        {
          v7 |= 8u;
        }
        else if ( ppv )
        {
          v15 = (*(__int64 (__fastcall **)(LPVOID, __int64))(*(_QWORD *)ppv + 40LL))(ppv, v25);
          v9 = v15;
          if ( v15 < 0 )
          {
            v19 = 216LL;
            goto LABEL_33;
          }
        }
        if ( (v7 & 0x20) == 0 && !(unsigned __int8)sub_18025E92C(v25) )
          v7 |= 0x20u;
        ++v11;
      }
      else
      {
        ++v10;
      }
    }
    sub_18001DEC0(&v25);
    if ( ++v6 >= v27 )
      goto LABEL_13;
  }
  v19 = 188LL;
LABEL_33:
  sub_18006CA9C(retaddr, v19, "onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", (unsigned int)v15);
  sub_18001DEC0(&v25);
LABEL_17:
  sub_18001DEC0((__int64 *)&ppv);
  return v9;
}
