/*
 * XREFs of ?_Init@?$numpunct@_W@std@@IEAAXAEBV_Locinfo@2@_N@Z @ 0x1800B24A0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A6DA0 @ 0x1800A6DA0 (sub_1800A6DA0.c)
 *     sub_1800B26CC @ 0x1800B26CC (sub_1800B26CC.c)
 *     sub_1800B2974 @ 0x1800B2974 (sub_1800B2974.c)
 *     sub_1800B2A20 @ 0x1800B2A20 (sub_1800B2A20.c)
 *     sub_1800E0648 @ 0x1800E0648 (sub_1800E0648.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18031F020 @ 0x18031F020 (sub_18031F020.c)
 *     sub_18031F190 @ 0x18031F190 (sub_18031F190.c)
 *     sub_180511A38 @ 0x180511A38 (sub_180511A38.c)
 */

__int64 __fastcall std::numpunct<wchar_t>::_Init(unsigned __int64 a1)
{
  int **v1; // rsi
  HRESULT v3; // ebx
  IUnknown *v4; // rdx
  void *v5; // rcx
  __int64 v6; // rcx
  int v7; // r14d
  __int64 v8; // rdx
  __int64 v9; // r8
  HRESULT v10; // eax
  int *v11; // r9
  UINT v12; // edx
  __int64 v14; // r9
  int v15; // [rsp+40h] [rbp-29h] BYREF
  IUnknown *punk; // [rsp+48h] [rbp-21h] BYREF
  IUnknown *v17; // [rsp+50h] [rbp-19h] BYREF
  void *ppv; // [rsp+58h] [rbp-11h] BYREF
  IUnknown *ppunk; // [rsp+60h] [rbp-9h] BYREF
  __int64 v20; // [rsp+68h] [rbp-1h] BYREF
  __int128 v21; // [rsp+70h] [rbp+7h] BYREF
  __int64 v22; // [rsp+80h] [rbp+17h] BYREF
  GUID fmtid; // [rsp+88h] [rbp+1Fh] BYREF
  int v24; // [rsp+98h] [rbp+2Fh]
  int v25; // [rsp+9Ch] [rbp+33h]

  v1 = (int **)(a1 + 136);
  if ( !(unsigned int)sub_1800E0648(a1 + 136, 10LL) )
    return (unsigned int)-2147024882;
  v3 = SHBindToObject(0LL, *(LPCITEMIDLIST *)(a1 + 80), 0LL, &stru_1805F47A8, &ppv);
  if ( v3 >= 0 )
  {
    v15 = 0;
    v4 = 0LL;
    punk = 0LL;
    v5 = *(void **)(a1 + 88);
    v17 = 0LL;
    if ( v5 )
    {
      sub_180511A38(v5);
      v4 = v17;
    }
    v6 = *(_QWORD *)(a1 + 112);
    v7 = 0;
    if ( v6 )
    {
      v10 = (*(__int64 (__fastcall **)(__int64, IUnknown *, _QWORD, IUnknown **))(*(_QWORD *)v6 + 24LL))(
              v6,
              v4,
              *(unsigned int *)(a1 + 96),
              &punk);
      goto LABEL_10;
    }
    v3 = sub_1800B2974(a1, ppv, &v15);
    if ( v3 >= 0 || (v3 = sub_1800B2A20(a1, v8, &v15), v3 >= 0) )
    {
LABEL_11:
      if ( punk )
      {
        IUnknown_SetSite(punk, (IUnknown *)((a1 + 8) & ((unsigned __int128)-(__int128)a1 >> 64)));
        v3 = sub_1800B26CC(a1, punk, &v15);
        IUnknown_SetSite(punk, 0LL);
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      sub_1800444F8((__int64 *)&v17);
      if ( !v7 && !*(_DWORD *)(a1 + 104) )
      {
        if ( v3 < 0 )
        {
LABEL_20:
          (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
          return (unsigned int)v3;
        }
        if ( (*(_BYTE *)(a1 + 100) & 1) != 0 && !*(_QWORD *)(a1 + 112) && *v1 )
          sub_1800A6DA0(*v1, (__int64)sub_18001F160, (__int64)ppv);
      }
      if ( v3 >= 0 && !*(_DWORD *)(a1 + 64) )
      {
        if ( *(_DWORD *)(a1 + 104) )
        {
          v11 = (int *)v15;
          v12 = 1027;
        }
        else
        {
          v11 = *v1;
          v12 = 1026;
        }
        SendMessageW(*(HWND *)(a1 + 72), v12, 0LL, (LPARAM)v11);
      }
      goto LABEL_20;
    }
    if ( (**(int (__fastcall ***)(void *, const IID *, __int64 *))ppv)(ppv, &stru_1805FCBF8, &v20) < 0 )
    {
      v9 = *(unsigned int *)(a1 + 96);
      LODWORD(v9) = v9 | 0x8000;
      v10 = (*(__int64 (__fastcall **)(void *, _QWORD, __int64, IUnknown **))(*(_QWORD *)ppv + 32LL))(
              ppv,
              0LL,
              v9,
              &punk);
LABEL_10:
      v3 = v10;
      goto LABEL_11;
    }
    ppunk = 0LL;
    v7 = 1;
    v21 = 0LL;
    v22 = 0LL;
    if ( (int)sub_18031F190(v17, &v21) >= 0 )
    {
      IUnknown_Set(&ppunk, v17);
      v3 = 0;
    }
    else
    {
      v24 = 10;
      v25 = 1;
      fmtid = rpkey.fmtid;
      v3 = CreateSortColumnArray(0LL, &fmtid, 1LL, &stru_1805F6188, (char *)&v21 + 8);
      if ( v3 < 0 )
      {
LABEL_38:
        sub_1800444F8((__int64 *)&ppunk);
        sub_1800444F8((__int64 *)&v21 + 1);
        sub_1800444F8(&v22);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
        goto LABEL_11;
      }
      v3 = sub_18031F020(v17, &v21, &ppunk);
    }
    if ( v3 >= 0 )
    {
      v14 = *(unsigned int *)(a1 + 96);
      LODWORD(v14) = v14 | 0x8000;
      v3 = (*(__int64 (__fastcall **)(__int64, _QWORD, IUnknown *, __int64, _QWORD, IUnknown **))(*(_QWORD *)v20 + 216LL))(
             v20,
             0LL,
             ppunk,
             v14,
             0LL,
             &punk);
      if ( v3 == 1 && (*(_DWORD *)(a1 + 96) & 0x2000) != 0 )
      {
        v15 = 1;
        v3 = 0;
      }
    }
    goto LABEL_38;
  }
  return (unsigned int)v3;
}
