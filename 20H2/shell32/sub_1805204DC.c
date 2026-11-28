/*
 * XREFs of sub_1805204DC @ 0x1805204DC
 * Callers:
 *     sub_180520880 @ 0x180520880 (sub_180520880.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180299DB4 @ 0x180299DB4 (sub_180299DB4.c)
 *     sub_18052079C @ 0x18052079C (sub_18052079C.c)
 *     sub_180520854 @ 0x180520854 (sub_180520854.c)
 *     sub_180520864 @ 0x180520864 (sub_180520864.c)
 *     sub_180520A24 @ 0x180520A24 (sub_180520A24.c)
 */

__int64 __fastcall sub_1805204DC(
        int a1,
        __int64 (__fastcall ***a2)(_QWORD, void *, _QWORD *),
        int a3,
        int a4,
        int a5,
        int a6,
        _QWORD *a7)
{
  char v11; // r14
  int v12; // r9d
  double v13; // xmm0_8
  double v14; // xmm3_8
  int v15; // eax
  int v16; // eax
  unsigned int v17; // esi
  __int64 (__fastcall ***v18)(_QWORD, void *, _QWORD *); // rcx
  int v19; // eax
  int v20; // edi
  int v21; // eax
  int v22; // eax
  __int64 (__fastcall ***v23)(_QWORD, void *, _QWORD *); // rcx
  __int64 (__fastcall ***v25)(_QWORD, void *, _QWORD *); // [rsp+30h] [rbp-30h] BYREF
  int v26; // [rsp+38h] [rbp-28h] BYREF
  char v27; // [rsp+3Ch] [rbp-24h] BYREF
  __int128 v28; // [rsp+40h] [rbp-20h] BYREF

  v28 = 0LL;
  *a7 = 0LL;
  v11 = 0;
  v13 = sub_180520854();
  v14 = (double)a4 / (double)a3;
  if ( v14 - v13 <= 0.01 )
  {
    if ( v13 - v14 <= 0.01 )
    {
      v15 = DWORD2(v28);
    }
    else
    {
      v11 = 1;
      v16 = sub_180299DB4(a4);
      *((_QWORD *)&v28 + 1) = __PAIR64__(v16, a4);
      v17 = a3 - v16;
      v15 = a4;
      DWORD1(v28) = v17 / 3;
    }
  }
  else
  {
    v11 = 1;
    v15 = sub_180520864((unsigned int)a3);
    *((_QWORD *)&v28 + 1) = __PAIR64__(a3, v15);
    LODWORD(v28) = (unsigned int)(a4 - v15) >> 1;
  }
  v18 = a2;
  v25 = a2;
  if ( a2 )
  {
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*a2)[1])(a2);
    v15 = DWORD2(v28);
    v18 = v25;
  }
  if ( !v11 )
    goto LABEL_16;
  if ( v15 > a5 && (unsigned int)(v15 - a5) <= 1 )
  {
    DWORD2(v28) = a5;
    v19 = sub_180299DB4(a5);
    v18 = v25;
    HIDWORD(v28) = v19;
  }
  if ( v18 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v18)[2])(v18);
  }
  v20 = sub_18052079C(a1, (_DWORD)a2, (unsigned int)&v28, v12, (__int64)&v25);
  if ( v20 >= 0 )
  {
    v18 = v25;
LABEL_16:
    v20 = ((__int64 (__fastcall **)(_QWORD, void *, char *))*v18)[3](v18, &v26, &v27);
    if ( v20 >= 0 )
    {
      if ( v26 == a5 )
      {
        v22 = (**v25)(v25, &unk_180604C58, a7);
      }
      else
      {
        v21 = sub_180299DB4(a5);
        v22 = sub_180520A24(a1, (_DWORD)v25, a5, v21);
      }
      v20 = v22;
    }
  }
  v23 = v25;
  if ( v25 )
  {
    v25 = 0LL;
    ((void (__fastcall *)(__int64 (__fastcall ***)(_QWORD, void *, _QWORD *)))(*v23)[2])(v23);
  }
  return (unsigned int)v20;
}
