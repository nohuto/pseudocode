/*
 * XREFs of sub_18041AB34 @ 0x18041AB34
 * Callers:
 *     sub_18041AD3C @ 0x18041AD3C (sub_18041AD3C.c)
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180297104 @ 0x180297104 (sub_180297104.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18041AB34(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _OWORD *a2)
{
  _OWORD *v4; // rax
  _OWORD *v5; // rdx
  __int64 v6; // rcx
  __int64 (__fastcall *v7)(_QWORD, const IID *, __int64 *); // rbx
  int v8; // eax
  unsigned int v9; // ebx
  HRESULT v10; // eax
  int v11; // edx
  _BYTE v13[592]; // [rsp+20h] [rbp-E0h] BYREF
  __int64 v14; // [rsp+270h] [rbp+170h] BYREF
  PROPVARIANT pvar; // [rsp+278h] [rbp+178h] BYREF
  _UNKNOWN *retaddr; // [rsp+2B8h] [rbp+1B8h]

  memset(v13, 0, sizeof(v13));
  v4 = a2;
  v5 = v13;
  v6 = 4LL;
  do
  {
    *v4 = *v5;
    v4[1] = v5[1];
    v4[2] = v5[2];
    v4[3] = v5[3];
    v4[4] = v5[4];
    v4[5] = v5[5];
    v4[6] = v5[6];
    v4 += 8;
    *(v4 - 1) = v5[7];
    v5 += 8;
    --v6;
  }
  while ( v6 );
  *v4 = *v5;
  v4[1] = v5[1];
  v4[2] = v5[2];
  v4[3] = v5[3];
  v4[4] = v5[4];
  v14 = 0LL;
  v7 = **a1;
  sub_18001D3AC(&v14);
  v8 = v7(a1, &stru_1805F4700, &v14);
  v9 = v8;
  if ( v8 >= 0 )
  {
    pvar.vt = 0;
    v10 = (*(__int64 (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)v14 + 104LL))(
            v14,
            &xmmword_1805F4678,
            &pvar);
    v9 = v10;
    if ( v10 >= 0 )
    {
      if ( !pvar.vt )
      {
        v9 = -2147023728;
LABEL_13:
        PropVariantClear(&pvar);
        goto LABEL_14;
      }
      v10 = sub_180297104(&pvar, a2);
      v9 = v10;
      if ( v10 >= 0 )
      {
        v9 = 0;
        goto LABEL_13;
      }
      v11 = 49;
    }
    else
    {
      v11 = 47;
    }
    sub_18006CA9C((int)retaddr, v11, (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", v10);
    goto LABEL_13;
  }
  sub_18006CA9C((int)retaddr, 44, (int)"onecoreuap\\internal\\shell\\inc\\private\\cfutil.h", v8);
LABEL_14:
  sub_18001D3AC(&v14);
  return v9;
}
