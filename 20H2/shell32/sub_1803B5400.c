/*
 * XREFs of sub_1803B5400 @ 0x1803B5400
 * Callers:
 *     <none>
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     SHGetTemporaryPropertyForItem @ 0x1800D1DF0 (SHGetTemporaryPropertyForItem.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcmp @ 0x18012D8CB (memcmp.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B5A60 @ 0x1803B5A60 (sub_1803B5A60.c)
 *     sub_1803E8D74 @ 0x1803E8D74 (sub_1803E8D74.c)
 */

// Hidden C++ exception states: #wind=13
__int64 __fastcall sub_1803B5400(__int64 a1, __int64 a2, _DWORD *a3, _DWORD *a4)
{
  _QWORD *v8; // rdi
  __int64 v9; // rax
  __int64 v10; // rax
  __int64 v11; // rax
  __int64 v12; // rax
  __int64 v13; // rax
  __int64 v14; // rax
  __int64 v15; // rax
  LPVOID v16; // rax
  __int64 v17; // rdi
  int v18; // ebx
  int v19; // ecx
  IShellItem *v20; // rbx
  LARGE_INTEGER hVal; // rax
  LARGE_INTEGER v22; // rax
  LARGE_INTEGER v23; // rax
  __int64 v24; // rcx
  LARGE_INTEGER v25; // rax
  void *v26; // xmm1_8
  __int64 v28; // [rsp+30h] [rbp-D0h] BYREF
  int v29; // [rsp+38h] [rbp-C8h]
  int v30; // [rsp+3Ch] [rbp-C4h]
  int v31; // [rsp+40h] [rbp-C0h]
  int v32; // [rsp+44h] [rbp-BCh]
  int v33; // [rsp+48h] [rbp-B8h]
  int v34; // [rsp+4Ch] [rbp-B4h]
  PROPVARIANT pvar; // [rsp+50h] [rbp-B0h] BYREF
  PROPVARIANT v36; // [rsp+68h] [rbp-98h] BYREF
  PROPVARIANT v37; // [rsp+80h] [rbp-80h] BYREF
  PROPVARIANT ppropvar; // [rsp+98h] [rbp-68h] BYREF
  IShellItem *v39; // [rsp+B0h] [rbp-50h] BYREF
  __int64 v40; // [rsp+B8h] [rbp-48h] BYREF
  IShellItem *psi; // [rsp+C0h] [rbp-40h] BYREF
  LPVOID v42; // [rsp+C8h] [rbp-38h] BYREF
  __int64 v43; // [rsp+D0h] [rbp-30h] BYREF
  LPVOID pv[2]; // [rsp+E0h] [rbp-20h] BYREF
  _QWORD v45[12]; // [rsp+F0h] [rbp-10h] BYREF

  v8 = (_QWORD *)(a2 + 12);
  v9 = *(_QWORD *)(a2 + 12) - 83LL;
  if ( *(_QWORD *)(a2 + 12) == 83LL )
    v9 = *(_QWORD *)(a2 + 20);
  if ( !v9 )
    goto LABEL_30;
  v10 = *v8 - 72LL;
  if ( *v8 == 72LL )
    v10 = *(_QWORD *)(a2 + 20);
  if ( !v10 )
    goto LABEL_30;
  v11 = *v8 - 73LL;
  if ( *v8 == 73LL )
    v11 = *(_QWORD *)(a2 + 20);
  if ( !v11 )
    goto LABEL_30;
  v12 = *v8 - 16LL;
  if ( *v8 == 16LL )
    v12 = *(_QWORD *)(a2 + 20);
  if ( !v12 )
    goto LABEL_30;
  v13 = *v8 - 20LL;
  if ( *v8 == 20LL )
    v13 = *(_QWORD *)(a2 + 20);
  if ( !v13 )
    goto LABEL_30;
  v14 = *v8 - 22LL;
  if ( *v8 == 22LL )
    v14 = *(_QWORD *)(a2 + 20);
  if ( !v14 )
    goto LABEL_30;
  v15 = *v8 - 24LL;
  if ( *v8 == 24LL )
    v15 = *(_QWORD *)(a2 + 20);
  if ( v15 )
  {
    v40 = 0LL;
    v16 = sub_180040F50(0x1A8uLL);
    v42 = v16;
    if ( v16 )
      v17 = sub_1803E8D74(v16);
    else
      v17 = 0LL;
    v40 = v17;
    if ( v17 )
      v18 = (*(__int64 (__fastcall **)(__int64, __int64, _DWORD *, _DWORD *, __int64))(*(_QWORD *)v17 + 8LL))(
              v17,
              a2,
              a3,
              a4,
              a1 + 24);
    else
      v18 = -2147024882;
    if ( v17 )
      (**(void (__fastcall ***)(__int64, __int64))v17)(v17, 1LL);
  }
  else
  {
LABEL_30:
    v19 = 0;
    v29 = 0;
    v34 = 0;
    v28 = *(_QWORD *)(a2 + 80);
    v31 = *(_DWORD *)(a2 + 28);
    v32 = *(_DWORD *)(a2 + 32);
    v33 = *(_DWORD *)(a2 + 36);
    v30 = *(_DWORD *)(a2 + 4);
    if ( (*(_BYTE *)a2 & 8) != 0 )
    {
      v19 = 1;
      v29 = 1;
    }
    if ( (*(_BYTE *)a2 & 0x20) != 0 )
    {
      v19 |= 2u;
      v29 = v19;
    }
    if ( (*(_BYTE *)a2 & 0x14) != 0 )
      v29 = v19 | 4;
    memset(v45, 0, sizeof(v45));
    psi = 0LL;
    v18 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, IShellItem **))(a2 + 40))(
            *(_QWORD *)(a2 + 40),
            &stru_1805F4700,
            &psi);
    if ( v18 >= 0 )
    {
      v39 = 0LL;
      v18 = (***(__int64 (__fastcall ****)(_QWORD, const IID *, IShellItem **))(a2 + 48))(
              *(_QWORD *)(a2 + 48),
              &stru_1805F4700,
              &v39);
      if ( v18 >= 0 )
      {
        v20 = psi;
        v45[0] = psi;
        v45[6] = v39;
        LODWORD(v45[5]) = 2 - (memcmp(v8, &qword_180601540, 0x10uLL) != 0);
        LODWORD(v45[11]) = 2 - (memcmp(v8, &qword_180601530, 0x10uLL) != 0);
        memset(&ppropvar, 0, sizeof(ppropvar));
        memset(&v37, 0, sizeof(v37));
        memset(&v36, 0, sizeof(v36));
        memset(&pvar, 0, sizeof(pvar));
        if ( SHGetTemporaryPropertyForItem(v20, &stru_180602CC0, &ppropvar) >= 0 )
        {
          hVal = (LARGE_INTEGER)v45[4];
          if ( ppropvar.vt == 8 )
            hVal = ppropvar.hVal;
          v45[4] = hVal.QuadPart;
        }
        if ( SHGetTemporaryPropertyForItem(psi, &stru_180602CD8, &v37) >= 0 )
        {
          v22 = (LARGE_INTEGER)v45[3];
          if ( v37.vt == 8 )
            v22 = v37.hVal;
          v45[3] = v22.QuadPart;
        }
        if ( SHGetTemporaryPropertyForItem(v39, &stru_180602CC0, &v36) >= 0 )
        {
          v23 = (LARGE_INTEGER)v45[10];
          if ( v36.vt == 8 )
            v23 = v36.hVal;
          v45[10] = v23.QuadPart;
        }
        if ( SHGetTemporaryPropertyForItem(v39, &stru_180602CD8, &pvar) >= 0 )
        {
          v25 = (LARGE_INTEGER)v45[9];
          if ( pvar.vt == 8 )
            v25 = pvar.hVal;
          v45[9] = v25.QuadPart;
        }
        v43 = 0LL;
        v40 = 0LL;
        v18 = sub_1803B5A60(v24, v45, &v40);
        if ( v18 >= 0 )
        {
          v42 = 0LL;
          v18 = (*(__int64 (__fastcall **)(__int64, __int64 *, __int64, __int64 *, LPVOID *))(*(_QWORD *)a1 + 32LL))(
                  a1,
                  &v28,
                  v40,
                  &v43,
                  &v42);
          if ( v18 >= 0 )
          {
            switch ( (_DWORD)v43 )
            {
              case 0x80000000:
                *a3 = 4;
                break;
              case 0x80000001:
                *a3 = 1;
                break;
              case 0:
                *(_OWORD *)pv = 0LL;
                v18 = (*(__int64 (__fastcall **)(LPVOID, _QWORD, LPVOID *))(*(_QWORD *)v42 + 32LL))(v42, 0LL, pv);
                if ( v18 >= 0 )
                  *a3 = LODWORD(pv[1]) != 0;
                v26 = pv[0];
                *(_OWORD *)pv = 0LL;
                CoTaskMemFree(v26);
                break;
            }
            if ( v18 >= 0 && a4 )
              *a4 = HIDWORD(v43);
          }
          if ( v42 )
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v42 + 16LL))(v42);
        }
        sub_1800E2310(&v40);
        PropVariantClear(&pvar);
        PropVariantClear(&v36);
        PropVariantClear(&v37);
        PropVariantClear(&ppropvar);
      }
      sub_1800E2310((__int64 *)&v39);
    }
    sub_1800E2310((__int64 *)&psi);
  }
  return (unsigned int)v18;
}
