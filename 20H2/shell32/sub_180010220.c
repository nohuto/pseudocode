/*
 * XREFs of sub_180010220 @ 0x180010220
 * Callers:
 *     sub_18000F680 @ 0x18000F680 (sub_18000F680.c)
 * Callees:
 *     sub_18001086C @ 0x18001086C (sub_18001086C.c)
 *     sub_180010AD0 @ 0x180010AD0 (sub_180010AD0.c)
 *     sub_180010DB8 @ 0x180010DB8 (sub_180010DB8.c)
 *     sub_180010E24 @ 0x180010E24 (sub_180010E24.c)
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801DF844 @ 0x1801DF844 (sub_1801DF844.c)
 */

int __fastcall sub_180010220(_QWORD *a1)
{
  HANDLE v2; // rdi
  LPCITEMIDLIST **v3; // rbx
  DWORD v4; // eax
  int result; // eax
  char v6; // si
  char v7; // r12
  int v8; // eax
  __int64 v9; // rcx
  LPCITEMIDLIST *v10; // rdi
  __int64 v11; // rsi
  __int64 v12; // r12
  HRESULT v13; // r14d
  _QWORD *v14; // rsi
  char v15; // al
  _QWORD *v16; // r13
  int v17; // r14d
  HRESULT v18; // r14d
  signed int LastError; // eax
  char v20; // [rsp+38h] [rbp-49h]
  char v21; // [rsp+39h] [rbp-48h]
  void *v22; // [rsp+40h] [rbp-41h] BYREF
  void *ppv; // [rsp+48h] [rbp-39h] BYREF
  __int64 v24; // [rsp+50h] [rbp-31h]
  int v25; // [rsp+58h] [rbp-29h] BYREF
  HANDLE v26; // [rsp+60h] [rbp-21h]
  _QWORD *v27; // [rsp+68h] [rbp-19h] BYREF
  __int64 v28; // [rsp+70h] [rbp-11h]
  __int64 v29; // [rsp+78h] [rbp-9h]
  __int64 v30; // [rsp+80h] [rbp-1h]
  DWORD v31; // [rsp+88h] [rbp+7h] BYREF
  HANDLE v32; // [rsp+90h] [rbp+Fh]
  _BYTE v33[16]; // [rsp+98h] [rbp+17h] BYREF

  do
  {
    v26 = (HANDLE)a1[22];
    v2 = v26;
    v3 = 0LL;
    v4 = WaitForSingleObjectEx(v26, 0x1F4u, 0);
    v32 = v2;
    v31 = v4;
    result = sub_180010AD0(&v31);
    v21 = result;
    v6 = result;
    if ( !(_BYTE)result || (v3 = (LPCITEMIDLIST **)a1[18], a1[18] = 0LL, !v3) || (v7 = 1, !v3[1]) )
      v7 = 0;
    v20 = v7;
    if ( !v7 )
      goto LABEL_31;
    v27 = 0LL;
    v28 = 0LL;
    v29 = 0LL;
    v30 = 0LL;
    v8 = sub_18001086C(a1, &v27);
    v9 = 0LL;
    if ( v8 >= 0 )
      v9 = v28;
    if ( !v9 )
      goto LABEL_30;
    v10 = *v3;
    v11 = (__int64)&(*v3)[(_QWORD)v3[1]];
    v24 = v11;
    if ( v10 == (LPCITEMIDLIST *)v11 )
      goto LABEL_29;
    v12 = v28;
    do
    {
      if ( !*v10 )
        goto LABEL_27;
      ppv = 0LL;
      sub_18001DEC0(&ppv);
      if ( SHCreateItemFromIDList(*v10, &stru_1805F46A0, &ppv) < 0 )
        goto LABEL_26;
      v22 = 0LL;
      sub_18001D3AC(&v22);
      v13 = PSCreateMemoryPropertyStore(&stru_1805F4710, &v22);
      if ( v13 < 0 )
        goto LABEL_25;
      v14 = v27;
      v15 = 0;
      v16 = &v27[v12];
      if ( v27 == v16 )
        goto LABEL_22;
      while ( (*(int (__fastcall **)(_QWORD, _BYTE *))(*(_QWORD *)*v14 + 24LL))(*v14, v33) < 0 )
      {
LABEL_20:
        if ( ++v14 == v16 )
        {
          v15 = 0;
          goto LABEL_22;
        }
      }
      v17 = (*(__int64 (__fastcall **)(_QWORD, void *, void *))(*(_QWORD *)*v14 + 56LL))(*v14, ppv, v22);
      if ( v17 < 0 )
      {
        v18 = (*(__int64 (__fastcall **)(void *, int *))(*(_QWORD *)v22 + 24LL))(v22, &v25);
        if ( v18 < 0 )
          goto LABEL_24;
        if ( v25 )
        {
          sub_18001D3AC(&v22);
          v18 = PSCreateMemoryPropertyStore(&stru_1805F4710, &v22);
        }
        if ( v18 < 0 )
          goto LABEL_24;
        goto LABEL_20;
      }
      (*(void (__fastcall **)(_QWORD *, _BYTE *, void *, _QWORD, void *))(a1[1] + 32LL))(a1 + 1, v33, ppv, 0LL, v22);
      v15 = 1;
LABEL_22:
      if ( !v15 )
        (*(void (__fastcall **)(_QWORD *, const IID *, void *, _QWORD, void *))(a1[1] + 32LL))(
          a1 + 1,
          &stru_180602260,
          ppv,
          0LL,
          v22);
LABEL_24:
      v11 = v24;
LABEL_25:
      sub_18001D3AC(&v22);
LABEL_26:
      sub_18001DEC0(&ppv);
LABEL_27:
      ++v10;
    }
    while ( v10 != (LPCITEMIDLIST *)v11 );
    v7 = v20;
LABEL_29:
    v6 = v21;
    v2 = v26;
LABEL_30:
    result = sub_180010E24(&v27);
LABEL_31:
    if ( v3 )
      result = sub_180010DB8(v3);
    if ( v6 )
    {
      result = ReleaseMutex(v2);
      if ( !result )
      {
        LastError = GetLastError();
        if ( LastError > 0 )
          LastError = (unsigned __int16)LastError | 0x80070000;
        sub_1801DF844((unsigned int)LastError);
        __debugbreak();
      }
      v32 = 0LL;
    }
  }
  while ( v7 );
  return result;
}
