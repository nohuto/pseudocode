/*
 * XREFs of sub_1800A1DA0 @ 0x1800A1DA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180020378 @ 0x180020378 (sub_180020378.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180524954 @ 0x180524954 (sub_180524954.c)
 */

int __fastcall sub_1800A1DA0(__int64 a1, unsigned int *a2, int a3, void (__cdecl *a4)(HWND, UINT, ULONG_PTR, LRESULT))
{
  void (__cdecl *lpResultCallBack)(HWND, UINT, ULONG_PTR, LRESULT); // r13
  int v7; // r14d
  int v8; // ebp
  __int64 v9; // rbx
  __int64 v10; // rax
  __int64 v11; // rcx
  __int64 v12; // r8
  WPARAM *dwData; // r15
  WPARAM v14; // rsi
  int v15; // ebp
  unsigned __int16 *v16; // rdx
  unsigned int v17; // r14d
  __int64 v18; // rax
  int v19; // r8d
  unsigned int v20; // r13d
  unsigned __int16 *v21; // rcx
  unsigned int v22; // eax
  __int64 v23; // rax
  __int64 v24; // r12
  _DWORD *v25; // rax
  _DWORD *v26; // rbx
  char *v27; // r12
  _DWORD *v28; // rax
  _DWORD *v29; // rdx
  int v30; // eax
  unsigned int v31; // r11d
  int v32; // eax
  int v33; // ecx
  unsigned __int16 *v34; // r14
  unsigned int v35; // ebp
  unsigned int v36; // r10d
  unsigned int v37; // r9d
  unsigned __int16 *v38; // r8
  __int64 v39; // rcx
  __int64 v40; // r8
  int v41; // eax
  int v42; // ebx
  unsigned int *v43; // rax
  UINT v44; // edx
  __int64 v45; // rdx
  int v46; // r9d
  __int64 v47; // r10
  unsigned int v48; // r11d
  unsigned __int16 *v49; // r9
  __int64 v50; // r8
  unsigned int Size; // [rsp+34h] [rbp-94h]
  unsigned int Size_4; // [rsp+38h] [rbp-90h]
  unsigned int v56; // [rsp+48h] [rbp-80h]
  int v57; // [rsp+4Ch] [rbp-7Ch]
  unsigned int v58; // [rsp+50h] [rbp-78h]
  void *Src; // [rsp+58h] [rbp-70h]
  void *v60; // [rsp+60h] [rbp-68h]
  __int64 v61; // [rsp+68h] [rbp-60h]
  unsigned int *v62; // [rsp+70h] [rbp-58h] BYREF

  lpResultCallBack = a4;
  v7 = a3;
  v62 = a2;
  if ( (qword_1806DA480 & 1) != 0 )
    sub_180110894(a1, &unk_180620BB0, *a2, *(unsigned int *)(a1 + 80));
  v8 = *(_DWORD *)(a1 + 80);
  v9 = *(_QWORD *)(a1 + 48);
  v57 = v8;
  Size_4 = *(_DWORD *)(a1 + 88);
  v10 = sub_1801119B0(24LL, &unk_1806D9678);
  dwData = (WPARAM *)v10;
  if ( v10 )
  {
    v14 = 0LL;
    *(_QWORD *)v10 = 0LL;
    *(_QWORD *)(v10 + 16) = v9;
    *(_DWORD *)(v10 + 12) = v8;
    *(_DWORD *)(v10 + 8) = Size_4;
    v58 = a2[6];
    v60 = (void *)*((_QWORD *)a2 + 2);
    Src = (void *)*((_QWORD *)a2 + 1);
    v15 = *a2 & 0x7FFFFFFF;
    if ( v15 && ((v15 - 1) & v15) != 0 )
      goto LABEL_43;
    v16 = (unsigned __int16 *)*((_QWORD *)a2 + 1);
    v17 = 0;
    if ( v16 )
    {
      v17 = 2;
      do
      {
        v18 = *v16;
        if ( !(_WORD)v18 )
          break;
        v17 += v18;
        v16 = (unsigned __int16 *)((char *)v16 + v18);
      }
      while ( v16 );
    }
    Size = 0;
    v19 = 0;
    v20 = (v17 + 7) & 0xFFFFFFF8;
    v21 = (unsigned __int16 *)*((_QWORD *)a2 + 2);
    if ( v21 )
    {
      v19 = 2;
      do
      {
        v45 = *v21;
        if ( !(_WORD)v45 )
          break;
        v19 += v45;
        v21 = (unsigned __int16 *)((char *)v21 + v45);
      }
      while ( v21 );
      Size = v19;
    }
    v22 = v20 + 48;
    if ( v20 >= 0xFFFFFFD0
      || (v56 = v19 + v22, v19 + v22 < v22)
      || (v23 = SHCORE_182(0LL, v19 + v22, Size_4), v61 = v23, (v24 = v23) == 0) )
    {
LABEL_42:
      v7 = a3;
      lpResultCallBack = a4;
LABEL_43:
      v43 = v62;
      *dwData = v14;
      if ( *v43 == 0x4000000 && !*((_QWORD *)v43 + 1) )
      {
        sub_180524954();
        v14 = *dwData;
      }
      if ( v14 )
      {
        if ( v7 )
          sub_180020378(*(_QWORD *)(a1 + 48), *(HWND *)(a1 + 24), 1);
        ++*(_DWORD *)(a1 + 100);
        v44 = *(_DWORD *)(a1 + 96);
        if ( !v44 )
          v44 = 1040;
        LODWORD(v10) = SendMessageCallbackW(
                         *(HWND *)(a1 + 24),
                         v44,
                         *dwData,
                         *(unsigned int *)(a1 + 88),
                         lpResultCallBack,
                         (ULONG_PTR)dwData);
        if ( !(_DWORD)v10 )
        {
          ((void (__fastcall *)(_QWORD, _QWORD, WPARAM *, _QWORD))lpResultCallBack)(
            *(_QWORD *)(a1 + 24),
            0LL,
            dwData,
            0LL);
          LODWORD(v10) = IsWindow(*(HWND *)(a1 + 24));
          if ( !(_DWORD)v10 )
            *(_DWORD *)(a1 + 40) = 1;
        }
      }
      else
      {
        LODWORD(v10) = sub_180111ECC(dwData);
      }
      goto LABEL_52;
    }
    v25 = (_DWORD *)SHCORE_183(v23, Size_4, 1LL);
    v26 = v25;
    if ( !v25 )
      goto LABEL_78;
    v27 = (char *)(v25 + 12);
    v25[1] = v56;
    v25[2] = 48;
    *v25 = -86050082;
    v25[8] = v57;
    v25[3] = v15;
    v25[5] = v58;
    v25[4] = 0;
    v25[9] = Size_4;
    v25[10] = GetCurrentThreadId();
    if ( Src )
    {
      v26[6] = 48;
      memcpy(v27, Src, v17);
      v27 += v20;
    }
    if ( v60 )
    {
      v26[7] = (_DWORD)v27 - (_DWORD)v26;
      memcpy(v27, v60, Size);
    }
    SHCORE_186(v26);
    v24 = v61;
    v28 = (_DWORD *)SHCORE_183(v61, Size_4, 0LL);
    v29 = v28;
    if ( !v28 )
      goto LABEL_41;
    if ( *v28 != -86050082 )
      goto LABEL_77;
    v30 = v28[3];
    if ( v30 )
    {
      if ( ((v30 - 1) & v30) != 0 )
        goto LABEL_77;
    }
    if ( v29[2] != 48 )
      goto LABEL_77;
    v31 = v29[1];
    if ( v31 < 0x30 )
      goto LABEL_77;
    v32 = v29[6];
    v33 = 1;
    v34 = 0LL;
    if ( v32 )
    {
      if ( v32 == 48 && v31 > 0x30 )
      {
        v35 = 2;
        v36 = v31 - 48;
        v34 = (unsigned __int16 *)(v29 + 12);
        v37 = 2;
        v38 = (unsigned __int16 *)(v29 + 12);
        if ( v31 - 48 < 2 )
          goto LABEL_76;
        while ( 1 )
        {
          v39 = *v38;
          if ( (unsigned int)v39 < 2 || (unsigned int)v39 > v36 - v37 )
            break;
          v37 += v39;
          v38 = (unsigned __int16 *)((char *)v38 + v39);
          if ( v37 > v36 )
            goto LABEL_76;
        }
        if ( v37 > v36 || (_WORD)v39 )
LABEL_76:
          v33 = 0;
        else
          v33 = 1;
LABEL_36:
        v40 = (unsigned int)v29[7];
        v41 = 1;
        if ( (_DWORD)v40 )
        {
          if ( !v33 )
            goto LABEL_77;
          v46 = 0;
          if ( v34 )
          {
            v46 = 2;
            do
            {
              v47 = *v34;
              if ( !(_WORD)v47 )
                break;
              v46 += v47;
              v34 = (unsigned __int16 *)((char *)v34 + v47);
            }
            while ( v34 );
          }
          if ( v40 != ((v46 + 7) & 0xFFFFFFF8) + 48LL )
            goto LABEL_68;
          if ( (unsigned int)v40 >= v31 )
            goto LABEL_68;
          v48 = v31 - v40;
          v49 = (unsigned __int16 *)((char *)v29 + v40);
          if ( v48 < 2 )
            goto LABEL_68;
          while ( 1 )
          {
            v50 = *v49;
            if ( (unsigned int)v50 < 2 || (unsigned int)v50 > v48 - v35 )
              break;
            v35 += v50;
            v49 = (unsigned __int16 *)((char *)v49 + v50);
            if ( v35 > v48 )
              goto LABEL_68;
          }
          if ( v35 > v48 || (_WORD)v50 )
LABEL_68:
            v41 = 0;
          else
            v41 = 1;
        }
        if ( v33 && v41 )
        {
          v42 = 1;
          goto LABEL_40;
        }
LABEL_77:
        v42 = 0;
LABEL_40:
        SHCORE_186(v29);
        if ( v42 )
        {
LABEL_41:
          v14 = v61;
          goto LABEL_42;
        }
LABEL_78:
        SHCORE_187(v24, Size_4);
        goto LABEL_42;
      }
      v33 = 0;
    }
    v35 = 2;
    goto LABEL_36;
  }
LABEL_52:
  if ( (qword_1806DA480 & 1) != 0 )
    LODWORD(v10) = sub_1800C9170(v11, &unk_1806213E0, v12, 1LL, &v62);
  return v10;
}
