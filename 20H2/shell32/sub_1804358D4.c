/*
 * XREFs of sub_1804358D4 @ 0x1804358D4
 * Callers:
 *     sub_1804345C0 @ 0x1804345C0 (sub_1804345C0.c)
 * Callees:
 *     sub_1800057D8 @ 0x1800057D8 (sub_1800057D8.c)
 *     sub_1800078EC @ 0x1800078EC (sub_1800078EC.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180020F24 @ 0x180020F24 (sub_180020F24.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     sub_1800B1D60 @ 0x1800B1D60 (sub_1800B1D60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801F1328 @ 0x1801F1328 (sub_1801F1328.c)
 *     sub_18021CD6C @ 0x18021CD6C (sub_18021CD6C.c)
 *     sub_180232970 @ 0x180232970 (sub_180232970.c)
 *     sub_180433F94 @ 0x180433F94 (sub_180433F94.c)
 *     sub_1804361AC @ 0x1804361AC (sub_1804361AC.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804358D4(__int64 a1, unsigned int a2, __int64 a3, _DWORD *a4, HMENU hMenu, int a6, _DWORD *a7)
{
  int v7; // ebx
  int v10; // edi
  int v11; // eax
  int MenuDefaultItem; // esi
  int *v13; // rax
  int *v14; // r13
  __int64 v15; // rcx
  __int64 v16; // rdx
  _DWORD *v17; // rax
  int v18; // eax
  int v19; // eax
  int v20; // eax
  const wchar_t *v21; // r8
  HWND v22; // rcx
  int v23; // ecx
  unsigned int v24; // eax
  _DWORD *v25; // rcx
  int v27; // [rsp+20h] [rbp-E0h]
  int v28; // [rsp+40h] [rbp-C0h]
  int v30; // [rsp+60h] [rbp-A0h] BYREF
  int v31; // [rsp+64h] [rbp-9Ch]
  __int64 v32; // [rsp+68h] [rbp-98h]
  __int64 v33; // [rsp+70h] [rbp-90h]
  __int64 v34; // [rsp+78h] [rbp-88h]
  __int64 v35; // [rsp+80h] [rbp-80h]
  int v36; // [rsp+88h] [rbp-78h]
  __int128 v37; // [rsp+8Ch] [rbp-74h]
  __int128 v38; // [rsp+9Ch] [rbp-64h]
  __int128 v39; // [rsp+ACh] [rbp-54h]
  __int64 v40; // [rsp+BCh] [rbp-44h]
  int v41; // [rsp+C4h] [rbp-3Ch]
  __int64 v42[2]; // [rsp+D0h] [rbp-30h] BYREF
  __int64 (__fastcall **v43)(); // [rsp+E0h] [rbp-20h] BYREF
  int v44; // [rsp+E8h] [rbp-18h]
  _WORD v45[80]; // [rsp+ECh] [rbp-14h] BYREF
  __int64 v46; // [rsp+18Ch] [rbp+8Ch]
  char v47; // [rsp+194h] [rbp+94h]
  HMENU v48; // [rsp+198h] [rbp+98h]
  int v49; // [rsp+1A0h] [rbp+A0h]
  __int64 v50; // [rsp+1A8h] [rbp+A8h] BYREF
  int v51; // [rsp+1B0h] [rbp+B0h]

  v7 = a3;
  v42[0] = a3;
  v10 = -2147024882;
  v11 = 0;
  v28 = 0;
  if ( !hMenu )
    goto LABEL_45;
  MenuDefaultItem = 0;
  v13 = sub_180069C30(40, 4);
  v14 = v13;
  if ( v13 )
  {
    v10 = sub_1800078EC(a1, (__int64)hMenu, (__int64)v13, 0);
    if ( v10 >= 0 )
    {
      sub_1804361AC(v15, hMenu, a2);
      v10 = 1;
      if ( (*(_BYTE *)(a1 + 56) & 1) != 0 || !*(_DWORD *)(a1 + 56) && *a4 == a2 )
      {
        MenuDefaultItem = GetMenuDefaultItem(hMenu, 0, 0);
        v22 = *(HWND *)(a1 + 48);
        if ( v22 )
          SetForegroundWindow(v22);
        sub_1801F1328(*(IUnknown **)(a1 + 8), 0xCu);
      }
      else
      {
        MenuDefaultItem = sub_18021CD6C(hMenu, v16, v7, SHIDWORD(v42[0]), v27, *(HWND *)(a1 + 48));
        sub_1801F1328(*(IUnknown **)(a1 + 8), 0xBu);
        v44 = 0;
        v46 = 0LL;
        v47 = 0;
        v45[0] = 0;
        v43 = off_1805B2A48;
        v48 = hMenu;
        v49 = MenuDefaultItem;
        v50 = 0LL;
        v51 = -1;
        if ( (unsigned int)(MenuDefaultItem - 4096) > 0x6FFF )
        {
          if ( MenuDefaultItem )
          {
            v17 = dword_180644380;
            while ( MenuDefaultItem != *v17 )
            {
              v17 += 2;
              if ( v17 == (_DWORD *)&unk_1806443C0 )
              {
                v18 = 0;
                goto LABEL_18;
              }
            }
            v18 = v17[1];
            v28 = v18;
LABEL_18:
            v19 = v18 - 1;
            if ( v19 )
            {
              v20 = v19 - 1;
              if ( v20 )
              {
                if ( v20 == 2 )
                  v21 = L"pastelink";
                else
                  v21 = &pszStart;
              }
              else
              {
                v21 = L"moveto";
              }
            }
            else
            {
              v21 = L"copyto";
            }
            sub_180055790(v45, 80LL, (__int64)v21);
          }
        }
        else
        {
          v42[0] = 0LL;
          sub_18001D3AC(v42);
          if ( (int)sub_180232970(v14, MenuDefaultItem - 4096, (__int64)&stru_1805F4A18, v42) >= 0 )
          {
            sub_180020F24(&v50, v42[0]);
            v51 = MenuDefaultItem - 4096;
          }
          sub_18001D3AC(v42);
        }
        LODWORD(v42[0]) = 98;
        sub_180433F94(v42, (_QWORD *)(a1 + 8), (_QWORD *)(a1 + 64), (__int64)&v43);
        sub_18001D3AC(&v50);
      }
      if ( MenuDefaultItem )
      {
        if ( (unsigned int)(MenuDefaultItem - 4096) > 0x6FFF )
        {
          v24 = 0;
          v25 = dword_180644380;
          while ( MenuDefaultItem != *v25 )
          {
            ++v24;
            v25 += 2;
            if ( v24 >= 8 )
              goto LABEL_42;
          }
          v28 = dword_180644380[2 * v24 + 1];
          goto LABEL_42;
        }
        v30 = 104;
        v23 = 0;
        v31 = 0;
        v32 = *(_QWORD *)(a1 + 48);
        v33 = (unsigned __int16)(MenuDefaultItem - 4096);
        v34 = 0LL;
        v35 = 0LL;
        v36 = 1;
        v37 = 0LL;
        v38 = 0LL;
        v39 = 0LL;
        v40 = 0LL;
        v41 = 0;
        if ( (*(_BYTE *)(a1 + 56) & 4) != 0 )
        {
          v23 = 0x10000000;
          v31 = 0x10000000;
        }
        if ( (*(_BYTE *)(a1 + 56) & 8) != 0 )
          v31 = v23 | 0x40000000;
        sub_1800B1D60(v14, (__int64)&v30, 0LL, 0LL);
      }
      v10 = 0;
    }
  }
LABEL_42:
  sub_1800057D8(v14);
  if ( v10 >= 0 )
    *a7 = MenuDefaultItem;
  v11 = v28;
LABEL_45:
  *a4 = v11;
  return (unsigned int)v10;
}
