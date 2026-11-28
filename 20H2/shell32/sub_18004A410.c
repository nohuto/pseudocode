/*
 * XREFs of sub_18004A410 @ 0x18004A410
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_180048870 @ 0x180048870 (sub_180048870.c)
 *     sub_1800498E4 @ 0x1800498E4 (sub_1800498E4.c)
 *     sub_18004A800 @ 0x18004A800 (sub_18004A800.c)
 *     sub_18004C1A0 @ 0x18004C1A0 (sub_18004C1A0.c)
 *     sub_18004DB88 @ 0x18004DB88 (sub_18004DB88.c)
 *     sub_18004DF1C @ 0x18004DF1C (sub_18004DF1C.c)
 *     sub_180053530 @ 0x180053530 (sub_180053530.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027EF94 @ 0x18027EF94 (sub_18027EF94.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18004A410(__int64 a1, int a2, __int64 a3, int a4)
{
  WPARAM v5; // rsi
  unsigned int v8; // r13d
  unsigned int v9; // r15d
  __int64 **v10; // rax
  __int64 *v11; // rbx
  __int64 v12; // rsi
  int v13; // r14d
  __int64 v14; // r12
  __int64 v15; // rcx
  int v16; // ebp
  __int64 v17; // rcx
  __int64 v18; // rsi
  __int64 v19; // rax
  __int64 v20; // r8
  __int64 v21; // rdi
  __int64 v22; // rsi
  int v23; // ecx
  int v24; // eax
  __int64 *v25; // rsi
  __int64 v26; // rsi
  __int64 v27; // rsi
  int v28; // eax
  void *v29; // rbp
  __int64 v31; // rax
  unsigned int v32; // ecx
  void *v33; // rcx
  __int64 *v34; // rdi
  __int64 *v35; // rax
  __int64 *v36; // rcx
  HWND *v37; // rdi
  unsigned int v38; // ebx
  __int64 v40; // [rsp+20h] [rbp-88h]
  __int64 **v41; // [rsp+30h] [rbp-78h]
  HWND *v42; // [rsp+38h] [rbp-70h] BYREF
  __int64 v43; // [rsp+40h] [rbp-68h] BYREF
  void *v44; // [rsp+48h] [rbp-60h] BYREF
  __int64 v45; // [rsp+50h] [rbp-58h] BYREF

  v5 = (unsigned int)a3;
  v42 = (HWND *)a1;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1802019B4(a1, &unk_180622800, (unsigned int)a3);
  v8 = 0;
  v9 = 0;
  v10 = (__int64 **)(a1 + 72);
  v41 = (__int64 **)(a1 + 72);
  v11 = 0LL;
  do
  {
    if ( v11 )
    {
      v11 = (__int64 *)*v11;
    }
    else
    {
      if ( !v10 )
      {
LABEL_85:
        v37 = v42;
        goto LABEL_63;
      }
      v11 = *v10;
    }
    if ( !v11 )
      goto LABEL_85;
  }
  while ( *((_DWORD *)v11 + 22) != (_DWORD)v5 || *((_DWORD *)v11 + 24) != a4 );
  if ( a2 == 1033 && !*((_DWORD *)v11 + 26) )
    PostMessageW((HWND)v11[4], 0x40Bu, v5, 0LL);
  if ( *((_DWORD *)v42 + 23) )
  {
    *((_DWORD *)v11 + 12) = 1;
  }
  else
  {
    v12 = v11[7];
    v13 = *((_DWORD *)v11 + 23);
    v14 = v11[2];
    v15 = *(_QWORD *)(v12 + 40);
    if ( !v15 )
      goto LABEL_18;
    if ( (int)sub_180053B70(v15, 0, v14, (unsigned int)&v43, 0LL) < 0 )
      v16 = -2147418113;
    else
      v16 = sub_1800498E4(v43, (__int64)(v11 + 1));
    if ( v13 )
      sub_18004DF1C(v12, v14);
    if ( v16 >= 0 )
    {
      sub_18004DB88(v12, v14);
      v12 = v11[7];
      v14 = v11[2];
LABEL_18:
      v17 = *(_QWORD *)(v12 + 56);
      if ( v17 )
      {
        LODWORD(v44) = 7;
        v18 = sub_18004C1A0(v17, v14, &v44);
        if ( v18 )
        {
          v19 = sub_1801119B0(40LL, &unk_1806D9678);
          v21 = v19;
          v45 = v19;
          if ( v19 )
          {
            *(_DWORD *)v19 = (_DWORD)v44;
            *(_QWORD *)(v19 + 8) = v18;
            *(_QWORD *)(v19 + 16) = 0LL;
            *(_QWORD *)(v19 + 32) = 0LL;
            *(_QWORD *)(v19 + 16) = v18 + 40;
            *(_QWORD *)(v19 + 24) = 0LL;
          }
          else
          {
            v21 = 0LL;
          }
          if ( v21 )
          {
            if ( (*(_BYTE *)v21 & 8) != 0 && (int)sub_18027F110(v21 + 32, *(_QWORD *)(v21 + 8), v20) < 0 )
            {
              sub_180017184((char *)v21);
              goto LABEL_50;
            }
            while ( 2 )
            {
              v22 = *(_QWORD *)(v21 + 8);
              if ( v22 )
              {
LABEL_25:
                v23 = *(_DWORD *)v21;
                v24 = *(_DWORD *)v21 & 0x10000001;
                if ( (*(_DWORD *)v21 & 0xF) == 0 && v24 != 268435457 )
                  break;
                if ( v24 == 268435457 )
                {
                  v27 = *(_QWORD *)(v22 + 48);
                  *(_DWORD *)v21 = v23 & 0xEFFFFFFE;
                  goto LABEL_31;
                }
                v25 = *(__int64 **)(v21 + 24);
                if ( v25 || (v25 = *(__int64 **)(v21 + 16)) != 0LL )
                {
                  v26 = *v25;
                  *(_QWORD *)(v21 + 24) = v26;
                  if ( v26 )
                  {
                    if ( (v23 & *(_DWORD *)(v26 + 8)) != 0 )
                    {
                      v27 = *(_QWORD *)(v26 + 16);
LABEL_31:
                      if ( (*(_BYTE *)(v27 + 104) & 1) != 0 )
                      {
                        v28 = *(_DWORD *)(v27 + 80);
                        if ( !v28 )
                        {
                          v28 = 2 - ((sub_1800A9940(0LL, *(void **)(v27 + 8)) & 0x40000000) != 0);
                          *(_DWORD *)(v27 + 80) = v28;
                        }
                        if ( v28 == 1 )
                        {
                          v44 = 0LL;
                          v29 = (void *)sub_180053530(0LL, v14, *(_QWORD *)(v27 + 88), *(_QWORD *)(v27 + 8), v40);
                          v44 = 0LL;
                          CoTaskMemFree(0LL);
                          v44 = v29;
                          if ( v29 )
                            sub_18004DF1C(*(_QWORD *)(v27 + 48), v29);
                          CoTaskMemFree(v29);
                        }
                      }
                      if ( (*(_DWORD *)(v27 + 84))-- == 1 )
                      {
                        sub_180048870(*(_QWORD *)(v27 + 48), 2);
                        *(_DWORD *)(v27 + 40) = *(_DWORD *)(v27 + 112) == 0;
                      }
                      continue;
                    }
                    goto LABEL_46;
                  }
                }
                if ( (v23 & 7) != 0 )
                {
                  v31 = *(_QWORD *)(*(_QWORD *)(v21 + 8) + 24LL);
                  *(_QWORD *)(v21 + 8) = v31;
                  if ( v31 )
                  {
                    *(_QWORD *)(v21 + 16) = v31 + 40;
                    *(_QWORD *)(v21 + 24) = 0LL;
                    if ( (v23 & 1) != 0 )
                    {
                      *(_DWORD *)v21 = v23 & 0xFFFFFFFE;
                    }
                    else if ( (v23 & 3) != 0 )
                    {
                      *(_DWORD *)v21 = v23 & 0xFFFFFFFC;
                    }
LABEL_46:
                    v22 = *(_QWORD *)(v21 + 8);
                    if ( !v22 )
                      break;
                    goto LABEL_25;
                  }
                  v32 = v23 & 0xFFFFFFF8;
                  *(_DWORD *)v21 = v32;
                  if ( (v32 & 8) == 0 || (unsigned int)sub_18027AD38(v21 + 32, v21 + 8, v20) )
                    goto LABEL_46;
                }
                else
                {
                  if ( (v23 & 8) == 0 )
                    goto LABEL_46;
                  if ( (unsigned int)sub_18027AD38(v21 + 32, v21 + 8, v20) )
                  {
                    *(_DWORD *)v21 &= ~8u;
                    goto LABEL_46;
                  }
                }
                *(_QWORD *)(v21 + 16) = *(_QWORD *)(v21 + 8) + 40LL;
                *(_QWORD *)(v21 + 24) = 0LL;
                goto LABEL_46;
              }
              break;
            }
            v33 = *(void **)(v21 + 32);
            if ( v33 )
            {
              sub_1800A7830(v33);
              *(_QWORD *)(v21 + 32) = 0LL;
              sub_1800B0EB0(0LL);
              *(_QWORD *)(v21 + 32) = 0LL;
            }
            sub_180111ECC((LPVOID)v21);
          }
        }
      }
LABEL_50:
      v9 = 1;
    }
    if ( v9 )
    {
      v34 = *v41;
      v35 = 0LL;
      if ( *v41 )
      {
        while ( v34 != v11 )
        {
          v35 = v34;
          v34 = (__int64 *)*v34;
          if ( !v34 )
            goto LABEL_62;
        }
        v36 = (__int64 *)*v11;
        if ( v35 )
          *v35 = (__int64)v36;
        else
          *v41 = v36;
        *v11 = 0LL;
        if ( v34 )
        {
          v34[1] = (__int64)off_18058B860;
          sub_18004A800();
          sub_180111ECC(v34);
        }
      }
    }
  }
LABEL_62:
  v37 = v42;
  *((_DWORD *)v42 + 24) = 1;
  SetTimer(v37[3], 2uLL, 0x1F4u, 0LL);
LABEL_63:
  v38 = *((_DWORD *)v37 + 34);
  if ( v38 )
  {
    do
    {
      if ( (int)sub_18027EF94(v37 + 16, v8, a3, &v42) >= 0 )
      {
        (*((void (__fastcall **)(HWND *))*v42 + 4))(v42);
        (*((void (__fastcall **)(HWND *))*v42 + 2))(v42);
      }
      ++v8;
    }
    while ( v8 < v38 );
  }
  if ( (qword_1806DA480 & 1) != 0 )
    sub_1800C9170(a1, &unk_180621870, a3, 1LL, &v45);
  return v9;
}
