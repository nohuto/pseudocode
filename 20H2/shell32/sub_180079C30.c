/*
 * XREFs of sub_180079C30 @ 0x180079C30
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800419DC @ 0x1800419DC (sub_1800419DC.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     sub_180068C00 @ 0x180068C00 (sub_180068C00.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_18007B840 @ 0x18007B840 (sub_18007B840.c)
 *     sub_18007D7C8 @ 0x18007D7C8 (sub_18007D7C8.c)
 *     sub_18007EB2C @ 0x18007EB2C (sub_18007EB2C.c)
 *     sub_18007EEA4 @ 0x18007EEA4 (sub_18007EEA4.c)
 *     sub_18007F068 @ 0x18007F068 (sub_18007F068.c)
 *     sub_18008149C @ 0x18008149C (sub_18008149C.c)
 *     sub_1800815AC @ 0x1800815AC (sub_1800815AC.c)
 *     sub_1800C1628 @ 0x1800C1628 (sub_1800C1628.c)
 *     sub_1800C1A8C @ 0x1800C1A8C (sub_1800C1A8C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E13B8 @ 0x1801E13B8 (sub_1801E13B8.c)
 *     sub_18058461C @ 0x18058461C (sub_18058461C.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180079C30(__int64 a1, __int64 a2, _WORD *a3)
{
  __int64 v4; // rdi
  __int64 v5; // r12
  unsigned __int64 v6; // r13
  __int64 v7; // rdx
  _WORD *v8; // rax
  unsigned int v9; // ecx
  __int64 v10; // rax
  __int64 v11; // rcx
  char *v12; // rdx
  __int64 v13; // r8
  signed __int64 v14; // r9
  __int16 v15; // ax
  char *v16; // rax
  int v17; // ebx
  __int64 v18; // rdx
  _WORD *v19; // rax
  unsigned int v20; // ecx
  __int64 v21; // rax
  __int64 v22; // rsi
  char *v23; // rcx
  __int64 v24; // rdx
  signed __int64 v25; // rax
  __int16 v26; // r8
  char *v27; // rax
  int v29; // edx
  __int64 v30; // rdx
  _WORD *v31; // rax
  unsigned int v32; // ecx
  __int64 v33; // rax
  __int64 v34; // rcx
  char *v35; // rdx
  __int64 v36; // r8
  signed __int64 v37; // r9
  __int16 v38; // ax
  char *v39; // rax
  LPVOID v40; // r15
  _DWORD *v41; // rbx
  int v42; // edi
  int v43; // r9d
  int v44; // edx
  int v45; // eax
  int v46; // eax
  int v47; // edx
  _DWORD *v48; // r12
  _QWORD *v49; // rcx
  void *v50; // rcx
  int v51; // edx
  __int64 v52; // rdx
  _WORD *v53; // rax
  unsigned int v54; // ecx
  __int64 v55; // rax
  __int64 v56; // rcx
  char *v57; // rdx
  __int64 v58; // r8
  signed __int64 v59; // r9
  __int16 v60; // ax
  char *v61; // rax
  char v62; // [rsp+30h] [rbp-50h] BYREF
  __int64 v63; // [rsp+38h] [rbp-48h]
  __int64 v64; // [rsp+40h] [rbp-40h]
  LPVOID lpMem; // [rsp+48h] [rbp-38h] BYREF
  LPVOID pv; // [rsp+50h] [rbp-30h] BYREF
  _QWORD v67[3]; // [rsp+58h] [rbp-28h] BYREF
  void *retaddr; // [rsp+B8h] [rbp+38h]

  v4 = a2;
  v64 = a2;
  v5 = a1;
  v63 = a1;
  v6 = 0LL;
  if ( a3 )
  {
    v7 = 64000LL;
    v8 = a3;
    do
    {
      if ( !*v8 )
        break;
      ++v8;
      --v7;
    }
    while ( v7 );
    v9 = v7 == 0 ? 0x80070057 : 0;
    if ( v7 )
      v10 = 64000 - v7;
    else
      v10 = 0LL;
    if ( v7 )
    {
      v11 = 64000 - v10;
      v12 = (char *)&a3[v10];
      if ( v10 != 64000 )
      {
        v13 = 2147483646LL;
        v14 = (char *)L"  Desktop Serialize Begin\r\n" - v12;
        do
        {
          if ( !v13 )
            break;
          v15 = *(_WORD *)&v12[v14];
          if ( !v15 )
            break;
          *(_WORD *)v12 = v15;
          v12 += 2;
          --v13;
          --v11;
        }
        while ( v11 );
      }
      v16 = v12 - 2;
      if ( v11 )
        v16 = v12;
      *(_WORD *)v16 = 0;
      v9 = v11 == 0 ? 0x8007007A : 0;
    }
    v17 = 0;
    if ( v9 != -2147024774 )
      v17 = v9;
    if ( v17 < 0 )
    {
      v29 = 17;
LABEL_48:
      sub_18006CA9C((int)retaddr, v29, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v17);
      return (unsigned int)v17;
    }
  }
  v62 = 0;
  lpMem = 0LL;
  v17 = sub_18007EB2C(v5, (unsigned int)&v62, 0, (unsigned int)&lpMem, 0LL, 0LL);
  if ( v17 < 0 )
  {
    v29 = 21;
    goto LABEL_48;
  }
  if ( !v62 )
    goto LABEL_21;
  if ( a3 )
  {
    v30 = 64000LL;
    v31 = a3;
    do
    {
      if ( !*v31 )
        break;
      ++v31;
      --v30;
    }
    while ( v30 );
    v32 = v30 == 0 ? 0x80070057 : 0;
    if ( v30 )
      v33 = 64000 - v30;
    else
      v33 = 0LL;
    if ( v30 )
    {
      v34 = 64000 - v33;
      v35 = (char *)&a3[v33];
      if ( v33 != 64000 )
      {
        v36 = 2147483646LL;
        v37 = (char *)L"    Has Holes, compressed key =" - v35;
        do
        {
          if ( !v36 )
            break;
          v38 = *(_WORD *)&v35[v37];
          if ( !v38 )
            break;
          *(_WORD *)v35 = v38;
          v35 += 2;
          --v36;
          --v34;
        }
        while ( v34 );
      }
      v39 = v35 - 2;
      if ( v34 )
        v39 = v35;
      *(_WORD *)v39 = 0;
      v32 = v34 == 0 ? 0x8007007A : 0;
    }
    v17 = 0;
    if ( v32 != -2147024774 )
      v17 = v32;
    if ( v17 < 0 )
    {
      v29 = 27;
      goto LABEL_48;
    }
  }
  v40 = lpMem;
  sub_180068C00(&lpMem, (unsigned __int64)lpMem);
  v41 = lpMem;
  if ( lpMem )
  {
    v45 = sub_18058461C(v5, lpMem, v40);
    v42 = v45;
    if ( v45 < 0 )
    {
      v43 = v45;
      v44 = 31;
      goto LABEL_74;
    }
    memset(v67, 0, sizeof(v67));
    v46 = sub_18007F068(v67, v40);
    v42 = v46;
    if ( v46 < 0 )
    {
      v47 = 33;
LABEL_85:
      sub_18006CA9C((int)retaddr, v47, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v46);
LABEL_112:
      sub_1800C1A8C(v67);
      goto LABEL_113;
    }
    if ( v40 )
    {
      v48 = v41 + 4;
      while ( 1 )
      {
        v46 = sub_1800419DC(v67, v6, &lpMem);
        v42 = v46;
        if ( v46 < 0 )
          break;
        v49 = lpMem;
        *((_QWORD *)lpMem + 2) = *((_QWORD *)v48 - 2);
        v49[3] = *((_QWORD *)v48 - 1);
        *((_DWORD *)v49 + 8) = *v48;
        ++v6;
        v48 += 5;
        if ( v6 >= (unsigned __int64)v40 )
        {
          v5 = v63;
          goto LABEL_82;
        }
      }
      v47 = 37;
      goto LABEL_85;
    }
LABEL_82:
    sub_18007EEA4(&pv, v67);
    v50 = pv;
    if ( !pv )
    {
      v42 = -2147024809;
      v51 = 43;
      goto LABEL_110;
    }
    if ( a3 )
    {
      v42 = sub_18007B840(a3, 64000LL, pv);
      if ( v42 == -2147024774 )
        v42 = 0;
      if ( v42 < 0 )
      {
        v51 = 48;
        goto LABEL_110;
      }
      v52 = 64000LL;
      v53 = a3;
      do
      {
        if ( !*v53 )
          break;
        ++v53;
        --v52;
      }
      while ( v52 );
      v54 = v52 == 0 ? 0x80070057 : 0;
      if ( v52 )
        v55 = 64000 - v52;
      else
        v55 = 0LL;
      if ( v52 )
      {
        v56 = 64000 - v55;
        v57 = (char *)&a3[v55];
        if ( v55 != 64000 )
        {
          v58 = 2147483646LL;
          v59 = (char *)L"\r\n" - v57;
          do
          {
            if ( !v58 )
              break;
            v60 = *(_WORD *)&v57[v59];
            if ( !v60 )
              break;
            *(_WORD *)v57 = v60;
            v57 += 2;
            --v58;
            --v56;
          }
          while ( v56 );
        }
        v61 = v57 - 2;
        if ( v56 )
          v61 = v57;
        *(_WORD *)v61 = 0;
        v54 = v56 == 0 ? 0x8007007A : 0;
      }
      v42 = 0;
      if ( v54 != -2147024774 )
        v42 = v54;
      if ( v42 < 0 )
      {
        v51 = 50;
LABEL_110:
        sub_18006CA9C((int)retaddr, v51, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v42);
        if ( pv )
          CoTaskMemFree(pv);
        goto LABEL_112;
      }
      v50 = pv;
    }
    if ( v50 )
      CoTaskMemFree(v50);
    sub_1800C1A8C(v67);
    sub_1800687A0(v41);
    v4 = v64;
LABEL_21:
    v17 = sub_1800C1628(v5, v4, a3);
    if ( v17 < 0 )
    {
      v29 = 53;
    }
    else
    {
      v17 = sub_18008149C(v5, v4, a3);
      if ( v17 < 0 )
      {
        v29 = 54;
      }
      else
      {
        v17 = sub_18007D7C8(v5, v4, a3);
        if ( v17 < 0 )
        {
          v29 = 55;
        }
        else
        {
          if ( (int)sub_1800815AC(v5) < 0 )
            sub_1801E13B8(retaddr, 57LL, "shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp");
          if ( !a3 )
            return 0LL;
          v18 = 64000LL;
          v19 = a3;
          do
          {
            if ( !*v19 )
              break;
            ++v19;
            --v18;
          }
          while ( v18 );
          v20 = v18 == 0 ? 0x80070057 : 0;
          if ( v18 )
            v21 = 64000 - v18;
          else
            v21 = 0LL;
          if ( v18 )
          {
            v22 = 64000 - v21;
            v23 = (char *)&a3[v21];
            if ( 64000 != v21 )
            {
              v24 = 2147483646LL;
              v25 = (char *)L"  Desktop Serialize End\r\n" - v23;
              do
              {
                if ( !v24 )
                  break;
                v26 = *(_WORD *)&v23[v25];
                if ( !v26 )
                  break;
                *(_WORD *)v23 = v26;
                v23 += 2;
                --v24;
                --v22;
              }
              while ( v22 );
            }
            v27 = v23 - 2;
            if ( v22 )
              v27 = v23;
            *(_WORD *)v27 = 0;
            v20 = v22 == 0 ? 0x8007007A : 0;
          }
          v17 = 0;
          if ( v20 != -2147024774 )
            v17 = v20;
          if ( v17 >= 0 )
            return 0LL;
          v29 = 62;
        }
      }
    }
    goto LABEL_48;
  }
  v42 = -2147024882;
  v43 = -2147024882;
  v44 = 30;
LABEL_74:
  sub_18006CA9C((int)retaddr, v44, (int)"shell\\shell32\\iconlayoutengine\\datamodel\\desktopdata.cpp", v43);
LABEL_113:
  if ( v41 )
    sub_1800687A0(v41);
  return (unsigned int)v42;
}
