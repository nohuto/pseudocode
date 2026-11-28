/*
 * XREFs of sub_18000C1F0 @ 0x18000C1F0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18000C6D0 @ 0x18000C6D0 (sub_18000C6D0.c)
 *     sub_18000CB60 @ 0x18000CB60 (sub_18000CB60.c)
 *     sub_18000CB84 @ 0x18000CB84 (sub_18000CB84.c)
 *     sub_18000CC24 @ 0x18000CC24 (sub_18000CC24.c)
 *     sub_18000CD78 @ 0x18000CD78 (sub_18000CD78.c)
 *     sub_18000CDD4 @ 0x18000CDD4 (sub_18000CDD4.c)
 *     sub_18000CE30 @ 0x18000CE30 (sub_18000CE30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_18000C1F0(_QWORD *a1, HDC a2, _DWORD *a3)
{
  __int64 v4; // rcx
  int v5; // edi
  int *v6; // r9
  __int64 v7; // rdi
  int v8; // r13d
  int v9; // esi
  int v10; // r14d
  int ImageBounds; // eax
  int v12; // r15d
  int v13; // r12d
  int v14; // edx
  int v15; // r8d
  int v16; // ecx
  DWORD v17; // r14d
  int v18; // eax
  int v19; // esi
  __int64 v20; // rax
  int v22; // eax
  int v23; // [rsp+60h] [rbp-29h]
  _DWORD *v24; // [rsp+68h] [rbp-21h] BYREF
  int v25; // [rsp+70h] [rbp-19h]
  HDC hdc; // [rsp+78h] [rbp-11h]
  _DWORD v27[4]; // [rsp+80h] [rbp-9h] BYREF
  int v28; // [rsp+90h] [rbp+7h] BYREF
  float v29; // [rsp+98h] [rbp+Fh] BYREF
  float v30; // [rsp+9Ch] [rbp+13h]
  int v31; // [rsp+A0h] [rbp+17h]
  int v32; // [rsp+A4h] [rbp+1Bh]

  v24 = a3;
  hdc = a2;
  if ( !a3 )
    return 2147942487LL;
  v5 = sub_18000CE30();
  if ( v5 >= 0 )
  {
    v7 = *(_QWORD *)(v4 + 112);
    if ( !v7 )
      v7 = *(_QWORD *)(v4 + 104);
    if ( v6 )
    {
      v9 = *v6;
      v10 = v6[1];
      v8 = v6[2] - *v6;
      v23 = v6[3] - v10;
    }
    else
    {
      v8 = sub_18000CDD4(v7);
      v23 = sub_18000CD78(v7);
      v9 = 0;
      v10 = 0;
    }
    v32 = 0;
    v31 = 0;
    v30 = 0.0;
    v29 = 0.0;
    ImageBounds = GdipGetImageBounds(*(_QWORD *)(v7 + 8), &v29, &v28);
    if ( ImageBounds )
      *(_DWORD *)(v7 + 16) = ImageBounds;
    v12 = v9;
    v13 = v10;
    if ( !ImageBounds && v28 == 2 )
    {
      v12 = v9 + (int)v29;
      v13 = v10 + (int)v30;
    }
    v14 = v24[1];
    v15 = v24[3] - v14;
    v16 = v24[2] - *v24;
    v27[0] = *v24;
    v27[1] = v14;
    v27[2] = v16;
    v27[3] = v15;
    v17 = SetLayout(hdc, 8u);
    sub_18000CC24(&v24, hdc);
    v18 = GdipSetPageUnit(v24, 2LL);
    v19 = v25;
    if ( v18 )
      v19 = v18;
    v25 = v19;
    v20 = a1[18] - 0x11D30728B96B3CB1LL;
    if ( a1[18] == 0x11D30728B96B3CB1LL )
      v20 = a1[19] - 0x2EF31EF800007B9DLL;
    if ( !v20 )
    {
      v22 = GdipSetInterpolationMode(v24, 6LL);
      if ( v22 )
        v19 = v22;
      v25 = v19;
    }
    if ( (unsigned int)sub_18000CB84((unsigned int)&v24, v7, (unsigned int)v27, v12, v13, v8, v23) )
    {
      v5 = -2147467259;
    }
    else
    {
      v5 = 0;
      if ( (unsigned int)sub_18000CB60(a1) )
        v5 = -2147467260;
    }
    if ( v17 != -1 )
      SetLayout(hdc, v17);
    GdipDeleteGraphics(v24);
  }
  if ( a1[9] )
    sub_18000C6D0();
  return (unsigned int)v5;
}
