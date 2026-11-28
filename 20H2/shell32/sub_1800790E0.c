/*
 * XREFs of sub_1800790E0 @ 0x1800790E0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000453C @ 0x18000453C (sub_18000453C.c)
 *     sub_1800046C8 @ 0x1800046C8 (sub_1800046C8.c)
 *     sub_180006ADC @ 0x180006ADC (sub_180006ADC.c)
 *     sub_18001E028 @ 0x18001E028 (sub_18001E028.c)
 *     sub_180057998 @ 0x180057998 (sub_180057998.c)
 *     sub_1800596C0 @ 0x1800596C0 (sub_1800596C0.c)
 *     sub_18005D514 @ 0x18005D514 (sub_18005D514.c)
 *     sub_180069900 @ 0x180069900 (sub_180069900.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180078580 @ 0x180078580 (sub_180078580.c)
 *     sub_180078688 @ 0x180078688 (sub_180078688.c)
 *     sub_180078858 @ 0x180078858 (sub_180078858.c)
 *     sub_18007888C @ 0x18007888C (sub_18007888C.c)
 *     sub_180078A48 @ 0x180078A48 (sub_180078A48.c)
 *     sub_180078AD4 @ 0x180078AD4 (sub_180078AD4.c)
 *     sub_180078D88 @ 0x180078D88 (sub_180078D88.c)
 *     sub_18007981C @ 0x18007981C (sub_18007981C.c)
 *     Shell_MergeMenus @ 0x180079870 (Shell_MergeMenus.c)
 *     sub_180079BB0 @ 0x180079BB0 (sub_180079BB0.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180232124 @ 0x180232124 (sub_180232124.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1800790E0(__int64 a1, HMENU a2, UINT a3, unsigned int a4, int a5, unsigned int a6)
{
  int (__fastcall ***v10)(_QWORD, const IID *, __int64 *); // rcx
  unsigned int v11; // ebx
  unsigned int v12; // r14d
  UINT v13; // r12d
  int MenuPosFromID; // eax
  int v15; // ebx
  HMENU v16; // rax
  HMENU v17; // r13
  HMENU v18; // rax
  HMENU v19; // r13
  UINT v20; // ebx
  unsigned int v21; // eax
  int v22; // eax
  int v23; // r13d
  BOOL v24; // r12d
  UINT v25; // ebx
  int v26; // eax
  int v27; // eax
  UINT v28; // eax
  BOOL v29; // r8d
  IUnknown *v30; // rbx
  __int64 v31; // r8
  __int64 v32; // rdx
  __int64 v33; // rcx
  unsigned int v34; // ebx
  __int64 uIDAdjustMax; // [rsp+20h] [rbp-E0h]
  UINT item[2]; // [rsp+60h] [rbp-A0h] BYREF
  UINT v38; // [rsp+68h] [rbp-98h]
  __int64 v39[2]; // [rsp+70h] [rbp-90h] BYREF
  HMENU hmDst; // [rsp+80h] [rbp-80h] BYREF
  UINT uInsert; // [rsp+88h] [rbp-78h]
  UINT uIDAdjust; // [rsp+8Ch] [rbp-74h]
  UINT v43; // [rsp+90h] [rbp-70h]
  __int64 v44; // [rsp+98h] [rbp-68h]
  __int64 v45; // [rsp+A0h] [rbp-60h] BYREF
  IUnknown *punk; // [rsp+A8h] [rbp-58h] BYREF
  unsigned int v47[4]; // [rsp+B0h] [rbp-50h] BYREF
  tagMENUITEMINFOW mii; // [rsp+C0h] [rbp-40h] BYREF

  item[0] = a3;
  hmDst = a2;
  uInsert = a3;
  uIDAdjust = a4;
  v43 = a5;
  v44 = 0LL;
  v10 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 224);
  if ( v10 && !*(_DWORD *)(a1 + 240) )
  {
    punk = 0LL;
    v45 = 0LL;
    if ( (**v10)(v10, &stru_1805F68A8, &v45) >= 0
      && (*(int (__fastcall **)(__int64, IUnknown **))(*(_QWORD *)v45 + 32LL))(v45, &punk) >= 0 )
    {
      IUnknown_SetSite(punk, *(IUnknown **)(a1 - 8));
    }
    sub_18005D514(a1 - 16);
    if ( punk )
      IUnknown_SetSite(punk, 0LL);
    sub_1800E2310(&v45);
    sub_1800E2310(&punk);
  }
  sub_180078580(v39, *(IUnknown **)(a1 - 8));
  v11 = a6;
  if ( (*(int (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, unsigned int *))(**(_QWORD **)(a1 + 104)
                                                                                          + 24LL))(
         *(_QWORD *)(a1 + 104),
         *(_QWORD *)(a1 + 136),
         *(_QWORD *)(a1 + 144),
         *(_QWORD *)(a1 + 112),
         18,
         a6,
         v47) >= 0 )
    v11 = v47[0];
  v12 = v11 | 0x4000;
  if ( (*(_DWORD *)(a1 + 1332) & 0x400) == 0 )
    v12 = v11;
  *(_DWORD *)(a1 + 152) = a4;
  *(_DWORD *)(a1 + 156) = a5;
  *(_QWORD *)(a1 + 1272) = a2;
  *(_DWORD *)(a1 + 1280) = v12;
  LODWORD(punk) = sub_180078688(a2, a3, v12, a4, a5);
  if ( a5 - 5 > a4 )
  {
    *(_DWORD *)(a1 + 1312) = 2;
    *(_DWORD *)(a1 + 1316) = a5 - 1;
    *(_DWORD *)(a1 + 1320) = 0;
    *(_DWORD *)(a1 + 1324) = a5 - 2;
    *(_DWORD *)(a1 + 1328) = 1;
    v44 = a1 + 1312;
    v43 = a5 - 5;
  }
  if ( !*(_QWORD *)(a1 + 112)
    || (v12 & 0x10002) != 0
    || (*(_BYTE *)(a1 + 1332) & 0x20) != 0
    || (unsigned int)sub_18007981C(a1 - 16) == 2 )
  {
    goto LABEL_33;
  }
  LODWORD(v45) = v12 & 1;
  if ( (v12 & 1) == 0 )
  {
    sub_180071A98((__int64 *)(a1 + 96));
    sub_18001E028(a1 - 16);
  }
  v13 = uIDAdjust;
  v38 = uInsert;
  MenuPosFromID = GetMenuPosFromID(a2, a5 - 1);
  v15 = MenuPosFromID;
  if ( MenuPosFromID != -1 )
    uInsert = MenuPosFromID + 1;
  v16 = (HMENU)sub_180079BB0(hInstance, 211LL);
  v17 = v16;
  if ( v16 )
  {
    Shell_MergeMenus(hmDst, v16, uInsert, uIDAdjust, v43, 7u);
    DestroyMenu(v17);
  }
  uIDAdjust = v13;
  if ( v15 != -1 )
    uInsert = v15 - 1;
  v18 = (HMENU)sub_180079BB0(hInstance, 210LL);
  v19 = v18;
  v20 = v13;
  if ( v18 )
  {
    v20 = Shell_MergeMenus(hmDst, v18, uInsert, uIDAdjust, v43, 7u);
    DestroyMenu(v19);
  }
  uInsert = v38;
  if ( v13 > v20 )
    v20 = v13;
  uIDAdjust = v20;
  if ( !(_DWORD)v45 )
  {
    v21 = sub_18000453C((_QWORD *)(a1 - 16), (int)a2, a4, v12);
    LODWORD(uIDAdjustMax) = 2;
    sub_1800046C8(v21, a2, a4, *(_QWORD *)(a1 + 96), uIDAdjustMax, *(_QWORD *)(a1 - 8));
LABEL_33:
    v20 = uIDAdjust;
  }
  *(_DWORD *)(a1 + 160) = v20 - a4;
  v22 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**(_QWORD **)(a1 + 104) + 24LL))(
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(a1 + 136),
          *(_QWORD *)(a1 + 144),
          *(_QWORD *)(a1 + 112),
          1,
          v12,
          &hmDst);
  if ( v22 == 1 )
  {
    v23 = 1;
  }
  else
  {
    v23 = 0;
    if ( !v22 )
    {
      v24 = 1;
      goto LABEL_37;
    }
  }
  v24 = 0;
LABEL_37:
  LODWORD(v45) = uIDAdjust;
  uIDAdjust = v20;
  v25 = uInsert;
  v26 = GetMenuPosFromID(a2, a5 - 1);
  if ( v26 != -1 )
    uInsert = v26 + 1;
  v27 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**(_QWORD **)(a1 + 104) + 24LL))(
          *(_QWORD *)(a1 + 104),
          *(_QWORD *)(a1 + 136),
          *(_QWORD *)(a1 + 144),
          *(_QWORD *)(a1 + 112),
          17,
          v12,
          &hmDst);
  if ( !v23 && !v24 )
    v24 = v27 == 0;
  v28 = uIDAdjust;
  if ( (unsigned int)v45 > uIDAdjust )
    v28 = v45;
  uIDAdjust = v28;
  uInsert = v25;
  *(_DWORD *)(a1 + 164) = v28 - a4;
  if ( *(char *)(a1 + 1332) < 0 )
  {
LABEL_59:
    if ( !*(_QWORD *)(a1 + 112) )
      goto LABEL_62;
    goto LABEL_60;
  }
  if ( (v12 & 8) == 0 )
  {
LABEL_46:
    if ( (unsigned int)sub_18007981C(a1 - 16) != 1 )
    {
      mii.cbSize = 80;
      memset(&mii.fMask, 0, 0x4CuLL);
      mii.fMask = 16;
      if ( GetMenuItemInfoW(a2, item[0], 1, &mii) && (mii.fType & 0x800) == 0 )
        InsertMenuW(a2, item[0], 0xC00u, 0xFFFFFFFFuLL, 0LL);
      *(_QWORD *)item = 0LL;
      if ( sub_180078858(item, 5) )
      {
        if ( (*(_DWORD *)(a1 + 1332) & 0x100) == 0 )
        {
          sub_180069900(*(_QWORD *)(a1 + 192));
          v29 = v24 && (*(_BYTE *)(a1 + 1332) & 8) == 0;
          sub_18007888C(a1 - 16, (__int64 *)item, v29);
        }
        sub_180078A48(*(_DWORD **)(a1 + 184));
        v30 = *(IUnknown **)(a1 + 232);
        v31 = sub_1800A0920(*(_QWORD *)item, 0LL);
        v32 = *(_QWORD *)(a1 + 112);
        if ( v32 )
          v33 = 0LL;
        else
          v33 = *(_QWORD *)(a1 + 200);
        uIDAdjust = sub_180057998(
                      *(int **)(a1 + 184),
                      v32,
                      *(_DWORD *)(a1 + 240),
                      a1 + 248,
                      a1 + 760,
                      v33,
                      &hmDst,
                      v12,
                      *(_DWORD **)(a1 + 192),
                      v31,
                      v30);
        *(_DWORD *)(a1 + 168) = uIDAdjust - a4;
        sub_180006ADC((void **)item);
      }
    }
    goto LABEL_59;
  }
  if ( !*(_QWORD *)(a1 + 112) )
  {
    if ( *(_QWORD *)(a1 + 136) || !*(_DWORD *)(a1 + 240) )
      goto LABEL_59;
    goto LABEL_46;
  }
LABEL_60:
  if ( (v12 & 0x20) == 0 && GetMenuDefaultItem(a2, 0x400u, 0) == -1 )
  {
    if ( (v12 & 1) != 0 )
      sub_18000453C((_QWORD *)(a1 - 16), (int)a2, a4, v12);
    sub_180232124(a1 - 16, a2, a4, uIDAdjust);
  }
LABEL_62:
  *(_DWORD *)(a1 + 176) = GetMenuDefaultItem(a2, 0, 0) - a4;
  (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD, _QWORD, int, _QWORD, HMENU *))(**(_QWORD **)(a1 + 104) + 24LL))(
    *(_QWORD *)(a1 + 104),
    *(_QWORD *)(a1 + 136),
    *(_QWORD *)(a1 + 144),
    *(_QWORD *)(a1 + 112),
    10,
    v12,
    &hmDst);
  *(_DWORD *)(a1 + 172) = uIDAdjust - a4;
  sub_180078AD4(a2, v12, a4, a5, (int)punk);
  sub_1800596C0(a1 - 16, a2, a4, uIDAdjust);
  if ( (v12 & 1) == 0 || (v34 = -2147023741, GetMenuDefaultItem(a2, 0x400u, 0) != -1) )
    v34 = *(unsigned __int16 *)(a1 + 172);
  sub_180078D88((__int64)v39);
  return v34;
}
