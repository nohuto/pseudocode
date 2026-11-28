/*
 * XREFs of sub_1803F7E00 @ 0x1803F7E00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803F6BFC @ 0x1803F6BFC (sub_1803F6BFC.c)
 *     sub_1803F6E2C @ 0x1803F6E2C (sub_1803F6E2C.c)
 *     sub_1803F7CD4 @ 0x1803F7CD4 (sub_1803F7CD4.c)
 *     sub_1803F8934 @ 0x1803F8934 (sub_1803F8934.c)
 *     sub_1803F9218 @ 0x1803F9218 (sub_1803F9218.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_1803F7E00(__int64 a1, __int64 a2, unsigned int a3)
{
  WCHAR *v4; // rbx
  int v5; // r15d
  int v6; // r12d
  __int64 v7; // rsi
  char v8; // al
  const WCHAR *v9; // r8
  LPCWCH v10; // rdi
  bool v11; // zf
  char v12; // r13
  char v13; // cl
  __int64 *v14; // rax
  __int64 v15; // rdi
  __int64 v16; // r12
  char v17; // al
  __int64 bIgnoreCase; // [rsp+20h] [rbp-49h]
  char v20; // [rsp+30h] [rbp-39h]
  int v21; // [rsp+34h] [rbp-35h] BYREF
  __int64 v22; // [rsp+38h] [rbp-31h] BYREF
  unsigned int v23; // [rsp+40h] [rbp-29h]
  __int64 v24; // [rsp+48h] [rbp-21h] BYREF
  char v25; // [rsp+50h] [rbp-19h]
  __int64 v26; // [rsp+58h] [rbp-11h] BYREF
  __int64 v27; // [rsp+60h] [rbp-9h] BYREF
  int v28; // [rsp+68h] [rbp-1h] BYREF
  LPCWCH lpString1; // [rsp+70h] [rbp+7h] BYREF
  __int64 v30; // [rsp+78h] [rbp+Fh] BYREF

  v23 = a3;
  v24 = a2;
  *(_DWORD *)(a1 + 80) = a3;
  v4 = 0LL;
  lpString1 = 0LL;
  v30 = 0LL;
  sub_18001D3AC(&v30);
  CoTaskMemFree(0LL);
  v5 = sub_1803F9218((int)a1 - 8, (unsigned int)&lpString1, (unsigned int)&v21, (unsigned int)&v28, (__int64)&v30);
  if ( v5 < 0 )
  {
    v4 = (WCHAR *)lpString1;
    goto LABEL_44;
  }
  v20 = *(_BYTE *)(a1 + 92);
  v6 = v28;
  v7 = v30;
  if ( !v30 || (v8 = 1, !v28) )
    v8 = 0;
  *(_BYTE *)(a1 + 92) = v8;
  v9 = *(const WCHAR **)(a1 + 120);
  v10 = lpString1;
  if ( !v9 )
  {
    v11 = lpString1 == 0LL;
    goto LABEL_9;
  }
  if ( lpString1 )
  {
    v11 = CompareStringOrdinal(lpString1, -1, v9, -1, 0) == 2;
LABEL_9:
    v12 = 0;
    if ( v11 )
      goto LABEL_11;
  }
  v12 = 1;
LABEL_11:
  CoTaskMemFree(*(LPVOID *)(a1 + 120));
  *(_QWORD *)(a1 + 120) = 0LL;
  lpString1 = 0LL;
  CoTaskMemFree(0LL);
  *(_QWORD *)(a1 + 120) = v10;
  if ( v21 != *(_DWORD *)(a1 + 128) )
    goto LABEL_16;
  if ( v6 != *(_DWORD *)(a1 + 132) )
    goto LABEL_16;
  v13 = v20;
  if ( v20 != *(_BYTE *)(a1 + 92) )
    goto LABEL_16;
  if ( !v12 )
    goto LABEL_40;
  if ( *(_BYTE *)(a1 + 92) )
  {
LABEL_16:
    *(_DWORD *)(a1 + 128) = v21;
    *(_DWORD *)(a1 + 132) = v6;
    if ( !*(_BYTE *)(a1 + 268) && *(_BYTE *)(a1 + 92) )
      *(_BYTE *)(a1 + 268) = 1;
    if ( !(*(unsigned int (__fastcall **)(__int64))(*(_QWORD *)(a1 - 8) + 96LL))(a1 - 8) )
      goto LABEL_39;
    v22 = 0LL;
    v5 = (*(__int64 (__fastcall **)(__int64, int *))(*(_QWORD *)(a1 - 8) + 48LL))(a1 - 8, &v28);
    if ( v5 >= 0 && v28 )
    {
      v14 = sub_1803F6E2C(&v27);
      v15 = 0LL;
      if ( &v26 != v14 )
      {
        v15 = *v14;
        *v14 = 0LL;
      }
      v26 = 0LL;
      v22 = v15;
      sub_18001D3AC(&v26);
      sub_18001D3AC(&v27);
      if ( !v15 )
      {
        v5 = -2147467259;
LABEL_38:
        sub_18001D3AC(&v22);
LABEL_39:
        v13 = v20;
LABEL_40:
        if ( *(_BYTE *)(a1 + 92) )
          goto LABEL_44;
        goto LABEL_41;
      }
      LODWORD(bIgnoreCase) = v6;
      v16 = a1 - 8;
      v5 = sub_1803F7CD4(v15, a1 - 8, *(const WCHAR **)(a1 + 120), v21, bIgnoreCase, v28);
    }
    else
    {
      sub_18001D3AC(&v22);
      v15 = v22;
      v16 = a1 - 8;
    }
    if ( v5 >= 0 )
    {
      if ( !v7 || (v11 = (unsigned __int8)sub_1803F8934(v16, v24, v23, v7) == 0, v17 = 1, v11) )
        v17 = 0;
      *(_BYTE *)(a1 + 136) = v17;
      if ( !*(_BYTE *)(a1 + 269) && v17 )
        *(_BYTE *)(a1 + 269) = 1;
      v24 = v15;
      if ( v15 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 8LL))(v15);
      v25 = v12;
      sub_1803F6BFC((_QWORD *)(a1 + 144), &v24);
    }
    goto LABEL_38;
  }
LABEL_41:
  if ( v13 )
    *(_BYTE *)(a1 + 100) = 0;
LABEL_44:
  sub_18001D3AC(&v30);
  CoTaskMemFree(v4);
  return (unsigned int)v5;
}
