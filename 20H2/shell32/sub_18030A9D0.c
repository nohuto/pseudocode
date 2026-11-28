/*
 * XREFs of sub_18030A9D0 @ 0x18030A9D0
 * Callers:
 *     sub_1803133A4 @ 0x1803133A4 (sub_1803133A4.c)
 *     sub_180314E44 @ 0x180314E44 (sub_180314E44.c)
 *     sub_180318DB8 @ 0x180318DB8 (sub_180318DB8.c)
 * Callees:
 *     sub_180036360 @ 0x180036360 (sub_180036360.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180300F34 @ 0x180300F34 (sub_180300F34.c)
 *     sub_180309C00 @ 0x180309C00 (sub_180309C00.c)
 *     sub_18030FC3C @ 0x18030FC3C (sub_18030FC3C.c)
 *     sub_180311ECC @ 0x180311ECC (sub_180311ECC.c)
 *     sub_180317E94 @ 0x180317E94 (sub_180317E94.c)
 *     sub_180318CD0 @ 0x180318CD0 (sub_180318CD0.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_18030A9D0(__int64 a1)
{
  unsigned __int64 v2; // r12
  int v3; // ebx
  unsigned int v4; // edi
  int v5; // esi
  int v6; // r14d
  unsigned __int64 v7; // r15
  _DWORD *v8; // rax
  unsigned __int64 v9; // r13
  IUnknown *v10; // r14
  unsigned __int64 v11; // rax
  int v12; // esi
  __int64 v13; // rcx
  bool v14; // zf
  char *v15; // rdx
  __int128 *v16; // rax
  __int128 v17; // xmm0
  __int128 v18; // xmm1
  __int64 v19; // r12
  __int64 *v20; // rdi
  __int64 v21; // rax
  __int64 (__fastcall *v22)(__int64 *, LPVOID *); // rbx
  int v23; // eax
  int v24; // ecx
  int v25; // r9d
  const WCHAR *v26; // rbx
  HWND HWND; // rax
  char *v29; // [rsp+28h] [rbp-E0h]
  char v30; // [rsp+48h] [rbp-C0h]
  unsigned int v31; // [rsp+4Ch] [rbp-BCh] BYREF
  int v32[2]; // [rsp+50h] [rbp-B8h] BYREF
  __int64 v33; // [rsp+58h] [rbp-B0h]
  char v34; // [rsp+60h] [rbp-A8h] BYREF
  char v35; // [rsp+90h] [rbp-78h] BYREF
  char v36; // [rsp+C0h] [rbp-48h] BYREF
  _BYTE v37[8]; // [rsp+F0h] [rbp-18h] BYREF
  LPVOID pv; // [rsp+F8h] [rbp-10h] BYREF
  __int128 v39; // [rsp+100h] [rbp-8h] BYREF
  __int128 v40; // [rsp+110h] [rbp+8h]
  __int128 v41; // [rsp+120h] [rbp+18h]
  int v42; // [rsp+130h] [rbp+28h] BYREF
  int v43; // [rsp+134h] [rbp+2Ch] BYREF
  void *ppvOut; // [rsp+138h] [rbp+30h] BYREF
  __int128 v45; // [rsp+140h] [rbp+38h] BYREF
  __int128 v46; // [rsp+150h] [rbp+48h] BYREF
  __int128 v47; // [rsp+160h] [rbp+58h]
  __int64 v48; // [rsp+170h] [rbp+68h] BYREF
  unsigned __int64 v49; // [rsp+178h] [rbp+70h]
  __int64 v50; // [rsp+180h] [rbp+78h]
  __int64 v51; // [rsp+188h] [rbp+80h]

  v33 = a1;
  v2 = 0LL;
  v48 = 0LL;
  v49 = 0LL;
  v50 = 0LL;
  v51 = 0LL;
  v3 = sub_180300F34((_QWORD *)(a1 + 88), &v48);
  if ( v3 >= 0 )
  {
    v4 = 0;
    v31 = 0;
    v39 = 0LL;
    v40 = 0LL;
    v41 = 0LL;
    v5 = 0;
    v32[0] = 0;
    v6 = 0;
    v32[1] = 0;
    v7 = 0LL;
    v30 = 0;
    v8 = (_DWORD *)sub_1800A0920(*(_QWORD *)(a1 + 152), 0);
    if ( v8 )
      LODWORD(pv) = *v8;
    else
      LODWORD(pv) = -1;
    v9 = v49;
    if ( v49 )
    {
      while ( 1 )
      {
        if ( v3 < 0 )
          goto LABEL_72;
        v37[0] = 0;
        v10 = *(IUnknown **)(v48 + 8 * v2);
        v3 = ((__int64 (__fastcall *)(IUnknown *, int *))v10->lpVtbl[5].QueryInterface)(v10, &v42);
        if ( v3 >= 0 )
        {
          v3 = ((__int64 (__fastcall *)(IUnknown *, _BYTE *))v10->lpVtbl[8].Release)(v10, v37);
          if ( v3 >= 0 )
          {
            if ( v37[0] )
              break;
          }
        }
LABEL_47:
        if ( ++v2 >= v9 )
        {
          v5 = v32[0];
          v6 = v32[1];
          goto LABEL_49;
        }
      }
      if ( v30 )
      {
        v11 = v9;
        if ( v7 >= v9 )
          v11 = v7;
        v7 = v11;
      }
      else
      {
        v7 = v2;
        v30 = 1;
      }
      ppvOut = 0LL;
      v3 = IUnknown_QueryService(v10, &stru_18064FB60, &stru_180634548, &ppvOut);
      if ( v3 < 0 )
        goto LABEL_46;
      v45 = 0LL;
      v46 = 0LL;
      v47 = 0LL;
      if ( v42 != 2 )
      {
        if ( v42 <= 3 )
        {
LABEL_23:
          v12 = 1;
          goto LABEL_27;
        }
        if ( v42 <= 5 )
        {
          v12 = 8;
          goto LABEL_27;
        }
        if ( v42 <= 8 )
          goto LABEL_24;
        if ( v42 != 9 )
        {
          if ( v42 != 10 )
          {
            if ( v42 != 11 )
              goto LABEL_23;
            goto LABEL_26;
          }
LABEL_24:
          v12 = 2;
          goto LABEL_27;
        }
      }
LABEL_26:
      v12 = 4;
LABEL_27:
      v29 = (char *)&v46 + 8;
      v3 = (*(__int64 (__fastcall **)(void *, __int128 *, char *, __int128 *))(*(_QWORD *)ppvOut + 48LL))(
             ppvOut,
             &v45,
             (char *)&v45 + 8,
             &v46);
      if ( v3 >= 0 )
      {
        v13 = (unsigned int)(v12 - 1);
        if ( v12 == 1 )
        {
          if ( v4 != 2 )
            goto LABEL_45;
          v15 = &v36;
          goto LABEL_44;
        }
        v13 = (unsigned int)(v12 - 2);
        if ( v12 == 2 )
        {
          if ( v4 != 2 )
          {
            v14 = v4 == 4;
LABEL_33:
            if ( !v14 )
              goto LABEL_38;
            goto LABEL_45;
          }
          v15 = &v35;
LABEL_44:
          v16 = (__int128 *)sub_180311ECC(v13, v15, &v45, &v39);
          v17 = v16[1];
          v18 = v16[2];
          v39 = *v16;
          v40 = v17;
          v41 = v18;
          goto LABEL_45;
        }
        v13 = (unsigned int)(v12 - 4);
        if ( v12 != 4 )
        {
          if ( v4 != 8 )
          {
            v14 = ((v4 - 2) & 0xFFFFFFFD) == 0;
            goto LABEL_33;
          }
          v15 = &v34;
          goto LABEL_44;
        }
        v3 = ((__int64 (__fastcall *)(IUnknown *, int *))v10->lpVtbl[3].QueryInterface)(v10, &v43);
        if ( v3 >= 0 )
        {
          if ( v43 == (_DWORD)pv )
          {
LABEL_38:
            v39 = v45;
            v40 = v46;
            v41 = v47;
          }
LABEL_45:
          sub_180317E94(v13, v12, (unsigned int)&v31, (unsigned int)v32, (__int64)&v32[1]);
          v4 = v31;
        }
      }
LABEL_46:
      sub_1800E2310((__int64 *)&ppvOut);
      goto LABEL_47;
    }
LABEL_49:
    if ( v3 >= 0 )
    {
      v19 = v33;
      v3 = sub_180318CD0(v33 - 56, v4, v39, *((_QWORD *)&v39 + 1));
      if ( v3 >= 0 )
      {
        if ( v30 )
        {
          pv = 0LL;
          if ( v7 < v9 )
          {
            _mm_lfence();
            v14 = v4 == 4;
            v20 = *(__int64 **)(v48 + 8 * v7);
            v21 = *v20;
            if ( v14 )
              v22 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v21 + 200);
            else
              v22 = *(__int64 (__fastcall **)(__int64 *, LPVOID *))(v21 + 192);
            CoTaskMemFree(0LL);
            v23 = v22(v20, &pv);
            v6 = v32[1];
            v5 = v32[0];
            v4 = v31;
            v3 = v23;
          }
          if ( v3 >= 0 && pv )
            goto LABEL_66;
          if ( v6 )
          {
            switch ( v4 )
            {
              case 1u:
LABEL_64:
                v5 = v6;
                break;
              case 2u:
                v5 += v6;
                break;
              case 8u:
                v4 = 1;
                goto LABEL_64;
            }
          }
          CoTaskMemFree(pv);
          v3 = sub_18030FC3C(v24, v4, v5, v25, (int)v29, (LPWSTR *)&pv);
LABEL_66:
          if ( v3 >= 0 )
          {
            v26 = (const WCHAR *)pv;
            HWND = DirectUI::NativeHWNDHost::GetHWND((DirectUI::NativeHWNDHost *)(v19 - 56));
            if ( SetWindowTextW(HWND, v26) )
              v3 = 0;
            else
              v3 = sub_180036360();
          }
          CoTaskMemFree(pv);
        }
      }
    }
  }
LABEL_72:
  sub_180309C00((__int64)&v48);
  return (unsigned int)v3;
}
