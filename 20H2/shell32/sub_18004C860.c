/*
 * XREFs of sub_18004C860 @ 0x18004C860
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 * Callees:
 *     sub_18001F5E8 @ 0x18001F5E8 (sub_18001F5E8.c)
 *     sub_18004C2DC @ 0x18004C2DC (sub_18004C2DC.c)
 *     sub_18004C378 @ 0x18004C378 (sub_18004C378.c)
 *     sub_18004C818 @ 0x18004C818 (sub_18004C818.c)
 *     sub_18004E8B0 @ 0x18004E8B0 (sub_18004E8B0.c)
 *     sub_1800514B0 @ 0x1800514B0 (sub_1800514B0.c)
 *     sub_180053530 @ 0x180053530 (sub_180053530.c)
 *     sub_1800A6F0C @ 0x1800A6F0C (sub_1800A6F0C.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800A86B0 @ 0x1800A86B0 (sub_1800A86B0.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_180110894 @ 0x180110894 (sub_180110894.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027AD38 @ 0x18027AD38 (sub_18027AD38.c)
 *     sub_18027EF94 @ 0x18027EF94 (sub_18027EF94.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18004C860(__int64 a1, __int64 a2, unsigned int a3)
{
  __int64 v3; // rdi
  unsigned int v4; // esi
  __int64 v5; // r14
  _DWORD *v6; // rax
  __int64 v7; // r8
  _DWORD *v8; // rbp
  __int64 v9; // rcx
  __int64 v10; // r8
  __int64 v11; // rax
  ITEMIDLIST *v12; // rdi
  int v13; // r15d
  int v14; // r13d
  __int64 v15; // rax
  __int64 v16; // rcx
  _QWORD *v17; // r12
  __int64 v18; // rbx
  DWORD *v19; // rdx
  ITEMIDLIST *v20; // rax
  HWND v21; // rax
  int v22; // ecx
  __int64 v23; // rax
  unsigned int v24; // r13d
  __int64 v25; // rcx
  int v26; // eax
  void *v27; // rdi
  size_t v28; // r8
  unsigned __int16 *v29; // r13
  int v30; // eax
  __int64 v31; // r15
  _QWORD *v32; // rdx
  _QWORD *v33; // rax
  unsigned int v34; // r12d
  __int64 v35; // r8
  HWND v36; // rdi
  __int64 i; // rbx
  int v38; // ecx
  int v39; // eax
  __int64 *v40; // rbx
  __int64 v41; // rbx
  __int64 v42; // rbx
  int v43; // eax
  void *v44; // r14
  __int64 v45; // rax
  unsigned int v46; // ecx
  void *v47; // rcx
  unsigned int v48; // ebx
  __int64 v50; // [rsp+20h] [rbp-98h]
  __int16 v51; // [rsp+40h] [rbp-78h]
  unsigned int v52; // [rsp+44h] [rbp-74h]
  void *v53; // [rsp+48h] [rbp-70h] BYREF
  __int64 v54; // [rsp+50h] [rbp-68h]
  int v55; // [rsp+58h] [rbp-60h]
  int v56; // [rsp+5Ch] [rbp-5Ch]
  void *Src; // [rsp+60h] [rbp-58h] BYREF
  HWND hWnd[2]; // [rsp+68h] [rbp-50h] BYREF

  v3 = a1;
  v54 = a1;
  v4 = 0;
  v5 = 0LL;
  v6 = (_DWORD *)SHCORE_183(a2, a3, 1LL);
  v8 = v6;
  if ( v6 )
  {
    if ( !(unsigned int)sub_18004C2DC(v6) )
    {
LABEL_55:
      SHCORE_186(v8);
      goto LABEL_56;
    }
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1800C9170(v9, &unk_1806214B0, v10, 1LL, hWnd);
    hWnd[0] = (HWND)(int)v8[3];
    v11 = (unsigned int)v8[9];
    if ( (_DWORD)v11 )
      v12 = (ITEMIDLIST *)((char *)v8 + v11);
    else
      v12 = 0LL;
    v13 = v8[8];
    LODWORD(v53) = v8[7];
    v14 = v8[6];
    v51 = v14;
    v56 = v8[5];
    v55 = v8[4];
    v15 = sub_1801119B0(112LL, &unk_1806D9678);
    v17 = (_QWORD *)v15;
    if ( v15 )
    {
      *(_QWORD *)v15 = 0LL;
      v18 = v15 + 8;
      *(_QWORD *)(v15 + 16) = 0LL;
      *(_DWORD *)(v15 + 24) = 0;
      *(_QWORD *)(v15 + 40) = 0LL;
      *(_DWORD *)(v15 + 48) = 0;
      *(_QWORD *)(v15 + 56) = 0LL;
      *(_QWORD *)(v15 + 64) = 0LL;
      *(_QWORD *)(v15 + 72) = 0LL;
      *(_DWORD *)(v15 + 80) = 0;
      *(_QWORD *)(v15 + 8) = off_18058B860;
      *(_DWORD *)(v15 + 92) = 0;
      v19 = (DWORD *)(v15 + 96);
      *(_DWORD *)(v15 + 96) = 0;
      *(_DWORD *)(v15 + 100) = 0;
      *(_DWORD *)(v15 + 108) = 0;
      v52 = 3;
      if ( !v12 || v13 )
        v52 = 7;
      v20 = (ITEMIDLIST *)&pidl;
      if ( v12 )
        v20 = v12;
      Src = v20;
      v21 = hWnd[0];
      *(HWND *)(v18 + 24) = hWnd[0];
      *(_DWORD *)(v18 + 96) = v55;
      *(_DWORD *)(v18 + 80) = v56;
      GetWindowThreadProcessId(v21, v19);
      *(_DWORD *)(v18 + 92) = v14;
      *(_DWORD *)(v18 + 84) = v14 & 1;
      *(_DWORD *)(v18 + 16) = (_DWORD)v53;
      *(_QWORD *)(v18 + 48) = v54;
      *(_DWORD *)(v18 + 36) = v13;
      v22 = 20;
      if ( !v13 )
        v22 = 10;
      *(_DWORD *)(v18 + 72) = v22;
      v23 = sub_1800A86B0((unsigned int)(v22 + 1));
      *(_QWORD *)(v18 + 56) = v23;
      if ( v23 )
      {
        if ( Src )
        {
          v53 = 0LL;
          v24 = sub_18004C818(Src, 0LL);
          v26 = sub_1800A6F0C(v25, 1LL, v24, &v53);
          v27 = v53;
          if ( v26 < 0 )
          {
            v29 = (unsigned __int16 *)Src;
          }
          else
          {
            v28 = v24;
            v29 = (unsigned __int16 *)Src;
            memcpy(v53, Src, v28);
          }
          *(_QWORD *)(v18 + 8) = v27;
          if ( v27 )
          {
            if ( !v13 || (v30 = 1, (v51 & 0x1000) == 0) )
              v30 = 0;
            LODWORD(v50) = v30;
            v31 = v54;
            if ( (unsigned int)sub_1800514B0(v54, v52, v29, v18 + 84) )
            {
              v32 = (_QWORD *)(v31 + 72);
              v33 = *(_QWORD **)(v31 + 72);
              if ( (v51 & 0x2000) != 0 )
              {
                *v17 = v33;
              }
              else
              {
                for ( ; v33; v33 = (_QWORD *)*v33 )
                  v32 = v33;
              }
              *v32 = v17;
              v34 = *(_DWORD *)(v18 + 36);
              v16 = *(_QWORD *)(v31 + 56);
              if ( v16 && (int)sub_18004C378(v16, 7, v29, (char **)hWnd) >= 0 )
              {
                v36 = hWnd[0];
LABEL_28:
                for ( i = *((_QWORD *)v36 + 1); i; i = *((_QWORD *)v36 + 1) )
                {
                  v38 = *(_DWORD *)v36;
                  v39 = *(_DWORD *)v36 & 0x10000001;
                  if ( (*(_DWORD *)v36 & 0xF) == 0 && v39 != 268435457 )
                    break;
                  if ( v39 == 268435457 )
                  {
                    v42 = *(_QWORD *)(i + 48);
                    *(_DWORD *)v36 = v38 & 0xEFFFFFFE;
                    goto LABEL_35;
                  }
                  v40 = (__int64 *)*((_QWORD *)v36 + 3);
                  if ( (v40 || (v40 = (__int64 *)*((_QWORD *)v36 + 2)) != 0LL)
                    && (v41 = *v40, (*((_QWORD *)v36 + 3) = v41) != 0LL) )
                  {
                    if ( (v38 & *(_DWORD *)(v41 + 8)) != 0 )
                    {
                      v42 = *(_QWORD *)(v41 + 16);
LABEL_35:
                      *(_DWORD *)(v42 + 40) = 0;
                      if ( (*(_BYTE *)(v42 + 104) & 1) != 0 )
                      {
                        v43 = *(_DWORD *)(v42 + 80);
                        if ( !v43 )
                        {
                          v43 = 2 - ((sub_1800A9940(0LL, *(void **)(v42 + 8)) & 0x40000000) != 0);
                          *(_DWORD *)(v42 + 80) = v43;
                        }
                        if ( v43 == 1 )
                        {
                          Src = 0LL;
                          v44 = (void *)sub_180053530(0LL, v29, *(_QWORD *)(v42 + 88), *(_QWORD *)(v42 + 8), v50);
                          Src = 0LL;
                          CoTaskMemFree(0LL);
                          Src = v44;
                          if ( v44 )
                            sub_18004E8B0(*(_QWORD *)(v42 + 48), v44, v34, 0LL);
                          CoTaskMemFree(v44);
                        }
                      }
                      ++*(_DWORD *)(v42 + 84);
                      goto LABEL_28;
                    }
                  }
                  else
                  {
                    if ( (v38 & 7) == 0 )
                    {
                      if ( (v38 & 8) == 0 )
                        continue;
                      if ( (unsigned int)sub_18027AD38(v36 + 8, v36 + 2, v35) )
                      {
                        *(_DWORD *)v36 &= ~8u;
                        continue;
                      }
LABEL_71:
                      *((_QWORD *)v36 + 2) = *((_QWORD *)v36 + 1) + 40LL;
                      *((_QWORD *)v36 + 3) = 0LL;
                      continue;
                    }
                    v45 = *(_QWORD *)(*((_QWORD *)v36 + 1) + 24LL);
                    *((_QWORD *)v36 + 1) = v45;
                    if ( v45 )
                    {
                      *((_QWORD *)v36 + 2) = v45 + 40;
                      *((_QWORD *)v36 + 3) = 0LL;
                      if ( (v38 & 1) != 0 )
                      {
                        *(_DWORD *)v36 = v38 & 0xFFFFFFFE;
                      }
                      else if ( (v38 & 3) != 0 )
                      {
                        *(_DWORD *)v36 = v38 & 0xFFFFFFFC;
                      }
                      continue;
                    }
                    v46 = v38 & 0xFFFFFFF8;
                    *(_DWORD *)v36 = v46;
                    if ( (v46 & 8) != 0 && !(unsigned int)sub_18027AD38(v36 + 8, v36 + 2, v35) )
                      goto LABEL_71;
                  }
                }
                v47 = (void *)*((_QWORD *)v36 + 4);
                if ( v47 )
                {
                  sub_1800A7830(v47);
                  *((_QWORD *)v36 + 4) = 0LL;
                  sub_1800B0EB0(0LL);
                  *((_QWORD *)v36 + 4) = 0LL;
                }
                sub_180111ECC(v36);
              }
              v5 = (unsigned int)v8[5];
              goto LABEL_52;
            }
          }
        }
        else
        {
          *(_QWORD *)(v18 + 8) = 0LL;
        }
      }
      sub_18001F5E8(v17);
    }
LABEL_52:
    if ( (qword_1806DA480 & 1) != 0 )
      sub_180110894(v16, &unk_180622630, (unsigned int)v8[5], (unsigned int)v8[3]);
    v3 = v54;
    goto LABEL_55;
  }
LABEL_56:
  v48 = *(_DWORD *)(v3 + 136);
  if ( v48 )
  {
    do
    {
      if ( (int)sub_18027EF94(v3 + 128, v4, v7, &Src) >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 32LL))(Src);
        (*(void (__fastcall **)(void *))(*(_QWORD *)Src + 16LL))(Src);
      }
      ++v4;
    }
    while ( v4 < v48 );
  }
  return v5;
}
