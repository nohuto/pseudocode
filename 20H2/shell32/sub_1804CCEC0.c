/*
 * XREFs of sub_1804CCEC0 @ 0x1804CCEC0
 * Callers:
 *     sub_1804CCEC0 @ 0x1804CCEC0 (sub_1804CCEC0.c)
 *     sub_1804D0710 @ 0x1804D0710 (sub_1804D0710.c)
 * Callees:
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801B1E74 @ 0x1801B1E74 (sub_1801B1E74.c)
 *     sub_1804CCEC0 @ 0x1804CCEC0 (sub_1804CCEC0.c)
 *     sub_1804D0EEC @ 0x1804D0EEC (sub_1804D0EEC.c)
 *     sub_1804D1828 @ 0x1804D1828 (sub_1804D1828.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804CCEC0(
        IStream *a1,
        __int64 a2,
        __int64 a3,
        int (__fastcall ***a4)(_QWORD, _QWORD, __int64 *),
        char a5)
{
  int v5; // esi
  int v8; // ebx
  __int64 result; // rax
  __int64 v10; // r13
  __int64 v11; // r14
  __int64 v12; // rdi
  _QWORD *v13; // rcx
  __int64 v14; // rax
  __int64 v15; // rax
  SAFEARRAY **v16; // rsi
  __int64 v17; // r8
  unsigned __int16 v18; // ax
  __int64 v19; // rdx
  unsigned int v20; // eax
  __int64 v22; // [rsp+38h] [rbp-40h]
  VARIANTARG pvarg; // [rsp+40h] [rbp-38h] BYREF
  __int64 v24; // [rsp+58h] [rbp-20h] BYREF
  __int64 v25; // [rsp+60h] [rbp-18h] BYREF

  v5 = (int)a4;
  v22 = a3;
  if ( !a1 || !a2 || !a3 || !a4 )
    return 2147942487LL;
  v8 = 0;
  if ( a5 )
  {
    result = ((__int64 (__fastcall *)(IStream *, __int64 *, __int64, _QWORD))a1->lpVtbl->Read)(a1, &v24, 4LL, 0LL);
    v8 = result;
    if ( (int)result < 0 )
      return result;
    if ( (unsigned int)v24 > 0x301 )
      return 2147500037LL;
    a3 = v22;
  }
  v25 = 0LL;
  v24 = 0LL;
  if ( !*(_QWORD *)(a2 + 16) )
    goto LABEL_69;
  v10 = 0LL;
  v11 = 0LL;
  v12 = a2;
  while ( 1 )
  {
    v13 = *(_QWORD **)(v12 + 24);
    if ( !v13 )
      break;
    v14 = *v13 - 0x11D325952A6E293DLL;
    if ( *v13 == 0x11D325952A6E293DLL )
      v14 = v13[1] + 0x71B686B03FFFB34ALL;
    if ( v14 )
      break;
    v15 = (*(__int64 (__fastcall **)(_QWORD *, _QWORD, __int64, __int64))(v12 + 16))(v13, 0LL, a3, 8LL);
    if ( !v15 )
    {
      v8 = -2147467259;
      goto LABEL_69;
    }
    v8 = sub_1804CCEC0((_DWORD)a1, v15, *(_DWORD *)(v12 + 32) + (int)v22, v5, 0);
    if ( v8 < 0 )
      goto LABEL_69;
LABEL_62:
    ++v10;
    v11 = 48 * v10;
    v12 = 48 * v10 + a2;
    if ( !*(_QWORD *)(v12 + 16) )
      goto LABEL_69;
    a3 = v22;
  }
  if ( !*(_QWORD *)v12 )
    goto LABEL_62;
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  v16 = (SAFEARRAY **)(a3 + *(_QWORD *)(v12 + 32));
  v17 = *(unsigned int *)(v12 + 40);
  if ( (_DWORD)v17 )
  {
    v18 = *(_WORD *)(v12 + 44);
    if ( v18 > 0xDu )
    {
      if ( v18 < 0x10u )
        goto LABEL_30;
      if ( v18 <= 0x17u || v18 == 72 )
      {
LABEL_48:
        v8 = ((__int64 (__fastcall *)(IStream *, SAFEARRAY **, __int64, _QWORD))a1->lpVtbl->Read)(a1, v16, v17, 0LL);
        if ( v8 < 0 )
          goto LABEL_66;
        goto LABEL_49;
      }
      if ( v18 != 4095 )
      {
        if ( v18 != 8209 || !*v16 )
          goto LABEL_30;
        SafeArrayDestroy(*v16);
LABEL_38:
        *v16 = 0LL;
        goto LABEL_30;
      }
    }
    else
    {
      if ( v18 == 13 )
      {
LABEL_36:
        if ( !*v16 )
          goto LABEL_30;
        (*(void (__fastcall **)(SAFEARRAY *, _QWORD, __int64, __int64))(*(_QWORD *)&(*v16)->cDims + 16LL))(
          *v16,
          0LL,
          v17,
          8LL);
        goto LABEL_38;
      }
      if ( v18 < 2u )
        goto LABEL_30;
      if ( v18 <= 3u )
        goto LABEL_48;
      if ( v18 <= 4u )
        goto LABEL_30;
      if ( v18 <= 7u )
        goto LABEL_48;
      if ( v18 != 8 )
      {
        if ( v18 != 9 )
        {
          if ( v18 == 11 )
            goto LABEL_48;
          goto LABEL_30;
        }
        goto LABEL_36;
      }
    }
    if ( !*v16 )
      goto LABEL_30;
    SysFreeString(&(*v16)->cDims);
    goto LABEL_38;
  }
LABEL_30:
  v8 = sub_1804D1828(&pvarg, a1);
  if ( v8 < 0 )
    goto LABEL_66;
  if ( *(_WORD *)(v12 + 44) == 13 && ((pvarg.vt - 9) & 0xFFFB) == 0 )
  {
    if ( pvarg.llVal )
    {
      v19 = *(_QWORD *)(v12 + 24);
      if ( v19 )
      {
        (**(void (__fastcall ***)(LONGLONG, __int64, SAFEARRAY **))pvarg.llVal)(pvarg.llVal, v19, v16);
LABEL_49:
        if ( pvarg.vt == 4095 )
          pvarg.vt = 8;
        goto LABEL_51;
      }
    }
  }
  v20 = *(_DWORD *)(v12 + 40);
  if ( v20 )
  {
    memcpy(v16, &pvarg.decVal.8, v20);
    pvarg.vt = 0;
    pvarg.bVal = 0;
LABEL_51:
    VariantClear(&pvarg);
    v5 = (int)a4;
    goto LABEL_62;
  }
  if ( *(_QWORD *)(v11 + a2 + 24) == v24 )
  {
    v5 = (int)a4;
  }
  else
  {
    sub_1801B1E74(&v25);
    v5 = (int)a4;
    if ( (**a4)(a4, *(_QWORD *)(v12 + 24), &v25) < 0 )
      goto LABEL_65;
    v24 = *(_QWORD *)(v12 + 24);
  }
  if ( (int)sub_1804D0EEC(v25, *(unsigned int *)(v12 + 8), &pvarg) >= 0 )
  {
    if ( pvarg.vt == 4095 )
      pvarg.vt = 8;
    VariantClear(&pvarg);
    goto LABEL_62;
  }
LABEL_65:
  v8 = -2147467259;
LABEL_66:
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
LABEL_69:
  sub_1800E2310(&v25);
  return (unsigned int)v8;
}
