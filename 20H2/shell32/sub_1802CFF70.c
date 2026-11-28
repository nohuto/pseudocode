/*
 * XREFs of sub_1802CFF70 @ 0x1802CFF70
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C6D0 @ 0x18000C6D0 (sub_18000C6D0.c)
 *     sub_18000CB60 @ 0x18000CB60 (sub_18000CB60.c)
 *     sub_18000CB84 @ 0x18000CB84 (sub_18000CB84.c)
 *     sub_18000CD78 @ 0x18000CD78 (sub_18000CD78.c)
 *     sub_18000CDD4 @ 0x18000CDD4 (sub_18000CDD4.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802CEC50 @ 0x1802CEC50 (sub_1802CEC50.c)
 *     sub_1802CECD4 @ 0x1802CECD4 (sub_1802CECD4.c)
 *     sub_1802CF48C @ 0x1802CF48C (sub_1802CF48C.c)
 *     sub_1802CF7E8 @ 0x1802CF7E8 (sub_1802CF7E8.c)
 *     sub_1802D0370 @ 0x1802D0370 (sub_1802D0370.c)
 *     sub_1802D11D4 @ 0x1802D11D4 (sub_1802D11D4.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1802CFF70(__int64 a1, unsigned int a2, unsigned int a3, unsigned int a4)
{
  __int64 v8; // rcx
  int v9; // ebx
  __int64 v11; // rbp
  int v12; // ebx
  int v13; // eax
  int v14; // ebx
  int v15; // eax
  __int64 v16; // rax
  __int64 v17; // rsi
  int v18; // eax
  int v19; // ecx
  int v20; // ebx
  int v21; // eax
  int v22; // eax
  __int64 v23; // rcx
  __int64 v24; // rdx
  __int64 v25; // rcx
  __int64 v26; // [rsp+38h] [rbp-70h]
  __int64 v27; // [rsp+40h] [rbp-68h]
  __int64 v28; // [rsp+60h] [rbp-48h] BYREF
  int v29; // [rsp+68h] [rbp-40h]
  unsigned int v30[8]; // [rsp+70h] [rbp-38h] BYREF

  v9 = sub_18000CE30(a1);
  if ( v9 >= 0 )
  {
    if ( *(_DWORD *)(v8 + 128) )
      return 2147745793LL;
    v11 = *(_QWORD *)(v8 + 112);
    if ( !v11 )
      v11 = *(_QWORD *)(v8 + 104);
    if ( a3 )
    {
      if ( !a2 )
      {
        v14 = sub_18000CD78(v11);
        v15 = sub_18000CDD4(v11);
        a2 = MulDiv(v15, a3, v14);
      }
    }
    else
    {
      v12 = sub_18000CDD4(v11);
      v13 = sub_18000CD78(v11);
      a3 = MulDiv(v13, a2, v12);
    }
    if ( a2 <= 1 )
      a2 = 1;
    if ( a3 <= 1 )
      a3 = 1;
    v16 = GdipAlloc(24LL);
    v28 = v16;
    if ( v16 )
      v17 = sub_1802CEC50(v16, a2, a3);
    else
      v17 = 0LL;
    if ( !v17 )
    {
      v9 = -2147024882;
      goto LABEL_32;
    }
    sub_1802CECD4((__int64)&v28, v17);
    v18 = GdipSetInterpolationMode(v28, a4);
    v19 = v29;
    if ( v18 )
      v19 = v18;
    v29 = v19;
    v20 = sub_18000CD78(v11);
    v21 = sub_18000CDD4(v11);
    v30[0] = 0;
    v30[1] = 0;
    v30[2] = a2;
    v30[3] = a3;
    if ( (unsigned int)sub_18000CB84((__int64)&v28, v11, v30, 0, 0, v21, v20, v26, v27, (__int64)sub_18000CB60, a1) )
    {
      v9 = -2147467259;
    }
    else
    {
      v9 = 0;
      if ( !(unsigned int)sub_18000CB60(a1) )
      {
        sub_1802CF7E8(v11);
        sub_1802CF48C(v11);
        v22 = GdipBitmapSetResolution(*(_QWORD *)(v17 + 8));
        if ( v22 )
          *(_DWORD *)(v17 + 16) = v22;
        v24 = *(_QWORD *)(a1 + 112);
        if ( !v24 )
          v24 = *(_QWORD *)(a1 + 104);
        sub_1802D0370(v23, v24, v17);
        sub_1802D11D4(a1, v17);
        *(_DWORD *)(a1 + 124) = 1;
        goto LABEL_30;
      }
      v9 = -2147467260;
    }
    (**(void (__fastcall ***)(__int64, __int64))v17)(v17, 1LL);
LABEL_30:
    GdipDeleteGraphics(v28);
  }
LABEL_32:
  v25 = *(_QWORD *)(a1 + 72);
  if ( v25 )
    sub_18000C6D0(v25);
  return (unsigned int)v9;
}
