/*
 * XREFs of sub_1800CC3D0 @ 0x1800CC3D0
 * Callers:
 *     sub_1800CC1E0 @ 0x1800CC1E0 (sub_1800CC1E0.c)
 * Callees:
 *     sub_180017FC4 @ 0x180017FC4 (sub_180017FC4.c)
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_18009ED20 @ 0x18009ED20 (sub_18009ED20.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800CC9D0 @ 0x1800CC9D0 (sub_1800CC9D0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027E32C @ 0x18027E32C (sub_18027E32C.c)
 *     sub_18027F2D8 @ 0x18027F2D8 (sub_18027F2D8.c)
 *     sub_1802809D8 @ 0x1802809D8 (sub_1802809D8.c)
 */

// Hidden C++ exception states: #wind=4
int *__fastcall sub_1800CC3D0(__int64 a1)
{
  int *result; // rax
  int *v3; // rdi
  HANDLE ProcessHeap; // rax
  unsigned __int64 v5; // r8
  unsigned __int128 v6; // rax
  _QWORD *v7; // rax
  _QWORD *v8; // r14
  char *v9; // r13
  unsigned __int64 v10; // rsi
  unsigned __int64 v11; // r9
  __int64 v12; // rbx
  int v13; // r12d
  char *v14; // rax
  unsigned __int64 v15; // r15
  unsigned __int64 v16; // rax
  unsigned __int64 v17; // r12
  unsigned int v18; // ebx
  unsigned int v19; // ebx
  __int64 v20; // rax
  unsigned int v21; // r12d
  unsigned __int64 i; // rbx
  __int64 v23; // rcx
  const void *v24; // rsi
  unsigned int v25; // r14d
  unsigned int v26; // ecx
  unsigned int *v27; // r13
  int v28; // ebx
  void *v29; // rcx
  __int64 v30; // rcx
  int v31; // eax
  unsigned int v32; // r12d
  unsigned int v33; // r12d
  unsigned int v34; // esi
  unsigned int v35; // esi
  __int64 v36; // rsi
  __int64 v37; // rsi
  unsigned int v38; // eax
  __int64 v39; // rax
  HANDLE EventW; // rax
  unsigned int v41; // ecx
  __int64 v42; // rcx
  HANDLE v43; // rax
  unsigned int v44; // [rsp+30h] [rbp-D0h]
  unsigned int v45; // [rsp+34h] [rbp-CCh]
  int *v46; // [rsp+40h] [rbp-C0h] BYREF
  LPVOID lpMem; // [rsp+48h] [rbp-B8h]
  unsigned __int64 v48; // [rsp+50h] [rbp-B0h]
  unsigned int v49; // [rsp+58h] [rbp-A8h] BYREF
  _QWORD *v50; // [rsp+60h] [rbp-A0h]
  __int64 v51; // [rsp+68h] [rbp-98h] BYREF
  const void **v52; // [rsp+70h] [rbp-90h]
  __int64 v53; // [rsp+78h] [rbp-88h]
  __int64 v54; // [rsp+80h] [rbp-80h]
  LPMALLOC ppMalloc; // [rsp+88h] [rbp-78h] BYREF
  __int64 v56; // [rsp+90h] [rbp-70h] BYREF
  char v57[8]; // [rsp+98h] [rbp-68h] BYREF
  char *v58; // [rsp+A0h] [rbp-60h]
  unsigned __int64 v59; // [rsp+A8h] [rbp-58h]
  __int64 v60; // [rsp+B0h] [rbp-50h]
  unsigned __int64 v61; // [rsp+B8h] [rbp-48h]
  __int64 v62; // [rsp+C0h] [rbp-40h]
  __int64 v63; // [rsp+C8h] [rbp-38h]
  tagMSG Msg; // [rsp+D0h] [rbp-30h] BYREF

  v53 = a1;
  result = (int *)sub_1800A86B0(50);
  v3 = result;
  v46 = result;
  if ( !result )
    goto LABEL_122;
  ProcessHeap = GetProcessHeap();
  *(_QWORD *)&v6 = HeapAlloc(ProcessHeap, 8u, 0x240uLL);
  lpMem = (LPVOID)v6;
  *((_QWORD *)&v6 + 1) = 1LL;
  if ( (_QWORD)v6 )
  {
    *(_DWORD *)v6 = 1;
    *(_QWORD *)(v6 + 568) = 0LL;
  }
  else
  {
    *(_QWORD *)&v6 = 0LL;
    lpMem = 0LL;
  }
  if ( !(_QWORD)v6 )
    goto LABEL_121;
  v7 = (_QWORD *)(a1 + 64);
  v50 = (_QWORD *)(a1 + 64);
  v52 = (const void **)(v3 + 2);
  while ( 2 )
  {
    v44 = 0;
    while ( 2 )
    {
      *v3 = 0;
      v8 = 0LL;
      v9 = 0LL;
      v58 = 0LL;
      v10 = 0LL;
      v59 = 0LL;
      v60 = 0LL;
      v11 = 0LL;
      v61 = 0LL;
      while ( v8 )
      {
        v8 = (_QWORD *)*v8;
LABEL_10:
        if ( !v8 )
          goto LABEL_39;
        v12 = v8[1];
        v51 = v12;
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)v12 + 8LL))(
            v12,
            *((_QWORD *)&v6 + 1),
            v5,
            v11);
          v11 = v61;
        }
        v13 = 0;
        if ( v10 != v11 )
          goto LABEL_14;
        v5 = v10 + 1;
        v13 = -2147024774;
        if ( v10 + 1 <= 0xFFFFFFFE )
        {
          v13 = 0;
          if ( v5 > v11 )
          {
            v6 = v11 * (unsigned __int128)2uLL;
            v62 = *((_QWORD *)&v6 + 1);
            v15 = 2 * v11;
            if ( !is_mul_ok(v11, 2uLL) )
            {
              v13 = -2147024362;
              goto LABEL_17;
            }
            if ( (unsigned __int64)v6 - v11 > 0x1000 )
              v15 = v11 + 4096;
            v16 = v10 + 1;
            if ( v5 <= v15 )
              v16 = v15;
            if ( v16 > 0xFFFFFFFE )
            {
              v15 = 4294967294LL;
            }
            else if ( v5 > v15 )
            {
              v15 = v10 + 1;
            }
            v6 = v15 * (unsigned __int128)8uLL;
            v63 = *((_QWORD *)&v6 + 1);
            v17 = 8 * v15;
            if ( is_mul_ok(v15, 8uLL) )
            {
              v9 = (char *)CoTaskMemRealloc(v9, v6);
              if ( !v9 )
              {
                v13 = -2147024882;
                v9 = v58;
                v11 = v61;
                goto LABEL_17;
              }
              if ( CoGetMalloc(1u, &ppMalloc) >= 0 )
              {
                v48 = ((__int64 (__fastcall *)(LPMALLOC, char *))ppMalloc->lpVtbl[2].QueryInterface)(ppMalloc, v9);
                ((void (__fastcall *)(LPMALLOC))ppMalloc->lpVtbl->Release)(ppMalloc);
                v5 = v48;
                if ( v48 > v17 )
                  memset(&v9[v17], 0, v48 - v17);
              }
              v13 = 0;
              v11 = v15;
              v61 = v15;
              v58 = v9;
            }
            else
            {
              v13 = -2147024362;
            }
          }
        }
        if ( v13 >= 0 )
        {
LABEL_14:
          v59 = ++v10;
          v14 = &v9[8 * v10 - 8];
          if ( v14 )
          {
            *(_QWORD *)v14 = 0LL;
            if ( v14 != (char *)&v51 )
            {
              *(_QWORD *)v14 = v12;
              v12 = 0LL;
              v51 = 0LL;
            }
          }
        }
LABEL_17:
        if ( v12 )
        {
          (*(void (__fastcall **)(__int64, _QWORD, unsigned __int64, unsigned __int64))(*(_QWORD *)v12 + 16LL))(
            v12,
            *((_QWORD *)&v6 + 1),
            v5,
            v11);
          v11 = v61;
        }
        if ( v13 < 0 )
          goto LABEL_47;
        v7 = v50;
      }
      if ( v7 )
      {
        v8 = (_QWORD *)*v7;
        goto LABEL_10;
      }
LABEL_39:
      v18 = 0;
      if ( v10 )
      {
        *(_QWORD *)&v6 = 0LL;
        do
        {
          (*(void (__fastcall **)(_QWORD, _QWORD, char *, unsigned __int64))(**(_QWORD **)&v9[8 * v6] + 32LL))(
            *(_QWORD *)&v9[8 * v6],
            0LL,
            v57,
            v11);
          *(_QWORD *)&v6 = ++v18;
        }
        while ( v18 < v10 );
      }
      v19 = 0;
      if ( v10 )
      {
        v20 = 0LL;
        do
        {
          if ( (*(int (__fastcall **)(_QWORD, __int64, __int64 *, unsigned __int64))(**(_QWORD **)&v9[8 * v20] + 32LL))(
                 *(_QWORD *)&v9[8 * v20],
                 1LL,
                 &v56,
                 v11) >= 0 )
            sub_18009ED20((__int64)v3, 0x7FFFFFFF, v56);
          v20 = ++v19;
        }
        while ( v19 < v10 );
      }
LABEL_47:
      v21 = *v3;
      v45 = *v3;
      if ( v9 )
      {
        for ( i = 0LL; i < v10; ++i )
        {
          v23 = *(_QWORD *)&v9[8 * i];
          if ( v23 )
          {
            *(_QWORD *)&v9[8 * i] = 0LL;
            (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v23 + 16LL))(v23, *((_QWORD *)&v6 + 1));
          }
        }
        CoTaskMemFree(v9);
      }
      v24 = *v52;
      v25 = -1;
      v26 = 0;
      if ( v21 > 0x3F )
      {
        DWORD2(v6) = (68174085 * (unsigned __int64)v21) >> 32;
        v41 = v21 + 2 * (v21 / 0x3F);
        if ( v41 >= 0x13B )
        {
          v26 = 5;
        }
        else
        {
          DWORD2(v6) = (68174085 * (unsigned __int64)v41) >> 32;
          v26 = v41 / 0x3F;
        }
      }
      v27 = (unsigned int *)lpMem;
      *((_DWORD *)lpMem + 130) = v26;
      if ( !v26 || (v28 = sub_1802809D8(v27, *((_QWORD *)&v6 + 1), v5, v11), v28 >= 0) )
      {
        v28 = 0;
        v29 = (void *)*((_QWORD *)v27 + 64);
        if ( v29 )
        {
          if ( ResetEvent(v29) )
            goto LABEL_57;
          goto LABEL_101;
        }
        EventW = CreateEventW(0LL, 1, 0, 0LL);
        *((_QWORD *)v27 + 64) = EventW;
        if ( EventW )
        {
          v28 = 0;
          goto LABEL_58;
        }
LABEL_101:
        v28 = sub_180036360();
LABEL_57:
        if ( v28 >= 0 )
        {
LABEL_58:
          v30 = v27[130];
          v31 = v21;
          if ( (_DWORD)v30 )
            v31 = 63;
          v27[1] = v31;
          memcpy(&v27[2 * v30 + 2], v24, 8LL * (unsigned int)(v31 - v30));
          v32 = v27[130];
          v48 = (unsigned __int64)v24 + 8 * (v27[1] - v32);
          v33 = v45 + v32 - v27[1];
          v34 = 0;
          do
          {
            if ( v34 >= v27[130] )
              break;
            v42 = *(_QWORD *)&v27[2 * v34 + 132];
            if ( v42 )
              goto LABEL_108;
            v43 = GetProcessHeap();
            *(_QWORD *)&v6 = HeapAlloc(v43, 8u, 0x258uLL);
            v42 = v6;
            v54 = v6;
            if ( (_QWORD)v6 )
            {
              *(_QWORD *)(v6 + 40) = 1LL;
              *(_DWORD *)(v6 + 48) = 0;
              *(_QWORD *)(v6 + 56) = 0LL;
              *(_DWORD *)(v6 + 64) = 0;
              *(_QWORD *)v6 = off_1805B5EE0;
              *(_QWORD *)(v6 + 8) = off_1805B5F68;
              *(_QWORD *)(v6 + 16) = off_1805B5EA0;
              *(_QWORD *)(v6 + 24) = off_1805B5EC0;
              *(_QWORD *)(v6 + 32) = off_1805B5E80;
              *(_DWORD *)(v6 + 584) = -1;
            }
            else
            {
              v42 = 0LL;
            }
            *(_QWORD *)&v27[2 * v34 + 132] = v42;
            if ( v42 )
            {
LABEL_108:
              v28 = sub_18027F2D8(v42, *((_QWORD *)v27 + 64), v33, v48, &v27[2 * v34 + 2], &v49);
              if ( v28 >= 0 )
              {
                v48 += 8LL * v49;
                v33 -= v49;
              }
            }
            else
            {
              v28 = -2147024882;
            }
            ++v34;
          }
          while ( v28 >= 0 );
          v3 = v46;
          v21 = v45;
          v27 = (unsigned int *)lpMem;
        }
      }
      v35 = 0;
      if ( v28 >= 0 )
      {
        while ( v35 < v27[130] )
        {
          v28 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, __int64, int))(**((_QWORD **)v27 + 71) + 24LL))(
                  *((_QWORD *)v27 + 71),
                  *(_QWORD *)&v27[2 * v35++ + 132],
                  &unk_180604E08,
                  -1LL,
                  0x10000000);
          if ( v28 < 0 )
            goto LABEL_69;
        }
        LODWORD(v6) = MsgWaitForMultipleObjectsEx(v27[1], (const HANDLE *)v27 + 1, 0xFFFFFFFF, 0x1CFFu, 2u);
        v36 = (unsigned int)v6;
        if ( (_DWORD)v6 == -1 )
        {
          v28 = sub_180036360();
          if ( v28 >= 0 )
            goto LABEL_67;
        }
        else if ( (_DWORD)v6 == 192 )
        {
          v28 = 1;
        }
        else
        {
LABEL_67:
          v28 = 0;
          if ( (_DWORD)v36 == v27[1] )
          {
            v25 = v21;
          }
          else if ( (unsigned int)v36 >= v27[1] )
          {
            v28 = (unsigned int)v36 < 0xBF;
          }
          else
          {
            v38 = v27[130];
            if ( (unsigned int)v36 < v38 )
            {
              _mm_lfence();
              *((_QWORD *)&v6 + 1) = 62 * (_DWORD)v36 + *(_DWORD *)(*(_QWORD *)&v27[2 * v36 + 132] + 584LL) - v27[130];
              v25 = DWORD2(v6) + v27[1] - 1;
              v3 = v46;
            }
            else
            {
              v25 = v36 - v38;
            }
          }
        }
      }
LABEL_69:
      if ( *((_QWORD *)v27 + 71) )
      {
        SetEvent(*((HANDLE *)v27 + 64));
        (*(void (__fastcall **)(_QWORD, void *, __int64, __int64))(**((_QWORD **)v27 + 71) + 32LL))(
          *((_QWORD *)v27 + 71),
          &unk_180604E08,
          -1LL,
          1LL);
      }
      if ( v28 < 0 )
      {
        ++v44;
        v7 = v50;
        if ( v44 > 0xA )
          goto LABEL_119;
        continue;
      }
      break;
    }
    v37 = v53;
    if ( !*(_BYTE *)(v53 + 104) )
    {
      SetTimer(*(HWND *)(v53 + 24), 3uLL, 0x493E0u, 0LL);
      *(_BYTE *)(v37 + 104) = 1;
    }
    if ( v28 )
      goto LABEL_77;
    if ( v25 != v21 )
    {
      if ( v25 < v21 )
      {
        v39 = sub_1800A7B40(v3, v25);
        sub_1800CC9D0(v37, v39);
      }
LABEL_77:
      v7 = v50;
      continue;
    }
    break;
  }
  if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
    goto LABEL_77;
  while ( Msg.message != 18 )
  {
    TranslateMessage(&Msg);
    DispatchMessageW(&Msg);
    if ( !PeekMessageW(&Msg, 0LL, 0, 0, 1u) )
      goto LABEL_77;
  }
LABEL_119:
  if ( _InterlockedExchangeAdd((volatile signed __int32 *)v27, 0xFFFFFFFF) == 1 )
    sub_18027E32C(v27);
LABEL_121:
  result = (int *)sub_180017FC4((void **)&v46);
  v3 = v46;
LABEL_122:
  if ( v3 )
    return (int *)sub_180017FC4((void **)&v46);
  return result;
}
