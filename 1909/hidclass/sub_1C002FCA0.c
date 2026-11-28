/*
 * XREFs of sub_1C002FCA0 @ 0x1C002FCA0
 * Callers:
 *     sub_1C002AAD0 @ 0x1C002AAD0 (sub_1C002AAD0.c)
 * Callees:
 *     sub_1C0003780 @ 0x1C0003780 (sub_1C0003780.c)
 *     sub_1C00037B0 @ 0x1C00037B0 (sub_1C00037B0.c)
 *     __security_check_cookie @ 0x1C000FC50 (__security_check_cookie.c)
 *     sub_1C00104C0 @ 0x1C00104C0 (sub_1C00104C0.c)
 */

__m128 *__fastcall sub_1C002FCA0(_WORD *a1, __int64 a2, __int64 a3)
{
  __int64 v3; // rbp
  unsigned int v4; // edi
  unsigned int v6; // r12d
  _WORD *v7; // rdx
  int v8; // eax
  __int64 v9; // rdx
  unsigned int v10; // ecx
  __int64 v11; // rax
  bool v12; // zf
  unsigned int v13; // edi
  __m128 *result; // rax
  __m128 *v15; // r14
  unsigned int v16; // ebx
  __int64 v17; // r15
  _WORD *v18; // r10
  int v19; // eax
  __int64 v20; // r8
  int v21; // r13d
  char *v22; // rdx
  __int64 v23; // rcx
  signed __int64 v24; // r9
  __int16 v25; // ax
  unsigned int v26; // ebx
  unsigned int v27; // r8d
  __int16 *v28; // r10
  __int16 v29; // ax
  unsigned int v30; // r11d
  __int64 v31; // rcx
  unsigned int v32; // r11d
  __int64 v33; // rdx
  _WORD *v34; // rax
  __int64 v35; // r8
  char *v36; // r9
  __int16 v37; // cx
  unsigned int v38; // ebx
  __int64 v39; // r11
  __int64 v40; // rdx
  char *v41; // rcx
  signed __int64 v42; // r9
  __int16 v43; // ax
  unsigned int v44; // [rsp+20h] [rbp-58h]
  __int64 v46; // [rsp+30h] [rbp-48h] BYREF
  int v47; // [rsp+38h] [rbp-40h] BYREF
  __int16 v48; // [rsp+3Ch] [rbp-3Ch]

  v3 = 0LL;
  v4 = 0;
  v6 = *(_DWORD *)(a2 + 96);
  v7 = a1;
  v47 = 7864440;
  v46 = 0x6C006F00430026LL;
  v48 = 0;
  if ( *a1 )
  {
    do
    {
      v8 = sub_1C0003780(v7);
      v10 = v8 + v4 + 6;
      v4 = v10 + 7;
      if ( v6 <= 1 )
        v4 = v10;
      v11 = (unsigned int)(v8 + 1);
      v12 = *(_WORD *)(v9 + 2 * v11) == 0;
      v7 = (_WORD *)(v9 + 2 * v11);
    }
    while ( !v12 );
  }
  v44 = v4;
  v13 = v4 + 1;
  result = (__m128 *)ExAllocatePoolWithTag((POOL_TYPE)512, 2LL * v13, 0x43646948u);
  v15 = result;
  if ( result )
  {
    sub_1C00104C0(result, 0, 2LL * v13);
    v16 = 0;
    LODWORD(v17) = 0;
    if ( *a1 )
    {
      v18 = a1;
      while ( 1 )
      {
        v19 = sub_1C0003780(v18);
        v20 = v13 - v16;
        v21 = v19;
        v22 = (char *)v15 + 2 * v16;
        if ( (unsigned __int64)(v20 - 1) > 0x7FFFFFFE )
        {
          if ( v13 != v16 )
            *(_WORD *)v22 = 0;
        }
        else
        {
          v23 = 2147483646 - v20;
          v24 = (char *)L"HID\\" - v22;
          while ( v23 + v20 )
          {
            v25 = *(_WORD *)&v22[v24];
            if ( !v25 )
              break;
            *(_WORD *)v22 = v25;
            v22 += 2;
            if ( !--v20 )
              goto LABEL_48;
          }
          if ( v20 )
            goto LABEL_15;
LABEL_48:
          v22 -= 2;
LABEL_15:
          *(_WORD *)v22 = 0;
        }
        v26 = sub_1C0003780(L"HID\\") + v16;
        if ( v26 >= v13 )
          v26 = v44;
        v29 = *v28;
        v30 = v27;
        if ( *v28 )
        {
          LODWORD(v31) = v17;
          do
          {
            if ( v29 == 92 )
              break;
            v31 = (unsigned int)(v31 + 1);
            ++v30;
            v29 = a1[v31];
          }
          while ( v29 );
        }
        if ( a1[v30 + (unsigned int)v17] == 92 )
          v32 = v30 + 1;
        else
          v32 = v27;
        v33 = v13 - v26;
        v34 = (_WORD *)v15 + v26;
        if ( (unsigned __int64)(v33 - 1) > 0x7FFFFFFE )
        {
          if ( v13 != v26 )
            *v34 = v27;
        }
        else
        {
          v35 = 2147483646 - v33;
          v36 = (char *)a1 + 2 * (v3 + v32) - (_QWORD)v34;
          while ( v35 + v33 )
          {
            v37 = *(_WORD *)((char *)v34 + (_QWORD)v36);
            if ( !v37 )
              break;
            *v34++ = v37;
            if ( !--v33 )
              goto LABEL_53;
          }
          if ( v33 )
            goto LABEL_31;
LABEL_53:
          --v34;
LABEL_31:
          *v34 = 0;
        }
        v38 = sub_1C0003780(&a1[v3 + v32]) + v26;
        if ( v38 >= v13 )
          v38 = v44;
        if ( v6 <= 1 )
          goto LABEL_45;
        sub_1C00037B0((__int64)&v47, *(_WORD *)(a3 + 8), 2u);
        v39 = v13 - v38;
        v40 = v39;
        v41 = (char *)v15 + 2 * v38;
        if ( (unsigned __int64)(v39 - 1) <= 0x7FFFFFFE )
          break;
        if ( (_DWORD)v39 )
          goto LABEL_42;
LABEL_43:
        v38 += sub_1C0003780(&v46);
        if ( v38 >= v13 )
          v38 = v44;
LABEL_45:
        v16 = v38 + 1;
        v17 = (unsigned int)(v21 + v17 + 1);
        v3 = (unsigned int)v17;
        v18 = &a1[v17];
        if ( !*v18 )
          goto LABEL_46;
      }
      v42 = (char *)&v46 - v41;
      while ( 2147483646 - v39 + v40 )
      {
        v43 = *(_WORD *)&v41[v42];
        if ( !v43 )
          break;
        *(_WORD *)v41 = v43;
        v41 += 2;
        if ( !--v40 )
          goto LABEL_40;
      }
      if ( !v40 )
LABEL_40:
        v41 -= 2;
LABEL_42:
      *(_WORD *)v41 = 0;
      goto LABEL_43;
    }
LABEL_46:
    v15->m128_i16[v16] = 0;
    return v15;
  }
  return result;
}
