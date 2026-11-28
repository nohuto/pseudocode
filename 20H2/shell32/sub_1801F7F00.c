/*
 * XREFs of sub_1801F7F00 @ 0x1801F7F00
 * Callers:
 *     sub_1801E6700 @ 0x1801E6700 (sub_1801E6700.c)
 *     sub_1801ED740 @ 0x1801ED740 (sub_1801ED740.c)
 *     sub_1801EEC20 @ 0x1801EEC20 (sub_1801EEC20.c)
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_18001B05C @ 0x18001B05C (sub_18001B05C.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_1800244D4 @ 0x1800244D4 (sub_1800244D4.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180055790 @ 0x180055790 (sub_180055790.c)
 *     sub_18005FB08 @ 0x18005FB08 (sub_18005FB08.c)
 *     sub_180062B8C @ 0x180062B8C (sub_180062B8C.c)
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_1800923A4 @ 0x1800923A4 (sub_1800923A4.c)
 *     sub_180092478 @ 0x180092478 (sub_180092478.c)
 *     sub_1800924F4 @ 0x1800924F4 (sub_1800924F4.c)
 *     sub_18009CE10 @ 0x18009CE10 (sub_18009CE10.c)
 *     sub_1800B23A0 @ 0x1800B23A0 (sub_1800B23A0.c)
 *     sub_1800BC740 @ 0x1800BC740 (sub_1800BC740.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800F6D64 @ 0x1800F6D64 (sub_1800F6D64.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801E22D8 @ 0x1801E22D8 (sub_1801E22D8.c)
 *     sub_1801E26A0 @ 0x1801E26A0 (sub_1801E26A0.c)
 *     sub_1801E3D7C @ 0x1801E3D7C (sub_1801E3D7C.c)
 *     sub_1801E3FF4 @ 0x1801E3FF4 (sub_1801E3FF4.c)
 *     sub_1801E4C24 @ 0x1801E4C24 (sub_1801E4C24.c)
 *     sub_1801E5AAC @ 0x1801E5AAC (sub_1801E5AAC.c)
 *     sub_1801E6780 @ 0x1801E6780 (sub_1801E6780.c)
 *     sub_1801E79E0 @ 0x1801E79E0 (sub_1801E79E0.c)
 *     sub_1801EAFA8 @ 0x1801EAFA8 (sub_1801EAFA8.c)
 *     sub_1801EB280 @ 0x1801EB280 (sub_1801EB280.c)
 *     sub_1801EBF0C @ 0x1801EBF0C (sub_1801EBF0C.c)
 *     sub_1801F1494 @ 0x1801F1494 (sub_1801F1494.c)
 *     sub_1801F2034 @ 0x1801F2034 (sub_1801F2034.c)
 *     sub_1801F2510 @ 0x1801F2510 (sub_1801F2510.c)
 *     sub_1801F9B24 @ 0x1801F9B24 (sub_1801F9B24.c)
 *     sub_1801FA068 @ 0x1801FA068 (sub_1801FA068.c)
 *     sub_1801FC62C @ 0x1801FC62C (sub_1801FC62C.c)
 *     sub_1801FEC0C @ 0x1801FEC0C (sub_1801FEC0C.c)
 *     sub_1801FFD24 @ 0x1801FFD24 (sub_1801FFD24.c)
 *     sub_1805764EC @ 0x1805764EC (sub_1805764EC.c)
 *     sub_180576F08 @ 0x180576F08 (sub_180576F08.c)
 */

// Hidden C++ exception states: #wind=17
__int64 __fastcall sub_1801F7F00(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, IUnknown **),
        __int64 a3,
        __int64 a4)
{
  int v4; // ebx
  __int64 v7; // rcx
  __int64 v8; // r8
  int v9; // r15d
  unsigned int v10; // edi
  _DWORD *v11; // r13
  HMENU PopupMenu; // r12
  int v13; // ebx
  int v14; // r14d
  int v15; // r14d
  __int64 v16; // rcx
  void (__fastcall ***v17)(_QWORD, const IID *, __int64 *); // r9
  char v18; // al
  HMENU v19; // rbx
  int v20; // r14d
  __int64 v21; // rcx
  IUnknown *v22; // rcx
  UINT MenuDefaultItem; // r13d
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // r8
  LPARAM v27; // rbx
  _QWORD *v28; // rax
  int v29; // eax
  char v30; // cl
  bool v31; // al
  HWND v32; // rbx
  int v33; // edi
  int SystemMetrics; // eax
  __int64 v35; // rdx
  _BOOL8 v36; // rdi
  void *v37; // rcx
  __int64 v38; // r8
  IUnknown *v39; // r14
  int v40; // r8d
  unsigned __int16 v41; // di
  int v42; // r13d
  int *v43; // r14
  int v44; // eax
  __int64 v45; // rdx
  __int64 v46; // rcx
  unsigned __int64 v47; // rbx
  unsigned __int64 i; // rdx
  void *v49; // rcx
  __int64 v50; // rdx
  void *v51; // rbx
  IUnknown *v53; // [rsp+40h] [rbp-C0h] BYREF
  IUnknown *v54; // [rsp+48h] [rbp-B8h]
  __int64 v55; // [rsp+50h] [rbp-B0h] BYREF
  _QWORD v56[3]; // [rsp+58h] [rbp-A8h] BYREF
  char v57; // [rsp+70h] [rbp-90h]
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  __int64 v59; // [rsp+80h] [rbp-80h] BYREF
  __int64 *v60; // [rsp+88h] [rbp-78h] BYREF
  void *ppv; // [rsp+90h] [rbp-70h] BYREF
  __int64 v62; // [rsp+98h] [rbp-68h] BYREF
  int mii; // [rsp+A0h] [rbp-60h] BYREF
  _QWORD mii_4[13]; // [rsp+A4h] [rbp-5Ch] BYREF
  char v65; // [rsp+110h] [rbp+10h] BYREF
  int v66; // [rsp+114h] [rbp+14h] BYREF
  int v67; // [rsp+118h] [rbp+18h] BYREF
  __int64 v68; // [rsp+120h] [rbp+20h] BYREF
  int x[2]; // [rsp+128h] [rbp+28h] BYREF
  LPVOID lpMem; // [rsp+130h] [rbp+30h] BYREF
  IUnknown *v71; // [rsp+138h] [rbp+38h] BYREF
  __int64 hData; // [rsp+140h] [rbp+40h] BYREF
  unsigned __int64 v73; // [rsp+148h] [rbp+48h]
  __int64 v74; // [rsp+150h] [rbp+50h]
  __int64 v75; // [rsp+158h] [rbp+58h]
  _QWORD v76[40]; // [rsp+160h] [rbp+60h] BYREF
  _QWORD v77[2]; // [rsp+2A0h] [rbp+1A0h] BYREF
  __int64 (__fastcall **v78)(); // [rsp+2B0h] [rbp+1B0h] BYREF
  int v79; // [rsp+2B8h] [rbp+1B8h]
  _WORD v80[80]; // [rsp+2BCh] [rbp+1BCh] BYREF
  __int64 v81; // [rsp+35Ch] [rbp+25Ch]
  char v82; // [rsp+364h] [rbp+264h]
  HMENU v83; // [rsp+368h] [rbp+268h]
  BOOL v84; // [rsp+370h] [rbp+270h]
  __int64 v85; // [rsp+378h] [rbp+278h] BYREF
  int v86; // [rsp+380h] [rbp+280h]
  WCHAR String1[80]; // [rsp+4C0h] [rbp+3C0h] BYREF

  v4 = a3;
  *(_QWORD *)x = a4;
  if ( (qword_1806DA480 & 0x400) != 0 )
    sub_1800C9170(a1, &stru_1806230A0, a3, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
  v9 = (**a2)(a2, &stru_1805F4A18, &punk);
  v10 = 0;
  if ( v9 >= 0 )
  {
    if ( IUnknown_GetSite(punk, &iid, &ppv) < 0 )
    {
      v68 = 0LL;
      v66 = 4;
      v67 = 0;
      v9 = sub_1801E26A0(&v68, &v67, &v66);
      if ( v9 >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64))(*(_QWORD *)v68 + 24LL))(v68, a1);
        IUnknown_SetSite(punk, (IUnknown *)((v68 + 40) & ((unsigned __int128)-(__int128)(unsigned __int64)v68 >> 64)));
      }
      sub_18001D3AC(&v68);
    }
    else
    {
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    v11 = (_DWORD *)(a1 + 608);
    *(_QWORD *)(a1 + 608) = *(_QWORD *)x;
    if ( v9 < 0 )
      PopupMenu = 0LL;
    else
      PopupMenu = CreatePopupMenu();
    if ( PopupMenu )
    {
      sub_1800923A4((__int64)v76, (__int64)"ContextMenu");
      v76[0] = off_1805B29D8;
      sub_1801F2034((__int64)v76, *(__int64 *)x);
      v13 = sub_1801FA068(a1) | v4;
      if ( GetKeyState(16) < 0 )
        v13 |= 0x100u;
      if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
             punk,
             &stru_18060B6B8,
             &v62) >= 0 )
      {
        v13 |= 0x20000u;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v62 + 16LL))(v62);
      }
      v14 = v13 | 0x20;
      if ( (v13 & 0x80u) != 0 )
        v14 = v13;
      v15 = v14 | 0x400;
      v9 = ((__int64 (__fastcall *)(IUnknown *, HMENU, _QWORD, __int64, int, int))punk->lpVtbl[1].QueryInterface)(
             punk,
             PopupMenu,
             0LL,
             30977LL,
             31487,
             v15);
      if ( v9 >= 0 )
      {
        v16 = 0LL;
        v59 = 0LL;
        v17 = *(void (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 552);
        if ( v17 )
        {
          (**v17)(*(_QWORD *)(a1 + 552), &stru_1805F7790, &v59);
          v16 = v59;
        }
        v18 = 0;
        if ( *(_QWORD *)(a1 + 560) && (v15 & 0x80u) != 0 )
        {
          v66 = 0;
          if ( v16 )
          {
            (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v16 + 64LL))(v16, &v66);
            v18 = v66;
          }
          if ( (v18 & 8) == 0 )
          {
            v19 = sub_180079BB0(hInstance, 0x104u);
            if ( v19 )
            {
              if ( v59
                && !(*(unsigned int (__fastcall **)(__int64, __int64, __int64 (__fastcall ***)(), __int64))(*(_QWORD *)v59 + 56LL))(
                      v59,
                      a1,
                      &v78,
                      260LL) )
              {
                mii = 80;
                memset(mii_4, 0, 0x4CuLL);
                mii_4[0] = 16LL;
                *(_QWORD *)((char *)&mii_4[6] + 4) = &v78;
                SetMenuItemInfoW(v19, 0, 1024, (LPCMENUITEMINFOW)&mii);
              }
              if ( (v66 & 0x40) != 0 && (*(_QWORD *)(a1 + 672) || (int)sub_18001B05C((_QWORD *)(a1 + 672)) >= 0) )
              {
                sub_1800244D4(v19);
                mii = 80;
                memset(mii_4, 0, 0x4CuLL);
                LODWORD(mii_4[0]) = 128;
                *(_QWORD *)((char *)&mii_4[8] + 4) = *(_QWORD *)(a1 + 672);
                if ( SetMenuItemInfoW(v19, 0, 1024, (LPCMENUITEMINFOW)&mii) )
                  sub_1800244D4(PopupMenu);
              }
              v10 = 1;
              Shell_MergeMenus(PopupMenu, v19, 0, 0x7900u, 0xFFFFFFFF, 1u);
              SetMenuDefaultItem(PopupMenu, 0, 0x400u);
              DestroyMenu(v19);
            }
            else
            {
              v9 = -2147024882;
            }
          }
        }
        if ( v9 >= 0 )
        {
          v20 = v15 & 0x80;
          if ( v20 )
          {
            v21 = *(_QWORD *)(a1 + 1216);
            if ( v21 )
              (*(void (__fastcall **)(__int64, HMENU, _QWORD, __int64))(*(_QWORD *)v21 + 304LL))(
                v21,
                PopupMenu,
                v10,
                a1 + 608);
          }
          sub_1801FFD24(PopupMenu);
          if ( v59 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v59 + 48LL))(v59, a1, 2LL);
          IUnknown_SetSite(*(IUnknown **)(a1 + 568), 0LL);
          sub_1800DE7B0((__int64 *)(a1 + 568));
          v22 = punk;
          *(_QWORD *)(a1 + 576) = punk;
          ((void (__fastcall *)(IUnknown *))v22->lpVtbl->AddRef)(v22);
          MenuDefaultItem = GetMenuDefaultItem(PopupMenu, 0, 0);
          if ( (int)sub_1801EAFA8(*(__int64 (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 576), v24, &v60) >= 0 )
          {
            v67 = 1;
            sub_180005070(v60, word_1806D6904, &v67, 4u);
            (*(void (__fastcall **)(__int64 *))(*v60 + 16))(v60);
          }
          if ( (qword_1806DA480 & 0x400) != 0 )
            sub_1800C9170(v25, &stru_180623010, v26, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
          v27 = 0LL;
          if ( *(_BYTE *)(a1 + 1036) )
            v27 = SetMessageExtraInfo(4283520896LL);
          v65 = 0;
          v28 = sub_1801119B0(0x20uLL);
          if ( v28 )
          {
            *v28 = 0LL;
            v28[1] = 0LL;
            v28[2] = 0LL;
            v28[3] = 0LL;
          }
          else
          {
            v28 = 0LL;
          }
          lpMem = v28;
          sub_18009CE10(dword_1806DA808, 1u, 0);
          if ( lpMem )
          {
            v29 = sub_1801E4C24(a1, (__int64)lpMem, &v66);
            v30 = v65;
            if ( v29 >= 0 )
              v30 = 1;
            v65 = v30;
          }
          v56[0] = &v65;
          v56[1] = &lpMem;
          v56[2] = &v66;
          v57 = 1;
          hData = 0LL;
          v73 = 0LL;
          v74 = 0LL;
          v75 = 0LL;
          v31 = sub_1801EBF0C() == 0;
          *(_BYTE *)(a1 + 1425) = v31;
          if ( v31 )
            sub_1805764EC((int)PopupMenu, *(_QWORD *)(a1 + 632), (int)x, 0, &hData);
          if ( *(_BYTE *)(a1 + 1036) )
          {
            SetMessageExtraInfo(v27);
            *(_BYTE *)(a1 + 1036) = 0;
          }
          v32 = *(HWND *)(a1 + 632);
          v33 = x[0];
          SystemMetrics = GetSystemMetrics(40);
          v36 = TrackPopupMenu(PopupMenu, SystemMetrics != 0 ? 266 : 258, v33, x[1], 0, v32, 0LL);
          if ( *(_BYTE *)(a1 + 1425) )
          {
            *(_BYTE *)(a1 + 1425) = 0;
            sub_180576F08(PopupMenu, *(HWND *)(a1 + 632));
          }
          v57 = 0;
          sub_1801E3D7C((__int64)v56, v35);
          if ( v36 )
          {
            v37 = off_1806D3008;
            if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 8) != 0 )
              sub_1801D9B68(*((_QWORD *)off_1806D3008 + 2), 0xAu, (__int64)&unk_180627820, v36);
          }
          if ( (qword_1806DA480 & 4) != 0 )
            sub_1800C9170((__int64)v37, &stru_180620C60, v38, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
          v79 = 0;
          v81 = 0LL;
          v82 = 0;
          v80[0] = 0;
          v78 = off_1805B2A48;
          v83 = PopupMenu;
          v84 = v36;
          v85 = 0LL;
          v86 = -1;
          if ( (unsigned int)(v36 - 30977) > 0x1FE )
          {
            sub_1801F9B24(v37, v36, v80, 80LL);
          }
          else if ( (int)sub_1801E5AAC((__int64 *)punk, (int)v36 - 30977, String1, 80) >= 0 )
          {
            sub_180055790(v80, 80LL, (__int64)String1);
          }
          v68 = 0LL;
          if ( v20 )
          {
            sub_18001DEC0(&v68);
            sub_18005FB08(a1, 1u, 0, &stru_1805F5500, &v68);
          }
          sub_1800F6D64((__int64 *)&v71);
          v39 = v71;
          v54 = v71;
          sub_1801EB280(
            &v53,
            v71,
            punk,
            (int (__fastcall ***)(_QWORD, _DWORD *, __int64 *))((a1 + 200) & -(__int64)(a1 != 0)));
          v55 = v68;
          v77[0] = v53;
          v67 = 96;
          sub_1801E22D8(&v67, v77, &v55, (__int64)&v78);
          if ( (v36 != MenuDefaultItem || (unsigned int)sub_1801FEC0C(a1)) && v36 )
          {
            if ( (unsigned int)(v36 - 30977) > 0x1FE )
            {
              v46 = *(_QWORD *)(a1 + 1216);
              if ( v46 )
                (*(void (__fastcall **)(__int64, _BOOL8))(*(_QWORD *)v46 + 312LL))(v46, v36);
            }
            else
            {
              v41 = v36 - 30977;
              v42 = 0;
              v43 = (int *)&unk_1805D35B0;
              do
              {
                if ( (__int64)v43 >= (__int64)&unk_1805D35D0 )
                  break;
                v44 = CompareStringOrdinal(String1, -1, *((LPCWCH *)v43 - 1), -1, 1);
                if ( v44 == 2 )
                  v42 = *v43;
                v43 += 4;
              }
              while ( v44 == 3 );
              if ( v42 )
                sub_1801E79E0(v53, v42, v40, v68);
              if ( StrCmpICW(String1, L"rename") )
              {
                mii = 104;
                memset(mii_4, 0, 0x64uLL);
                *(_QWORD *)((char *)mii_4 + 4) = *(_QWORD *)(a1 + 624);
                *(_QWORD *)((char *)&mii_4[1] + 4) = v41;
                HIDWORD(mii_4[4]) = 1;
                *(_QWORD *)((char *)&mii_4[11] + 4) = *(_QWORD *)x;
                LODWORD(mii_4[0]) = 603979776;
                sub_1801F1494(mii_4);
                sub_1801FC62C(a1, punk, &mii);
              }
              else
              {
                sub_1801E6780(a1 + 8, v45);
              }
              v39 = v54;
            }
          }
          sub_1800DE7B0((__int64 *)(a1 + 576));
          if ( v59 )
            (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v59 + 48LL))(v59, a1, 1LL);
          sub_18001D3AC((__int64 *)&v53);
          if ( v39 )
          {
            v71 = 0LL;
            sub_1800B23A0((__int64)v39);
          }
          sub_18001DEC0(&v68);
          sub_18001D3AC(&v85);
          v47 = 0LL;
          for ( i = v73; v47 < i; ++v47 )
          {
            v49 = *(void **)(hData + 8 * v47);
            if ( v49 )
            {
              sub_1801E3FF4(v49);
              i = v73;
            }
          }
          sub_180062B8C((__int64)&hData);
          sub_180062B8C((__int64)&hData);
          v51 = lpMem;
          lpMem = 0LL;
          if ( v51 )
          {
            sub_1800BC740((__int64)v51, v50);
            sub_180111ECC(v51);
          }
          v11 = (_DWORD *)(a1 + 608);
        }
        sub_1800444F8(&v59);
      }
      DestroyMenu(PopupMenu);
      if ( *(_DWORD *)v76[6] == 1 )
        sub_1801F2510((__int64)v76);
      v76[0] = off_1805B29D8;
      sub_1800924F4(v76);
      sub_180092478((__int64)v76);
    }
    else
    {
      v9 = -2147024882;
    }
    *v11 = 0;
    *(_DWORD *)(a1 + 612) = 0;
    IUnknown_SetSite(punk, 0LL);
    ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  if ( (qword_1806DA480 & 4) != 0 )
    sub_1800C9170(v7, &stru_180620B10, v8, 1u, (PEVENT_DATA_DESCRIPTOR)v77);
  return (unsigned int)v9;
}
