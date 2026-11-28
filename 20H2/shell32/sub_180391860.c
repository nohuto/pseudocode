/*
 * XREFs of sub_180391860 @ 0x180391860
 * Callers:
 *     sub_180393FBC @ 0x180393FBC (sub_180393FBC.c)
 *     sub_18039907C @ 0x18039907C (sub_18039907C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801D9B68 @ 0x1801D9B68 (sub_1801D9B68.c)
 *     sub_1801D9BC8 @ 0x1801D9BC8 (sub_1801D9BC8.c)
 *     sub_180245EF0 @ 0x180245EF0 (sub_180245EF0.c)
 *     sub_1803214A0 @ 0x1803214A0 (sub_1803214A0.c)
 *     sub_18039A094 @ 0x18039A094 (sub_18039A094.c)
 */

__int64 __fastcall sub_180391860(__int64 a1, __int64 a2, int a3, _QWORD *a4)
{
  int v5; // ebx
  IStream *v6; // r13
  int v7; // eax
  unsigned int v8; // r15d
  int v9; // r13d
  int v10; // eax
  int v11; // eax
  int v12; // eax
  HRESULT v13; // eax
  __int64 v14; // r15
  int v15; // eax
  int v16; // eax
  __int64 v17; // rcx
  IStream *v18; // r15
  int v19; // eax
  _QWORD *v20; // rcx
  unsigned __int16 v21; // dx
  _QWORD *v22; // rcx
  unsigned __int16 v23; // dx
  int ppv; // [rsp+20h] [rbp-60h]
  LPVOID pv; // [rsp+38h] [rbp-48h] BYREF
  IStream *v28; // [rsp+40h] [rbp-40h] BYREF
  __int64 v29; // [rsp+48h] [rbp-38h] BYREF
  __int64 v30; // [rsp+50h] [rbp-30h] BYREF
  LPVOID v31; // [rsp+58h] [rbp-28h] BYREF
  int v32; // [rsp+60h] [rbp-20h] BYREF
  __int64 v33; // [rsp+68h] [rbp-18h]
  int v34; // [rsp+70h] [rbp-10h] BYREF
  unsigned int v35; // [rsp+74h] [rbp-Ch] BYREF

  *a4 = 0LL;
  v29 = a1;
  v34 = a3;
  v5 = -2147024882;
  v28 = SHCreateMemStream(0LL, 0);
  v6 = v28;
  if ( v28 )
  {
    v7 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)a2 + 24LL))(a2, &v35);
    v5 = v7;
    if ( v7 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
      sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x83u, (__int64)&unk_180638AE0, v7);
    v8 = 0;
    if ( v5 < 0 )
      goto LABEL_59;
    v9 = v34;
    do
    {
      if ( v8 >= v35 )
        break;
      v10 = (*(__int64 (__fastcall **)(__int64, _QWORD, const IID *, LPVOID *, int))(*(_QWORD *)a2 + 32LL))(
              a2,
              v8,
              &stru_180605F50,
              &pv,
              ppv);
      v5 = v10;
      if ( v10 < 0 )
      {
        if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        {
          ppv = v10;
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x85u, (__int64)&unk_180638AE0, v8);
        }
      }
      else
      {
        v11 = (*(__int64 (__fastcall **)(LPVOID, bool))(*(_QWORD *)pv + 144LL))(pv, v9 == 1);
        v5 = v11;
        if ( v11 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        {
          ppv = v11;
          sub_1801D9BC8(*((_QWORD *)off_1806D3008 + 12), 0x84u, (__int64)&unk_180638AE0, v8);
        }
        (*(void (__fastcall **)(LPVOID))(*(_QWORD *)pv + 16LL))(pv);
      }
      ++v8;
    }
    while ( v5 >= 0 );
    v6 = v28;
    if ( v5 < 0 )
      goto LABEL_59;
    v12 = (**(__int64 (__fastcall ***)(__int64, const IID *, IStream **))a2)(a2, &stru_1805FFB48, &v28);
    v5 = v12;
    if ( v12 < 0 )
    {
      if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
        sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x8Du, (__int64)&unk_180638AE0, v12);
      goto LABEL_59;
    }
    v13 = ((__int64 (__fastcall *)(IStream *, IStream *, __int64))v28->lpVtbl->SetSize)(v28, v6, 1LL);
    v5 = v13;
    if ( v13 < 0 )
    {
      v22 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
        goto LABEL_55;
      v23 = 140;
    }
    else
    {
      v13 = CoCreateInstance(&stru_1806020F0, 0LL, 1u, &stru_180638AD0, &v31);
      v5 = v13;
      if ( v13 >= 0 )
      {
        v14 = v29;
        v15 = (*(__int64 (__fastcall **)(LPVOID, __int64, void *, __int64 *))(*(_QWORD *)v31 + 40LL))(
                v31,
                v29,
                &unk_180638A50,
                &v30);
        v5 = v15;
        if ( v15 < 0 )
        {
          if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
            sub_18039A094(*((_QWORD *)off_1806D3008 + 12), 138LL, &unk_180638AE0, v14, v15);
          goto LABEL_47;
        }
        v16 = sub_1803214A0(v6, (__int64)&v34, &v29);
        v5 = v16;
        if ( v16 < 0 )
        {
          v20 = off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
            goto LABEL_43;
          v21 = 137;
        }
        else
        {
          v32 = v34;
          v33 = v29;
          v16 = (*(__int64 (__fastcall **)(__int64, int *, LPVOID *))(*(_QWORD *)v30 + 80LL))(v30, &v32, &pv);
          v5 = v16;
          if ( v16 >= 0 )
          {
            v18 = SHCreateMemStream(*((const BYTE **)pv + 1), *(_DWORD *)pv);
            if ( v18 )
            {
              v19 = sub_180245EF0(v17, (__int64)v18, *(_DWORD *)pv, a4);
              v5 = v19;
              if ( v19 < 0 && off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x86u, (__int64)&unk_180638AE0, v19);
              ((void (__fastcall *)(IStream *))v18->lpVtbl->Release)(v18);
            }
            else
            {
              v5 = -2147024882;
              if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
                sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x87u, (__int64)&unk_180638AE0, -2147024882);
            }
            CoTaskMemFree(*((LPVOID *)pv + 1));
            CoTaskMemFree(pv);
            goto LABEL_43;
          }
          v20 = off_1806D3008;
          if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
          {
LABEL_43:
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v30 + 16LL))(v30);
LABEL_47:
            (*(void (__fastcall **)(LPVOID))(*(_QWORD *)v31 + 16LL))(v31);
LABEL_55:
            ((void (__fastcall *)(IStream *))v28->lpVtbl->Release)(v28);
LABEL_59:
            ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
            return (unsigned int)v5;
          }
          v21 = 136;
        }
        sub_1801D9B68(v20[12], v21, (__int64)&unk_180638AE0, v16);
        goto LABEL_43;
      }
      v22 = off_1806D3008;
      if ( off_1806D3008 == (_UNKNOWN *)&off_1806D3008 || (*((_BYTE *)off_1806D3008 + 108) & 4) == 0 )
        goto LABEL_55;
      v23 = 139;
    }
    sub_1801D9B68(v22[12], v23, (__int64)&unk_180638AE0, v13);
    goto LABEL_55;
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 108) & 4) != 0 )
    sub_1801D9B68(*((_QWORD *)off_1806D3008 + 12), 0x8Eu, (__int64)&unk_180638AE0, -2147024882);
  return (unsigned int)v5;
}
