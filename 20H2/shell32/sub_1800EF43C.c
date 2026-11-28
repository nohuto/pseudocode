/*
 * XREFs of sub_1800EF43C @ 0x1800EF43C
 * Callers:
 *     sub_1800F73A8 @ 0x1800F73A8 (sub_1800F73A8.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_180089728 @ 0x180089728 (sub_180089728.c)
 *     sub_1800A7B40 @ 0x1800A7B40 (sub_1800A7B40.c)
 *     sub_1800B6BDC @ 0x1800B6BDC (sub_1800B6BDC.c)
 *     sub_1800EF284 @ 0x1800EF284 (sub_1800EF284.c)
 *     sub_1800EF950 @ 0x1800EF950 (sub_1800EF950.c)
 *     sub_1800EFAC4 @ 0x1800EFAC4 (sub_1800EFAC4.c)
 *     sub_1800EFB48 @ 0x1800EFB48 (sub_1800EFB48.c)
 *     sub_1800EFBE4 @ 0x1800EFBE4 (sub_1800EFBE4.c)
 *     sub_1800EFEDC @ 0x1800EFEDC (sub_1800EFEDC.c)
 *     sub_1800EFFC0 @ 0x1800EFFC0 (sub_1800EFFC0.c)
 *     sub_1800F06A4 @ 0x1800F06A4 (sub_1800F06A4.c)
 *     sub_1800F5848 @ 0x1800F5848 (sub_1800F5848.c)
 *     sub_1800F77A4 @ 0x1800F77A4 (sub_1800F77A4.c)
 *     sub_1800F7EC0 @ 0x1800F7EC0 (sub_1800F7EC0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027C624 @ 0x18027C624 (sub_18027C624.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1800EF43C(__int64 a1, IUnknown *a2, ITEMIDLIST *a3, unsigned int a4, __int64 a5)
{
  __int64 v8; // rcx
  int v9; // ebx
  _QWORD *v10; // rsi
  int v11; // r9d
  __int64 v12; // r8
  IUnknown **v13; // r15
  __int64 v14; // rdx
  int v15; // esi
  IUnknown **v16; // r12
  __int64 v17; // rsi
  _QWORD *v18; // r13
  int i; // ebx
  int *v20; // rcx
  int v21; // eax
  __int64 v22; // rax
  HWND v23; // rcx
  IUnknown **v24; // r14
  __int64 v25; // rcx
  __int64 v26; // rcx
  HWND v28; // rdx
  HWND Parent; // rax
  HWND v30; // rcx
  __int64 v32; // [rsp+48h] [rbp-29h] BYREF
  BOOL v33; // [rsp+50h] [rbp-21h]
  unsigned int v34; // [rsp+54h] [rbp-1Dh] BYREF
  HWND hWnd; // [rsp+58h] [rbp-19h] BYREF
  tagRECT Rect; // [rsp+60h] [rbp-11h] BYREF
  tagRECT v37; // [rsp+70h] [rbp-1h] BYREF

  v34 = a4;
  if ( (int)sub_1800F06A4(a1, &hWnd) >= 0 )
  {
    GetWindowRect(hWnd, &Rect);
    v28 = *(HWND *)(a1 + 280);
    if ( !v28 )
      v28 = *(HWND *)(a1 + 272);
    MapWindowPoints(0LL, v28, (LPPOINT)&Rect, 2u);
    v37 = Rect;
  }
  else
  {
    v37 = *(tagRECT *)(v8 + 376);
  }
  v9 = -2147467259;
  if ( (*(_BYTE *)(a1 + 288) & 2) != 0 )
  {
    v10 = (_QWORD *)(a1 + 408);
    if ( *(_QWORD *)(a1 + 408) )
    {
      v9 = 0;
    }
    else
    {
      LOBYTE(v11) = sub_1800EFFC0(a2);
      v9 = sub_1800EFEDC(a1 != 0 ? a1 + 200 : 0, (unsigned int)&v37, (int)a1 + 400, v11, a1 + 408);
      if ( v9 >= 0 )
        (*(void (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 88LL))(*v10, 2LL);
    }
    v32 = 0LL;
    if ( v9 >= 0 )
    {
      v12 = *(_QWORD *)(a1 + 280);
      if ( !v12 )
        v12 = *(_QWORD *)(a1 + 272);
      v9 = sub_180089728(0, a3, v12, &v32);
      if ( v9 < 0 || (v9 = (*(__int64 (__fastcall **)(_QWORD, __int64))(*(_QWORD *)*v10 + 24LL))(*v10, v32), v9 < 0) )
        sub_1800F5848(a1);
    }
  }
  else
  {
    v32 = 0LL;
  }
  IUnknown_SetSite(a2, (IUnknown *)((a1 + 112) & ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64)));
  v13 = (IUnknown **)(a1 + 304);
  v14 = *(_QWORD *)(a1 + 280);
  if ( !v14 )
    v14 = *(_QWORD *)(a1 + 272);
  v15 = ((__int64 (__fastcall *)(IUnknown *, __int64, const IID *, __int64))a2->lpVtbl[2].Release)(
          a2,
          v14,
          &stru_1805F62C0,
          a1 + 304);
  IUnknown_SetSite(a2, 0LL);
  if ( v15 >= 0 )
  {
    v16 = (IUnknown **)(a1 + 368);
    v15 = sub_1800EFBE4(
            ((unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64) & (a1 + 16),
            (unsigned __int128)-(__int128)(unsigned __int64)a1 >> 64,
            a1 + 368);
    if ( v15 >= 0 )
    {
      if ( a5 )
        SHCORE_140(*v16, &stru_1805F5070, a5 + 40);
      IUnknown_SetSite(*v13, *v16);
      if ( *(_QWORD *)(a1 + 312) )
        sub_1800F77A4(a1, *(_QWORD *)(a1 + 296));
      v33 = 0;
      v17 = *(_QWORD *)(a1 + 344);
      if ( v17 )
      {
        Parent = GetParent(*(HWND *)(a1 + 344));
        v33 = sub_18027C624(Parent) == v17;
      }
      if ( sub_1800B6BDC((volatile __int64 *)(a1 + 320), &a3->mkid.cb) )
      {
        *(_QWORD *)(a1 + 336) = a2;
        ((void (__fastcall *)(IUnknown *))a2->lpVtbl->AddRef)(a2);
        sub_1800EF950(a1, 1LL);
        Rect = 0LL;
        if ( v9 < 0 )
          Rect = v37;
        v18 = (_QWORD *)(a1 + 352);
        v15 = sub_1800EF284(a1, (__int64)&Rect, (_QWORD *)(a1 + 352));
        if ( v15 >= 0 )
        {
          if ( *(_DWORD *)(a1 + 492) )
            v15 = -2147467259;
          if ( v15 >= 0 )
          {
            if ( (*(_BYTE *)(a1 + 288) & 0x10) != 0 )
              sub_1800EFB48(a1, *v13);
            if ( v9 >= 0 )
              v15 = (*(__int64 (__fastcall **)(_QWORD, IUnknown *, _QWORD, IUnknown *, int))(**(_QWORD **)(a1 + 408)
                                                                                           + 56LL))(
                      *(_QWORD *)(a1 + 408),
                      *v13,
                      *v18,
                      *v16,
                      1);
            if ( v15 >= 0 )
            {
              sub_1800EFAC4(a1, *v13);
              *(_DWORD *)(a1 + 640) = 1;
              v15 = ((__int64 (__fastcall *)(IUnknown *, __int64))(*v13)->lpVtbl[2].AddRef)(*v13, 3LL);
              if ( *(_QWORD *)(a1 + 464) )
              {
                for ( i = 0; ; ++i )
                {
                  v20 = *(int **)(a1 + 464);
                  v21 = v20 ? *v20 : 0;
                  if ( i >= v21 )
                    break;
                  v22 = sub_1800A7B40(v20, i);
                  if ( v22 )
                    (*(void (__fastcall **)(__int64, IUnknown *))(*(_QWORD *)v22 + 32LL))(v22, *v13);
                }
              }
              v23 = *(HWND *)(a1 + 400);
              if ( v23 )
                SetWindowPos(v23, 0LL, 0, 0, 0, 0, 0x43u);
              if ( v15 >= 0 )
              {
                sub_1800F7EC0(a1, 0LL, v34);
                v24 = (IUnknown **)(a1 + 296);
                v25 = *(_QWORD *)(a1 + 296);
                if ( v25 )
                {
                  *(_DWORD *)(a1 + 488) = 1;
                  if ( *(_QWORD *)(a1 + 344) )
                  {
                    SendMessageW(*(HWND *)(a1 + 344), 0xBu, 0LL, 0LL);
                    v25 = *(_QWORD *)(a1 + 296);
                  }
                  (*(void (__fastcall **)(__int64))(*(_QWORD *)v25 + 80LL))(v25);
                  *(_QWORD *)(a1 + 344) = 0LL;
                  sub_180071A98((__int64 *)(a1 + 296));
                  *(_DWORD *)(a1 + 488) = 0;
                }
                CoTaskMemFree(*(LPVOID *)(a1 + 312));
                *(_QWORD *)(a1 + 312) = *(_QWORD *)(a1 + 320);
                *(_QWORD *)(a1 + 320) = 0LL;
                sub_1800444F8((__int64 *)(a1 + 328));
                *(_QWORD *)(a1 + 328) = *(_QWORD *)(a1 + 336);
                *(_QWORD *)(a1 + 336) = 0LL;
                *v24 = *v13;
                *v13 = 0LL;
                *(_QWORD *)(a1 + 344) = *v18;
                *v18 = 0LL;
                sub_180071A98((__int64 *)(a1 + 360));
                *(_QWORD *)(a1 + 360) = *v16;
                *v16 = 0LL;
                if ( *(_QWORD *)(a1 + 408) )
                {
                  hWnd = 0LL;
                  if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, HWND *))(*v24)->lpVtbl->QueryInterface)(
                         *v24,
                         &stru_1805F6178,
                         &hWnd) < 0
                    || (*(int (__fastcall **)(HWND, unsigned int *))(*(_QWORD *)hWnd + 24LL))(hWnd, &v34) >= 0
                    && (v34 & 4) != 0 )
                  {
                    (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 408) + 32LL))(
                      *(_QWORD *)(a1 + 408),
                      v32);
                  }
                  if ( hWnd )
                    (*(void (__fastcall **)(HWND))(*(_QWORD *)hWnd + 16LL))(hWnd);
                }
                if ( v33 )
                {
                  v30 = *(HWND *)(a1 + 344);
                  if ( v30 )
                    SetFocus(v30);
                }
                goto LABEL_54;
              }
            }
          }
        }
      }
      else
      {
        v15 = -2147024882;
      }
    }
    sub_1800B6BDC((volatile __int64 *)(a1 + 320), 0LL);
    sub_180071A98((__int64 *)(a1 + 304));
    sub_1800444F8((__int64 *)(a1 + 336));
    sub_180071A98((__int64 *)(a1 + 368));
    *(_QWORD *)(a1 + 352) = 0LL;
LABEL_54:
    sub_1800EF950(a1, 0LL);
  }
  v26 = v32;
  v32 = 0LL;
  if ( v26 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v26 + 16LL))(v26);
  return (unsigned int)v15;
}
