/*
 * XREFs of sub_18004DF1C @ 0x18004DF1C
 * Callers:
 *     sub_1800170CC @ 0x1800170CC (sub_1800170CC.c)
 *     sub_1800171F4 @ 0x1800171F4 (sub_1800171F4.c)
 *     sub_18004A410 @ 0x18004A410 (sub_18004A410.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_1800171CC @ 0x1800171CC (sub_1800171CC.c)
 *     sub_1800498E4 @ 0x1800498E4 (sub_1800498E4.c)
 *     sub_18004F080 @ 0x18004F080 (sub_18004F080.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A01C8 @ 0x1800A01C8 (sub_1800A01C8.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

void __fastcall sub_18004DF1C(__int64 a1, void *a2)
{
  int v2; // r12d
  unsigned __int16 *v4; // r15
  __int64 v5; // r8
  void *v6; // r13
  __int64 v7; // rdi
  int v8; // esi
  unsigned __int16 *v9; // rbx
  __int64 v10; // rax
  int v11; // ecx
  int v12; // r14d
  __int64 v13; // rax
  __int64 v14; // rbx
  __int64 v15; // rdi
  int v16; // eax
  __int64 *v17; // rcx
  __int64 v18; // rcx
  __int64 v19; // rsi
  __int64 v20; // r13
  __int64 v21; // rsi
  _QWORD *v22; // rdi
  int v23; // ecx
  __int64 v24; // rax
  unsigned int v25; // eax
  __int64 v26; // rcx
  __int64 v27; // rax
  int v28; // eax
  _QWORD *v29; // rdi
  int (__fastcall ***v30)(_QWORD, const IID *, __int64 *); // rcx
  int (__fastcall **v31)(_QWORD, const IID *, __int64 *); // rax
  int v32; // r12d
  __int64 v33; // rax
  void *v34; // rdi
  __int64 v35; // rcx
  _WORD *v36; // rax
  unsigned int v37; // ecx
  int v38; // [rsp+30h] [rbp-39h]
  __int64 v39; // [rsp+38h] [rbp-31h]
  __int64 v40; // [rsp+40h] [rbp-29h]
  _QWORD v42[2]; // [rsp+50h] [rbp-19h] BYREF
  __int64 v43; // [rsp+60h] [rbp-9h] BYREF
  __int64 v44; // [rsp+68h] [rbp-1h] BYREF
  __int64 v45; // [rsp+70h] [rbp+7h] BYREF
  int v46; // [rsp+78h] [rbp+Fh] BYREF
  unsigned int v47; // [rsp+7Ch] [rbp+13h] BYREF

  v2 = 0;
  if ( !*(_QWORD *)(a1 + 48) )
    return;
  v4 = (unsigned __int16 *)sub_18004F080(a2);
  if ( !v4 )
    return;
  v40 = sub_1800A86B0(2LL);
  v6 = (void *)v40;
  if ( !v40 )
    goto LABEL_36;
  v7 = *(_QWORD *)(a1 + 48);
  v8 = 1;
  v9 = v4;
  if ( *v4 )
  {
    v44 = 0LL;
    v10 = sub_180053E00(v7, v4);
    if ( v10 )
    {
      ++*(_DWORD *)(v10 + 8);
      v9 = (unsigned __int16 *)((char *)v4 + *v4);
      if ( (int)sub_180053B70((int)v10 + 8, 0, (unsigned int)v4 + *v4, (unsigned int)&v44, (__int64)&v46) >= 0 )
      {
        LOBYTE(v11) = v46;
        v7 = v44;
        goto LABEL_8;
      }
    }
    v44 = v7;
    v36 = (unsigned __int16 *)((char *)v9 + *v9);
    if ( !v36 || (v11 = 4, !*v36) )
      v11 = 6;
  }
  else
  {
    v44 = v7;
    v11 = 15;
  }
  v46 = v11;
LABEL_8:
  if ( (v11 & 1) != 0 )
  {
    v8 = v11 & 1;
  }
  else
  {
    v7 = 0LL;
    v44 = 0LL;
  }
  if ( !v7 )
  {
    v12 = -2147467259;
    goto LABEL_79;
  }
  v12 = -2147024882;
  v13 = sub_1801119B0(40LL, &unk_1806D9678);
  v39 = v13;
  v14 = v13;
  v45 = v13;
  if ( v13 )
  {
    *(_DWORD *)v13 = v8;
    *(_QWORD *)(v13 + 8) = v7;
    *(_QWORD *)(v13 + 16) = 0LL;
    *(_QWORD *)(v13 + 32) = 0LL;
    *(_QWORD *)(v13 + 16) = v7 + 40;
    *(_QWORD *)(v13 + 24) = 0LL;
  }
  else
  {
    v14 = 0LL;
    v39 = 0LL;
  }
  if ( !v14 )
    goto LABEL_16;
  if ( (*(_BYTE *)v14 & 8) != 0 && (int)sub_18027F110(v14 + 32, *(_QWORD *)(v14 + 8), v5) < 0 )
  {
    sub_180017184((char *)v14);
LABEL_79:
    v14 = 0LL;
    v39 = 0LL;
    goto LABEL_16;
  }
  v12 = 0;
LABEL_16:
  if ( v12 < 0 )
    goto LABEL_35;
  v15 = v14 + 8;
  while ( *(_QWORD *)v15 )
  {
    v16 = *(_DWORD *)v14 & 0x10000001;
    if ( (*(_DWORD *)v14 & 0xF) == 0 && v16 != 268435457 )
      break;
    if ( v16 == 268435457 )
    {
      v19 = *(_QWORD *)(*(_QWORD *)v15 + 48LL);
      *(_DWORD *)v14 &= 0xEFFFFFFE;
LABEL_25:
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v19 + 8LL))(v19);
      sub_18009ED20(v40, 0x7FFFFFFFLL);
    }
    else
    {
      v17 = *(__int64 **)(v14 + 24);
      if ( (v17 || (v17 = *(__int64 **)(v14 + 16)) != 0LL) && (v18 = *v17, (*(_QWORD *)(v14 + 24) = v18) != 0LL) )
      {
        if ( (*(_DWORD *)v14 & *(_DWORD *)(v18 + 8)) != 0 )
        {
          v19 = *(_QWORD *)(v18 + 16);
          goto LABEL_25;
        }
      }
      else
      {
        v23 = *(_DWORD *)v14;
        if ( (*(_DWORD *)v14 & 7) != 0 )
        {
          v24 = *(_QWORD *)(*(_QWORD *)v15 + 24LL);
          *(_QWORD *)v15 = v24;
          if ( v24 )
          {
            *(_QWORD *)(v14 + 24) = 0LL;
            *(_QWORD *)(v14 + 16) = v24 + 40;
            if ( (v23 & 1) != 0 )
            {
              v25 = v23 & 0xFFFFFFFE;
              goto LABEL_43;
            }
            if ( (v23 & 3) != 0 )
            {
              v25 = v23 & 0xFFFFFFFC;
LABEL_43:
              *(_DWORD *)v14 = v25;
            }
          }
          else
          {
            v37 = v23 & 0xFFFFFFF8;
            *(_DWORD *)v14 = v37;
            if ( (v37 & 8) != 0 && !(unsigned int)sub_18027AD38(v14 + 32, v14 + 8, v5) )
            {
LABEL_84:
              *(_QWORD *)(v14 + 16) = *(_QWORD *)v15 + 40LL;
              *(_QWORD *)(v14 + 24) = 0LL;
            }
          }
        }
        else if ( (v23 & 8) != 0 )
        {
          if ( !(unsigned int)sub_18027AD38(v14 + 32, v14 + 8, v5) )
            goto LABEL_84;
          *(_DWORD *)v14 &= ~8u;
        }
      }
    }
  }
  v38 = 0;
  if ( *(int *)v40 <= 0 )
    goto LABEL_32;
  v20 = 0LL;
  while ( 2 )
  {
    v21 = *(_QWORD *)(*(_QWORD *)(v40 + 8) + v20);
    (*(void (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v21 + 72LL))(v21, &v47);
    if ( !--v47 )
    {
      v26 = *(_QWORD *)(a1 + 48);
      if ( *v4 )
      {
        v43 = 0LL;
        v27 = sub_180053E00(v26, v4);
        if ( !v27
          || (++*(_DWORD *)(v27 + 8),
              (int)sub_180053B70((int)v27 + 8, 0, (unsigned int)v4 + *v4, (unsigned int)&v43, 0LL) < 0) )
        {
          v28 = -2147418113;
LABEL_49:
          if ( v28 >= 0 )
          {
            v29 = 0LL;
            v42[0] = a1 + 64;
            while ( 1 )
            {
              if ( v29 )
              {
                v29 = (_QWORD *)*v29;
              }
              else
              {
                if ( a1 == -64 )
                  goto LABEL_65;
                v29 = *(_QWORD **)(a1 + 64);
              }
              v42[1] = v29;
              if ( !v29 )
                goto LABEL_65;
              v30 = (int (__fastcall ***)(_QWORD, const IID *, __int64 *))v29[1];
              if ( v30 )
              {
                if ( v30 == (int (__fastcall ***)(_QWORD, const IID *, __int64 *))v21 )
                  break;
                v31 = *v30;
                v45 = 0LL;
                v43 = 0LL;
                if ( (*v31)(v30, &iid, &v45) >= 0 )
                {
                  v32 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64 *))v21)(v21, &iid, &v43);
                  if ( v32 >= 0 )
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v43 + 16LL))(v43);
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v45 + 16LL))(v45);
                  if ( v32 >= 0 && v45 == v43 )
                    break;
                }
              }
            }
            v33 = sub_1800A01C8(v42);
            v34 = (void *)v33;
            if ( v33 )
            {
              v35 = *(_QWORD *)(v33 + 8);
              if ( v35 )
              {
                *(_QWORD *)(v33 + 8) = 0LL;
                (*(void (__fastcall **)(__int64))(*(_QWORD *)v35 + 16LL))(v35);
              }
              sub_180111ECC(v34);
            }
LABEL_65:
            v2 = v38;
          }
          goto LABEL_30;
        }
        v26 = v43;
      }
      else
      {
        v43 = *(_QWORD *)(a1 + 48);
      }
      v28 = sub_1800498E4(v26, v21);
      goto LABEL_49;
    }
LABEL_30:
    (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v21 + 80LL))(v21, v47);
    ++v2;
    v20 += 8LL;
    v38 = v2;
    if ( v2 < *(_DWORD *)v40 )
      continue;
    break;
  }
  v14 = v39;
  v6 = (void *)v40;
LABEL_32:
  v22 = (_QWORD *)(v14 + 32);
  if ( *(_QWORD *)(v14 + 32) )
  {
    sub_1800A7830(*(LPVOID *)(v14 + 32));
    *v22 = 0LL;
    sub_1800B0EB0(0LL);
    *v22 = 0LL;
  }
  sub_180111ECC((LPVOID)v14);
LABEL_35:
  sub_1800A7830(v6);
LABEL_36:
  CoTaskMemFree(v4);
}
