/*
 * XREFs of sub_18054505C @ 0x18054505C
 * Callers:
 *     sub_180545C60 @ 0x180545C60 (sub_180545C60.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180544D34 @ 0x180544D34 (sub_180544D34.c)
 *     sub_180544DFC @ 0x180544DFC (sub_180544DFC.c)
 *     sub_180544ED8 @ 0x180544ED8 (sub_180544ED8.c)
 *     sub_180546870 @ 0x180546870 (sub_180546870.c)
 *     sub_180546FD0 @ 0x180546FD0 (sub_180546FD0.c)
 */

__int64 __fastcall sub_18054505C(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  __int64 v4; // rbx
  void **v6; // r12
  HRESULT Service; // edi
  int v10; // ebx
  int v11; // ebx
  int v12; // ebx
  int v13; // ebx
  int v14; // ebx
  int v15; // ebx
  int v16; // ebx
  int v17; // ebx
  int v18; // esi
  char v19; // al
  unsigned int v20; // r13d
  struct IUnknownVtbl *lpVtbl; // rax
  HWND *v22; // r15
  __int64 v23; // rcx
  int v24; // eax
  char v25; // al
  HWND *v26; // r15
  int v27; // eax
  int v28; // edx
  _QWORD *v29; // rbx
  __int64 v30; // rcx
  unsigned int v31; // eax
  __int64 v32; // xmm1_8
  struct IUnknownVtbl *v33; // rax
  unsigned int v35; // [rsp+40h] [rbp-C0h] BYREF
  __int64 v36; // [rsp+48h] [rbp-B8h] BYREF
  VARIANTARG v37; // [rsp+50h] [rbp-B0h] BYREF
  IUnknown *v38; // [rsp+70h] [rbp-90h] BYREF
  IUnknown *punk; // [rsp+78h] [rbp-88h] BYREF
  void *ppvOut; // [rsp+80h] [rbp-80h] BYREF
  VARIANTARG pvarg; // [rsp+88h] [rbp-78h] BYREF
  int v42[4]; // [rsp+A0h] [rbp-60h] BYREF
  __int128 v43; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v44; // [rsp+C0h] [rbp-40h]
  char v45[4]; // [rsp+D0h] [rbp-30h] BYREF
  char v46[4]; // [rsp+D4h] [rbp-2Ch] BYREF
  char v47[8]; // [rsp+D8h] [rbp-28h] BYREF
  LPARAM lParam[2]; // [rsp+E0h] [rbp-20h] BYREF
  __int128 v49; // [rsp+F0h] [rbp-10h]
  __int128 v50; // [rsp+100h] [rbp+0h]

  v4 = a2;
  v6 = (void **)(a4 + 8);
  *(_OWORD *)lParam = 0LL;
  Service = 1;
  LODWORD(lParam[0]) = 48;
  *(_QWORD *)(a4 + 8) = 0LL;
  v35 = 0;
  *(_WORD *)a4 = 9;
  v49 = 0LL;
  v50 = 0LL;
  sub_180544DFC(a1, a3, 0LL, &v35);
  if ( (*(int (__fastcall **)(_QWORD, int *, char *, char *, char *))(**(_QWORD **)(a1 + 88) + 56LL))(
         *(_QWORD *)(a1 + 88),
         v42,
         v47,
         v46,
         v45) >= 0
    && !v42[0]
    && (unsigned int)(v4 - 1) <= 3 )
  {
    LODWORD(v4) = dword_18064E8A0[v4 - 1];
  }
  v10 = v4 - 1;
  if ( !v10 )
  {
LABEL_23:
    v18 = v35;
    do
    {
      v17 = sub_180544ED8(a1, 0LL, --v18, (__int64)&pvarg);
      if ( v17 >= 0 )
      {
        v17 = sub_180544DFC(a1, (__int64)&pvarg, &v36, &v35);
        if ( v17 >= 0 )
        {
          v20 = v35;
          if ( !v35 )
          {
            v17 = 1;
            if ( (*(int (__fastcall **)(_QWORD, const IID *, IUnknown **))(**(_QWORD **)(a1 + 88) + 48LL))(
                   *(_QWORD *)(a1 + 88),
                   &iid,
                   &punk) >= 0 )
            {
              if ( IUnknown_QueryService(punk, &SID_SMenuBandParent, &stru_1805FE508, &ppvOut) >= 0 )
              {
                v44 = 0LL;
                v43 = 0LL;
                if ( (*(int (__fastcall **)(void *, const IID *, _QWORD, _QWORD, _QWORD, __int128 *))(*(_QWORD *)ppvOut + 32LL))(
                       ppvOut,
                       &stru_1805FAF98,
                       v20 + 10,
                       0LL,
                       0LL,
                       &v43) >= 0
                  && !WORD4(v43)
                  && IUnknown_QueryService(punk, &SID_SMenuBandParent, &stru_180606340, (void **)&v38) >= 0 )
                {
                  pvarg.vt = v20 + 3;
                  memset(&pvarg.decVal.scale, 0, 22);
                  v17 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *))v38->lpVtbl[6].QueryInterface)(v38, &pvarg);
                  if ( v17 >= 0 )
                  {
                    lpVtbl = v38->lpVtbl;
                    v37 = pvarg;
                    v17 = ((__int64 (__fastcall *)(IUnknown *, VARIANTARG *, void **))lpVtbl[3].QueryInterface)(
                            v38,
                            &v37,
                            v6);
                  }
                  VariantClear(&pvarg);
                  ((void (__fastcall *)(IUnknown *))v38->lpVtbl->Release)(v38);
                }
                (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
              }
              ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
            }
          }
          v22 = (HWND *)v36;
          HIDWORD(lParam[0]) = 12;
          v23 = *(_QWORD *)(v36 + 16);
          if ( v23 )
          {
            v24 = sub_180546FD0(v23, v20);
            SendMessageW(v22[2], 0x43Fu, v24, (LPARAM)lParam);
          }
          else
          {
            v17 = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v22 + 2))(v22);
          if ( (v49 & 8) == 0 && (BYTE1(v49) & 1) == 0 )
            break;
        }
      }
    }
    while ( v17 >= 0 );
LABEL_68:
    if ( v17 < 0 || v17 == 1 )
      return (unsigned int)v17;
    return (unsigned int)sub_180544D34(a1, v18, v6);
  }
  v11 = v10 - 1;
  if ( !v11 )
  {
LABEL_42:
    v18 = v35;
    do
    {
      v17 = sub_180544ED8(a1, 0LL, ++v18, (__int64)&v37);
      if ( v17 >= 0 )
      {
        v17 = sub_180544DFC(a1, (__int64)&v37, &ppvOut, &v35);
        if ( v17 >= 0 )
        {
          v26 = (HWND *)ppvOut;
          if ( *((_QWORD *)ppvOut + 2) )
          {
            HIDWORD(lParam[0]) = 12;
            v27 = sub_180546FD0(*((_QWORD *)ppvOut + 2), v35);
            SendMessageW(v26[2], 0x43Fu, v27, (LPARAM)lParam);
          }
          else
          {
            v17 = -2147467259;
          }
          (*((void (__fastcall **)(HWND *))*v26 + 2))(v26);
          if ( (v49 & 8) == 0 && (BYTE1(v49) & 1) == 0 )
            break;
        }
      }
    }
    while ( v17 >= 0 );
    goto LABEL_68;
  }
  v12 = v11 - 1;
  if ( !v12 )
  {
    *(_WORD *)a4 = 9;
    return sub_180546870(a1, v6);
  }
  v13 = v12 - 1;
  if ( v13 )
  {
    v14 = v13 - 1;
    if ( v14 )
    {
      v15 = v14 - 1;
      if ( v15 )
      {
        v16 = v15 - 1;
        if ( v16 )
        {
          if ( v16 != 1 )
            return (unsigned int)-2147024809;
          if ( (*(_DWORD *)(a1 + 128) & 0xE) == 8 )
            goto LABEL_15;
          v18 = -1;
        }
        else
        {
          if ( (*(_DWORD *)(a1 + 128) & 0xE) == 8 )
          {
LABEL_15:
            *(_WORD *)a4 = 0;
            *v6 = 0LL;
            return 1;
          }
          v18 = 0;
        }
        return (unsigned int)sub_180544D34(a1, v18, v6);
      }
      v19 = *(_DWORD *)(a1 + 128) & 0xE;
      memset(&pvarg, 0, sizeof(pvarg));
      if ( v19 == 4
        && (int)IUnknown_QueryServiceExec(
                  *(_QWORD *)(a1 + 88),
                  &SID_SMenuBandParent,
                  &stru_1805FAF98,
                  10LL,
                  0,
                  0LL,
                  &pvarg) >= 0
        && pvarg.iVal == -1 )
      {
        return 1;
      }
      goto LABEL_23;
    }
    v25 = *(_DWORD *)(a1 + 128) & 0xE;
    memset(&pvarg, 0, sizeof(pvarg));
    if ( v25 == 4
      && (int)IUnknown_QueryServiceExec(
                *(_QWORD *)(a1 + 88),
                &SID_SMenuBandParent,
                &stru_1805FAF98,
                10LL,
                0,
                0LL,
                &pvarg) >= 0
      && pvarg.iVal == -1 )
    {
      return 1;
    }
    goto LABEL_42;
  }
  v28 = *(_DWORD *)(a3 + 8);
  if ( v28 >= 0 )
    v29 = *(_QWORD **)(a1 + 72);
  else
    v29 = *(_QWORD **)(a1 + 80);
  v30 = v29[2];
  if ( v30 )
  {
    v31 = sub_180546FD0(v30, (v28 & 0x7FFFFFFFu) - 1);
    if ( ((*(__int64 (__fastcall **)(_QWORD *, _QWORD))(*v29 + 120LL))(v29, v31) & 8) != 0 )
    {
      Service = (*(__int64 (__fastcall **)(_QWORD, __int64, const IID *, IUnknown **))(**(_QWORD **)(a1 + 88) + 72LL))(
                  *(_QWORD *)(a1 + 88),
                  a3,
                  &stru_18060C210,
                  &v38);
      if ( Service >= 0 )
      {
        Service = IUnknown_QueryService(v38, &SID_SMenuBandChild, &stru_180606340, (void **)&punk);
        if ( Service >= 0 )
        {
          v32 = *(_QWORD *)(a3 + 16);
          v43 = *(_OWORD *)a3;
          v33 = punk->lpVtbl;
          v44 = v32;
          Service = ((__int64 (__fastcall *)(IUnknown *, __int64, __int128 *, __int64))v33[7].Release)(
                      punk,
                      7LL,
                      &v43,
                      a4);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
        ((void (__fastcall *)(IUnknown *))v38->lpVtbl->Release)(v38);
      }
    }
  }
  else
  {
    return (unsigned int)-2147467259;
  }
  return (unsigned int)Service;
}
