/*
 * XREFs of sub_1804345C0 @ 0x1804345C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_180005750 @ 0x180005750 (sub_180005750.c)
 *     sub_180005808 @ 0x180005808 (sub_180005808.c)
 *     sub_1800060B8 @ 0x1800060B8 (sub_1800060B8.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801E6138 @ 0x1801E6138 (sub_1801E6138.c)
 *     sub_1801E7954 @ 0x1801E7954 (sub_1801E7954.c)
 *     sub_1801F1328 @ 0x1801F1328 (sub_1801F1328.c)
 *     sub_1804338A8 @ 0x1804338A8 (sub_1804338A8.c)
 *     sub_1804340CC @ 0x1804340CC (sub_1804340CC.c)
 *     sub_180434288 @ 0x180434288 (sub_180434288.c)
 *     sub_180435370 @ 0x180435370 (sub_180435370.c)
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 *     sub_1804358D4 @ 0x1804358D4 (sub_1804358D4.c)
 *     sub_180436538 @ 0x180436538 (sub_180436538.c)
 *     sub_180437448 @ 0x180437448 (sub_180437448.c)
 *     sub_1804A4C98 @ 0x1804A4C98 (sub_1804A4C98.c)
 *     sub_18050EA3C @ 0x18050EA3C (sub_18050EA3C.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1804345C0(__int64 a1, __int64 a2, unsigned int a3, int a4, _DWORD *a5)
{
  __int64 v8; // rsi
  int v9; // edi
  HMENU hMenu; // r13
  int v11; // eax
  __int64 *v12; // rcx
  int v13; // r13d
  __int64 v14; // rcx
  char *v15; // r15
  int v16; // esi
  int v17; // edi
  int v18; // eax
  int v19; // ebx
  __int64 v20; // rcx
  int v21; // r11d
  int v22; // r10d
  int v23; // r9d
  int v24; // r8d
  __int64 v25; // r8
  int v26; // edx
  int v28; // [rsp+28h] [rbp-D8h]
  HMENU v29; // [rsp+40h] [rbp-C0h]
  LPITEMIDLIST ppidl; // [rsp+50h] [rbp-B0h] BYREF
  __int64 v32; // [rsp+58h] [rbp-A8h] BYREF
  __int64 v33; // [rsp+60h] [rbp-A0h]
  __int64 v34; // [rsp+68h] [rbp-98h]
  _WORD v35[264]; // [rsp+70h] [rbp-90h] BYREF

  v8 = a1 - 16;
  sub_180436538(a1 - 16);
  v9 = 0;
  hMenu = sub_180079BB0(hInstance, 0xC4u);
  v29 = hMenu;
  v11 = sub_180005808(v8, a3, a5, (__int64)hMenu);
  if ( !v11 )
  {
    *a5 = 0;
    goto LABEL_47;
  }
  v9 = sub_1804358D4(v8, v11, a4, (int)a5, hMenu, v28, (__int64)&ppidl);
  if ( v9 == 1 )
  {
    sub_180005750(*(IUnknown **)(v8 + 40), 0x8000LL, v35);
    v12 = *(__int64 **)(a1 + 48);
    if ( v12 )
      sub_180005070(v12, word_1806D54D8, &stru_180601EE0, v9 + 15);
    v13 = (int)ppidl;
    if ( !(_DWORD)ppidl )
      goto LABEL_21;
    if ( (unsigned int)ppidl > 3 )
    {
      if ( (unsigned int)ppidl > 6 )
      {
        if ( (unsigned int)ppidl <= 8 || (_DWORD)ppidl == 11 )
        {
          v32 = 0LL;
          v33 = 0LL;
          v34 = 0LL;
          v14 = *(_QWORD *)(a1 + 136);
          if ( v14 )
          {
            *(_QWORD *)(a1 + 136) = 0LL;
            *(_QWORD *)(a1 + 152) = 0LL;
            *(_QWORD *)(a1 + 144) = 0LL;
            v32 = v14;
            v34 = -1LL;
            v33 = -1LL;
            v9 = 0;
          }
          else
          {
            sub_1800B14A0((__int64)&v32);
            v33 = -1LL;
            v34 = -1LL;
            v9 = sub_1801E6138(*(_QWORD *)(a1 + 48), &v32);
            v14 = v32;
          }
          if ( v9 >= 0 )
          {
            v9 = sub_1804A4C98(*(_QWORD *)(a1 - 8), (unsigned int)v35, *(_QWORD *)(a1 + 48), *a5, v14);
            if ( v9 < 0 )
              *a5 = 0;
            else
              sub_180437448(v8, a5);
          }
          sub_1800B14A0((__int64)&v32);
        }
        else if ( (unsigned int)((_DWORD)ppidl - 14) <= 1 )
        {
          v9 = sub_18043552C(v8, *(_QWORD *)(a1 + 48));
        }
      }
      goto LABEL_21;
    }
    v15 = (char *)sub_180040F50(0x80uLL);
    ppidl = (LPITEMIDLIST)v15;
    if ( v15 )
    {
      v16 = *(_DWORD *)(a1 + 112);
      v17 = *a5;
      v18 = sub_1800060B8(a1 - 16);
      v19 = *(_DWORD *)(a1 + 40);
      v20 = *(_QWORD *)(a1 + 92);
      v21 = *(_DWORD *)(a1 + 88);
      v22 = *(_DWORD *)(a1 + 80);
      v23 = *(_DWORD *)(a1 + 116);
      v24 = *(_DWORD *)(a1 + 84);
      *((_QWORD *)v15 + 1) = *(_QWORD *)(a1 + 32);
      *((_DWORD *)v15 + 4) = v13;
      *((_DWORD *)v15 + 5) = v24;
      *((_DWORD *)v15 + 6) = v23;
      *((_DWORD *)v15 + 7) = v22;
      *((_DWORD *)v15 + 8) = v21;
      *(_QWORD *)(v15 + 36) = v20;
      *((_DWORD *)v15 + 11) = v19;
      *((_DWORD *)v15 + 12) = v18;
      *((_DWORD *)v15 + 13) = v17;
      *((_DWORD *)v15 + 14) = v16;
      *((_QWORD *)v15 + 13) = 0LL;
      *((_QWORD *)v15 + 14) = 0LL;
      *((_QWORD *)v15 + 15) = 0LL;
      *(_QWORD *)v15 = 0LL;
      *((_QWORD *)v15 + 8) = 0LL;
      *((_QWORD *)v15 + 9) = 0LL;
      *((_QWORD *)v15 + 10) = 0LL;
      *((_QWORD *)v15 + 11) = 0LL;
      *((_QWORD *)v15 + 12) = 0LL;
      v8 = a1 - 16;
    }
    else
    {
      v15 = 0LL;
    }
    if ( !v15 )
    {
      v9 = -2147024882;
      goto LABEL_44;
    }
    v9 = SHGetIDListFromObject(*(IUnknown **)(a1 + 24), &ppidl);
    if ( v9 < 0 )
    {
      sub_1804340CC(v15);
      goto LABEL_44;
    }
    if ( !a3 && (*(_BYTE *)(a1 + 40) & 3) != 0 )
    {
      switch ( v13 )
      {
        case 1:
          v26 = 40977;
LABEL_35:
          sub_1801E7954(*(IUnknown **)(a1 - 8), v26, v25, *(_QWORD *)(a1 + 48));
          break;
        case 2:
          v26 = 40978;
          goto LABEL_35;
        case 3:
          v26 = 12321;
          goto LABEL_35;
      }
    }
    if ( (unsigned int)sub_18050EA3C(*(_QWORD *)(a1 + 48)) || sub_1804338A8(*(__int64 **)(a1 + 48)) )
    {
      v9 = sub_180434288(
             (__int64 *)v15,
             (char *)ppidl,
             *(_QWORD *)(a1 + 48),
             *(_QWORD *)(a1 + 104),
             *(_QWORD *)(a1 + 24));
      if ( v9 >= 0 )
      {
LABEL_41:
        CoTaskMemFree(ppidl);
LABEL_44:
        sub_180437448(v8, a5);
LABEL_21:
        hMenu = v29;
        goto LABEL_45;
      }
    }
    else
    {
      v9 = sub_180435370(
             (int)v15,
             ppidl,
             *(IUnknown **)(a1 + 48),
             *(IUnknown **)(a1 + 104),
             *(IUnknown **)(a1 + 24),
             *(IUnknown **)(a1 - 8));
    }
    sub_1804340CC(v15);
    goto LABEL_41;
  }
LABEL_45:
  sub_1801F1328(*(IUnknown **)(a1 - 8), 0);
  if ( v9 < 0 )
    *a5 = 0;
LABEL_47:
  DestroyMenu(hMenu);
  sub_1800444F8((__int64 *)(a1 + 48));
  return (unsigned int)v9;
}
