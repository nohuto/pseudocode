/*
 * XREFs of sub_180048940 @ 0x180048940
 * Callers:
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004A034 @ 0x18004A034 (sub_18004A034.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_180052E00 @ 0x180052E00 (sub_180052E00.c)
 *     sub_1800B11F0 @ 0x1800B11F0 (sub_1800B11F0.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_180048940 @ 0x180048940 (sub_180048940.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_180053530 @ 0x180053530 (sub_180053530.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

__int64 __fastcall sub_180048940(__int64 a1, unsigned int a2, unsigned __int16 *a3, int a4)
{
  __int64 v4; // rdi
  int v6; // r12d
  unsigned int v7; // r14d
  int v9; // r14d
  int v10; // esi
  unsigned __int16 *v11; // rbx
  __int64 v12; // rax
  int v13; // eax
  _QWORD *v14; // rax
  char *v15; // rbx
  __int64 i; // rdx
  int v17; // eax
  __int64 *v18; // rcx
  __int64 v19; // rcx
  __int64 v20; // r8
  void *v21; // rcx
  char *v22; // rdi
  int v23; // esi
  unsigned __int16 *v24; // rbx
  __int64 v25; // rax
  __int64 v26; // rax
  __int64 v27; // rbx
  __int64 v28; // rdx
  int v29; // eax
  __int64 *v30; // rcx
  __int64 v31; // rcx
  int v32; // ecx
  __int64 v33; // rax
  void *v34; // rcx
  unsigned int v36; // ecx
  int v37; // ecx
  __int64 v38; // rax
  int (__fastcall ***v39)(_QWORD, void *, __int64 *); // r9
  __int64 v40; // rcx
  _QWORD *v41; // rbx
  __int64 v42; // r8
  int v43; // eax
  __int64 *v44; // rcx
  __int64 v45; // rcx
  __int64 v46; // r8
  __int64 v47; // rax
  void *v48; // rdi
  int v49; // ecx
  __int64 v50; // rax
  unsigned int v51; // ecx
  void *v52; // rcx
  unsigned int v53; // ecx
  _WORD *v54; // rax
  _WORD *v55; // rax
  __int64 v58; // rax
  __int64 v59; // rax
  __int64 v60; // [rsp+20h] [rbp-40h]
  LPVOID lpMem; // [rsp+38h] [rbp-28h] BYREF
  __int64 v63; // [rsp+40h] [rbp-20h] BYREF
  __int64 v64; // [rsp+48h] [rbp-18h] BYREF
  int v65; // [rsp+50h] [rbp-10h] BYREF
  int v66; // [rsp+54h] [rbp-Ch] BYREF

  v4 = *(_QWORD *)(a1 + 48);
  LODWORD(v64) = a4;
  v6 = a4;
  v7 = a2;
  if ( v4 )
  {
    v9 = 4;
    v10 = 8;
    if ( (a2 & 2) == 0 )
      v10 = 1;
    v11 = a3;
    if ( a3 && *a3 )
    {
      v63 = 0LL;
      v12 = sub_180053E00(v4, a3);
      if ( v12 )
      {
        ++*(_DWORD *)(v12 + 8);
        v11 = (unsigned __int16 *)((char *)a3 + *a3);
        if ( (int)sub_180053B70((int)v12 + 8, 0, (unsigned int)a3 + *a3, (unsigned int)&v63, (__int64)&v65) >= 0 )
        {
          v13 = v65;
          v4 = v63;
          goto LABEL_9;
        }
      }
      v63 = v4;
      v54 = (unsigned __int16 *)((char *)v11 + *v11);
      if ( !v54 || !*v54 )
      {
        v13 = 6;
        v65 = 6;
LABEL_9:
        if ( (v13 & v10) != 0 )
        {
          v10 &= v13 | 0x10000008;
        }
        else
        {
          v4 = 0LL;
          v63 = 0LL;
        }
        if ( v4 )
        {
          v14 = (_QWORD *)sub_1801119B0(40LL, &unk_1806D9678);
          lpMem = v14;
          v15 = (char *)v14;
          if ( v14 )
          {
            *(_DWORD *)v14 = v10;
            v14[1] = v4;
            v14[2] = 0LL;
            v14[4] = 0LL;
            v14[2] = v4 + 40;
            v14[3] = 0LL;
          }
          else
          {
            v15 = 0LL;
          }
          if ( v15 )
          {
            if ( (*v15 & 8) != 0 && (int)sub_18027F110(v15 + 32, *((_QWORD *)v15 + 1), 0LL) < 0 )
            {
              sub_180017184(v15);
              goto LABEL_29;
            }
LABEL_16:
            for ( i = *((_QWORD *)v15 + 1); i; i = *((_QWORD *)v15 + 1) )
            {
              v17 = *(_DWORD *)v15 & 0x10000001;
              if ( (*(_DWORD *)v15 & 0xF) == 0 && v17 != 268435457 )
                break;
              if ( v17 == 268435457 )
              {
                v20 = *(_QWORD *)(i + 48);
                *(_DWORD *)v15 &= 0xEFFFFFFE;
                goto LABEL_24;
              }
              v18 = (__int64 *)*((_QWORD *)v15 + 3);
              if ( (v18 || (v18 = (__int64 *)*((_QWORD *)v15 + 2)) != 0LL)
                && (v19 = *v18, (*((_QWORD *)v15 + 3) = v19) != 0LL) )
              {
                if ( (*(_DWORD *)v15 & *(_DWORD *)(v19 + 8)) != 0 )
                {
                  v20 = *(_QWORD *)(v19 + 16);
LABEL_24:
                  (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v20 + 56LL))(v20, a2);
                  goto LABEL_16;
                }
              }
              else
              {
                v37 = *(_DWORD *)v15;
                if ( (*(_DWORD *)v15 & 7) != 0 )
                {
                  v38 = *(_QWORD *)(*((_QWORD *)v15 + 1) + 24LL);
                  *((_QWORD *)v15 + 1) = v38;
                  if ( v38 )
                  {
                    *((_QWORD *)v15 + 3) = 0LL;
                    *((_QWORD *)v15 + 2) = v38 + 40;
                    if ( (v37 & 1) != 0 )
                    {
                      *(_DWORD *)v15 = v37 & 0xFFFFFFFE;
                    }
                    else if ( (v37 & 3) != 0 )
                    {
                      *(_DWORD *)v15 = v37 & 0xFFFFFFFC;
                    }
                    continue;
                  }
                  v53 = v37 & 0xFFFFFFF8;
                  *(_DWORD *)v15 = v53;
                  if ( (v53 & 8) != 0 && !(unsigned int)sub_18027AD38(v15 + 32, v15 + 8, 0LL) )
                  {
LABEL_121:
                    *((_QWORD *)v15 + 2) = *((_QWORD *)v15 + 1) + 40LL;
                    *((_QWORD *)v15 + 3) = 0LL;
                  }
                }
                else if ( (v37 & 8) != 0 )
                {
                  if ( !(unsigned int)sub_18027AD38(v15 + 32, v15 + 8, 0LL) )
                    goto LABEL_121;
                  *(_DWORD *)v15 &= ~8u;
                }
              }
            }
            v21 = (void *)*((_QWORD *)v15 + 4);
            v6 = v64;
            if ( v21 )
            {
              sub_1800A7830(v21);
              *((_QWORD *)v15 + 4) = 0LL;
              sub_1800B0EB0(0LL);
              *((_QWORD *)v15 + 4) = 0LL;
            }
            sub_180111ECC(v15);
          }
        }
LABEL_29:
        v22 = *(char **)(a1 + 48);
        v23 = 7;
        v24 = a3;
        if ( a3 && *a3 )
        {
          lpMem = 0LL;
          v25 = sub_180053E00(v22, a3);
          if ( v25 )
          {
            ++*(_DWORD *)(v25 + 8);
            v24 = (unsigned __int16 *)((char *)a3 + *a3);
            if ( (int)sub_180053B70((int)v25 + 8, 0, (unsigned int)a3 + *a3, (unsigned int)&lpMem, (__int64)&v66) >= 0 )
            {
              LOBYTE(v9) = v66;
              v22 = (char *)lpMem;
LABEL_34:
              if ( (v9 & 7) != 0 )
              {
                v23 = v9 & 7;
              }
              else
              {
                v22 = 0LL;
                lpMem = 0LL;
              }
              if ( !v22 )
                goto LABEL_56;
              v26 = sub_1801119B0(40LL, &unk_1806D9678);
              v63 = v26;
              v27 = v26;
              if ( v26 )
              {
                *(_DWORD *)v26 = v23;
                *(_QWORD *)(v26 + 8) = v22;
                *(_QWORD *)(v26 + 16) = 0LL;
                *(_QWORD *)(v26 + 32) = 0LL;
                *(_QWORD *)(v26 + 16) = v22 + 40;
                *(_QWORD *)(v26 + 24) = 0LL;
              }
              else
              {
                v27 = 0LL;
              }
              if ( !v27 )
                goto LABEL_56;
              if ( (*(_BYTE *)v27 & 8) != 0 && (int)sub_18027F110(v27 + 32, *(_QWORD *)(v27 + 8), 0LL) < 0 )
              {
                sub_180017184((char *)v27);
LABEL_56:
                v7 = a2;
                goto LABEL_57;
              }
LABEL_41:
              v28 = *(_QWORD *)(v27 + 8);
              if ( !v28 )
              {
LABEL_53:
                v34 = *(void **)(v27 + 32);
                if ( v34 )
                {
                  sub_1800A7830(v34);
                  *(_QWORD *)(v27 + 32) = 0LL;
                  sub_1800B0EB0(0LL);
                  *(_QWORD *)(v27 + 32) = 0LL;
                }
                sub_180111ECC((LPVOID)v27);
                goto LABEL_56;
              }
              while ( 1 )
              {
                v29 = *(_DWORD *)v27 & 0x10000001;
                if ( (*(_DWORD *)v27 & 0xF) == 0 && v29 != 268435457 )
                  goto LABEL_53;
                if ( v29 == 268435457 )
                {
                  v39 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(v28 + 48);
                  *(_DWORD *)v27 &= 0xEFFFFFFE;
LABEL_69:
                  if ( (**v39)(v39, &unk_1805F4530, &v64) >= 0 )
                  {
                    (*(void (__fastcall **)(__int64, _QWORD, unsigned __int16 *))(*(_QWORD *)v64 + 88LL))(v64, a2, a3);
                    (*(void (__fastcall **)(__int64))(*(_QWORD *)v64 + 16LL))(v64);
                  }
                  goto LABEL_41;
                }
                v30 = *(__int64 **)(v27 + 24);
                if ( (v30 || (v30 = *(__int64 **)(v27 + 16)) != 0LL)
                  && (v31 = *v30, (*(_QWORD *)(v27 + 24) = v31) != 0LL) )
                {
                  if ( (*(_DWORD *)(v31 + 8) & *(_DWORD *)v27) != 0 )
                  {
                    v39 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(v31 + 16);
                    goto LABEL_69;
                  }
                }
                else
                {
                  v32 = *(_DWORD *)v27;
                  if ( (*(_DWORD *)v27 & 7) != 0 )
                  {
                    v33 = *(_QWORD *)(*(_QWORD *)(v27 + 8) + 24LL);
                    *(_QWORD *)(v27 + 8) = v33;
                    if ( v33 )
                    {
                      *(_QWORD *)(v27 + 24) = 0LL;
                      *(_QWORD *)(v27 + 16) = v33 + 40;
                      if ( (v32 & 1) != 0 )
                      {
                        *(_DWORD *)v27 = v32 & 0xFFFFFFFE;
                      }
                      else if ( (v32 & 3) != 0 )
                      {
                        *(_DWORD *)v27 = v32 & 0xFFFFFFFC;
                      }
                      goto LABEL_52;
                    }
                    v36 = v32 & 0xFFFFFFF8;
                    *(_DWORD *)v27 = v36;
                    if ( (v36 & 8) != 0 && !(unsigned int)sub_18027AD38(v27 + 32, v27 + 8, 0LL) )
                    {
LABEL_135:
                      *(_QWORD *)(v27 + 16) = *(_QWORD *)(v27 + 8) + 40LL;
                      *(_QWORD *)(v27 + 24) = 0LL;
                    }
                  }
                  else if ( (v32 & 8) != 0 )
                  {
                    if ( !(unsigned int)sub_18027AD38(v27 + 32, v27 + 8, 0LL) )
                      goto LABEL_135;
                    *(_DWORD *)v27 &= ~8u;
                  }
                }
LABEL_52:
                v28 = *(_QWORD *)(v27 + 8);
                if ( !v28 )
                  goto LABEL_53;
              }
            }
          }
          lpMem = v22;
          v55 = (unsigned __int16 *)((char *)v24 + *v24);
          if ( !v55 || !*v55 )
          {
            LOBYTE(v9) = 6;
            v66 = 6;
            goto LABEL_34;
          }
        }
        else
        {
          v9 = 15;
          lpMem = *(LPVOID *)(a1 + 48);
        }
        v66 = v9;
        goto LABEL_34;
      }
      v13 = 4;
    }
    else
    {
      v13 = 15;
      v63 = v4;
    }
    v65 = v13;
    goto LABEL_9;
  }
LABEL_57:
  if ( !v6 )
    return 1LL;
  v40 = *(_QWORD *)(a1 + 56);
  if ( !v40 || (int)sub_18004C378(v40, 7LL, a3, &lpMem) < 0 )
    return 1LL;
  v41 = lpMem;
  while ( 2 )
  {
    v42 = v41[1];
    if ( v42 )
    {
      while ( 1 )
      {
        v43 = *(_DWORD *)v41 & 0x10000001;
        if ( (*(_DWORD *)v41 & 0xF) == 0 && v43 != 268435457 )
          goto LABEL_89;
        if ( v43 == 268435457 )
          break;
        v44 = (__int64 *)v41[3];
        if ( (v44 || (v44 = (__int64 *)v41[2]) != 0LL) && (v45 = *v44, (v41[3] = v45) != 0LL) )
        {
          if ( (*(_DWORD *)(v45 + 8) & *(_DWORD *)v41) != 0 )
          {
            v46 = *(_QWORD *)(v45 + 16);
            goto LABEL_82;
          }
        }
        else
        {
          v49 = *(_DWORD *)v41;
          if ( (*(_DWORD *)v41 & 7) != 0 )
          {
            v50 = *(_QWORD *)(v41[1] + 24LL);
            v41[1] = v50;
            if ( v50 )
            {
              v41[3] = 0LL;
              v41[2] = v50 + 40;
              if ( (v49 & 1) != 0 )
              {
                *(_DWORD *)v41 = v49 & 0xFFFFFFFE;
              }
              else if ( (v49 & 3) != 0 )
              {
                *(_DWORD *)v41 = v49 & 0xFFFFFFFC;
              }
            }
            else
            {
              v51 = v49 & 0xFFFFFFF8;
              *(_DWORD *)v41 = v51;
              if ( (v51 & 8) != 0 && !(unsigned int)sub_18027AD38(v41 + 4, v41 + 1, v42) )
              {
                v58 = v41[1];
                v41[3] = 0LL;
                v41[2] = v58 + 40;
              }
            }
          }
          else if ( (v49 & 8) != 0 )
          {
            if ( (unsigned int)sub_18027AD38(v41 + 4, v41 + 1, v42) )
            {
              *(_DWORD *)v41 &= ~8u;
            }
            else
            {
              v59 = v41[1];
              v41[3] = 0LL;
              v41[2] = v59 + 40;
            }
          }
        }
        v42 = v41[1];
        if ( !v42 )
          goto LABEL_89;
      }
      v46 = *(_QWORD *)(v42 + 48);
      *(_DWORD *)v41 &= 0xEFFFFFFE;
LABEL_82:
      v47 = sub_180053530(0LL, a3, *(_QWORD *)(v46 + 88), *(_QWORD *)(v46 + 8), v60);
      v48 = (void *)v47;
      if ( v47 )
      {
        sub_180048940(a1, v7, v47, 0LL);
        CoTaskMemFree(v48);
      }
      continue;
    }
    break;
  }
LABEL_89:
  v52 = (void *)v41[4];
  if ( v52 )
  {
    sub_1800A7830(v52);
    v41[4] = 0LL;
    sub_1800B0EB0(0LL);
    v41[4] = 0LL;
  }
  sub_180111ECC(v41);
  return 1LL;
}
