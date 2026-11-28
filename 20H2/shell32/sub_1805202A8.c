/*
 * XREFs of sub_1805202A8 @ 0x1805202A8
 * Callers:
 *     sub_180520880 @ 0x180520880 (sub_180520880.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052079C @ 0x18052079C (sub_18052079C.c)
 *     sub_180520A24 @ 0x180520A24 (sub_180520A24.c)
 */

__int64 __fastcall sub_1805202A8(
        __int64 a1,
        __int64 a2,
        unsigned int a3,
        unsigned int a4,
        unsigned int nNumber,
        int a6,
        _QWORD *a7)
{
  unsigned int v10; // esi
  bool v11; // r12
  __int64 v12; // rcx
  double v13; // xmm6_8
  __int64 v14; // rdx
  unsigned int v15; // eax
  unsigned int v16; // ebx
  unsigned int v17; // eax
  unsigned int v18; // edi
  unsigned int v19; // eax
  unsigned int v20; // r15d
  unsigned int v21; // eax
  unsigned int v22; // eax
  int v23; // edi
  int v24; // ebx
  int v25; // r9d
  int v26; // eax
  __int64 v28; // [rsp+38h] [rbp-61h]
  unsigned int v29; // [rsp+40h] [rbp-59h] BYREF
  __int64 v30; // [rsp+48h] [rbp-51h] BYREF
  _QWORD *v31; // [rsp+50h] [rbp-49h]
  __int64 v32; // [rsp+58h] [rbp-41h] BYREF
  unsigned int v33; // [rsp+60h] [rbp-39h]
  unsigned int v34; // [rsp+64h] [rbp-35h]

  v30 = a1;
  *a7 = 0LL;
  v31 = a7;
  v10 = MulDiv(nNumber, 3, 4);
  v11 = 0;
  v12 = a2;
  v28 = a2;
  v13 = (double)(int)a4 / (double)(int)a3;
  if ( a2 )
  {
    (*(void (__fastcall **)(__int64))(*(_QWORD *)a2 + 8LL))(a2);
    v12 = a2;
  }
  if ( a3 < v10 && a4 < nNumber )
    goto LABEL_27;
  HIDWORD(v14) = 0;
  if ( a4 <= a3 )
  {
    if ( a4 >= nNumber )
    {
      v21 = nNumber * a3;
      v16 = 1;
      LODWORD(v14) = v21 % a4;
      v22 = v21 / a4;
      if ( v22 > 1 )
        v16 = v22;
      v11 = v16 > v10;
      goto LABEL_17;
    }
  }
  else if ( a3 < v10 )
  {
    v15 = nNumber * a3;
    v16 = 1;
    LODWORD(v14) = v15 % a4;
    v17 = v15 / a4;
    if ( v17 > 1 )
      v16 = v17;
LABEL_17:
    v20 = nNumber;
    goto LABEL_18;
  }
  v18 = v10 * a4;
  LODWORD(v14) = v18 % a3;
  v19 = v18 / a3;
  v20 = 1;
  v16 = v10;
  if ( v19 > 1 )
    v20 = v19;
  v11 = v13 > (double)(int)nNumber / (double)(int)v10;
LABEL_18:
  if ( v12 )
  {
    v28 = 0LL;
    (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v12 + 16LL))(v12, v14);
  }
  v23 = v30;
  v24 = sub_180520A24(v30, a2, v20, v16);
  if ( v24 >= 0 )
  {
    v12 = v28;
    if ( v11 )
    {
      v24 = (*(__int64 (__fastcall **)(__int64, unsigned int *, __int64 *))(*(_QWORD *)v28 + 24LL))(v28, &v29, &v30);
      if ( v24 < 0 )
        goto LABEL_29;
      v32 = 0LL;
      if ( v29 <= (unsigned int)v30 )
      {
        v33 = v29;
        HIDWORD(v32) = ((unsigned int)v30 - v10) >> 1;
        v34 = v10;
      }
      else
      {
        v33 = nNumber;
        LODWORD(v32) = (v29 - nNumber) >> 1;
        v34 = v30;
      }
      v26 = sub_18052079C(v23, v28, (unsigned int)&v32, v25, (__int64)v31);
      goto LABEL_28;
    }
LABEL_27:
    v26 = (**(__int64 (__fastcall ***)(__int64, void *, __int64))v12)(v12, &unk_180604C58, (__int64)v31);
LABEL_28:
    v24 = v26;
  }
LABEL_29:
  if ( v28 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v28 + 16LL))(v28);
  return (unsigned int)v24;
}
