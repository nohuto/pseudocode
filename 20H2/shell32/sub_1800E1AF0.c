/*
 * XREFs of sub_1800E1AF0 @ 0x1800E1AF0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800DF168 @ 0x1800DF168 (sub_1800DF168.c)
 *     sub_1800DF1CC @ 0x1800DF1CC (sub_1800DF1CC.c)
 *     SHELL32_CPL_ModifyWowDisplayName_0 @ 0x1800DF2B4 (SHELL32_CPL_ModifyWowDisplayName_0.c)
 *     sub_1800E17B4 @ 0x1800E17B4 (sub_1800E17B4.c)
 *     sub_1800E1D4C @ 0x1800E1D4C (sub_1800E1D4C.c)
 *     sub_1800E1F50 @ 0x1800E1F50 (sub_1800E1F50.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     sub_1800E3F60 @ 0x1800E3F60 (sub_1800E3F60.c)
 *     sub_1800E4080 @ 0x1800E4080 (sub_1800E4080.c)
 *     sub_1800E42AC @ 0x1800E42AC (sub_1800E42AC.c)
 *     SHELL32_CPL_CategoryIdArrayFromVariant_0 @ 0x1800E570C (SHELL32_CPL_CategoryIdArrayFromVariant_0.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1800E1AF0(__int64 a1, __int64 a2, __int64 a3, VARIANTARG *a4)
{
  int v6; // r12d
  int v8; // ebx
  int v9; // r9d
  __int64 v10; // r15
  int v11; // r14d
  __int64 v12; // rax
  __int64 v13; // rax
  int v14; // eax
  _WORD *v15; // rcx
  __int64 v16; // rcx
  __int64 v19; // rax
  __int64 v20; // rax
  __int64 *v21; // r8
  __int64 v22; // rax
  __int64 v23; // rax
  __int64 v24; // rax
  __int64 v25; // rax
  __int64 v26; // rax
  VARIANTARG pvarg; // [rsp+30h] [rbp-D0h] BYREF
  _WORD v28[40]; // [rsp+50h] [rbp-B0h] BYREF
  _WORD v29[512]; // [rsp+A0h] [rbp-60h] BYREF

  v6 = a2;
  v8 = -2147467259;
  v10 = sub_1800E1D4C(a2);
  if ( !v10 )
    return (unsigned int)v8;
  v11 = *(_DWORD *)(a3 + 16);
  if ( v11 != 2 )
    goto LABEL_36;
  v19 = *(_QWORD *)a3 - 0x468ED286305CA226LL;
  if ( *(_QWORD *)a3 == 0x468ED286305CA226LL )
    v19 = *(_QWORD *)(a3 + 8) - 0x747B698E2E2B48B8LL;
  if ( v19 )
  {
LABEL_36:
    if ( v11 == 17 )
    {
      v20 = *(_QWORD *)a3 - 0x4D16FF59841E4F90LL;
      if ( *(_QWORD *)a3 == 0x4D16FF59841E4F90LL )
        v20 = *(_QWORD *)(a3 + 8) - 0x6DB3FABF1BE84789LL;
      if ( !v20 )
      {
        v21 = &qword_180602B70;
        return (unsigned int)sub_1800E1F50((int)a1 - 32, v10, (_DWORD)v21, 0, (__int64)a4);
      }
    }
    if ( v11 == 5 )
    {
      v12 = *(_QWORD *)a3 - 0x4D16FF59841E4F90LL;
      if ( *(_QWORD *)a3 == 0x4D16FF59841E4F90LL )
        v12 = *(_QWORD *)(a3 + 8) - 0x6DB3FABF1BE84789LL;
      if ( !v12 )
      {
        v8 = sub_1800E1F50((int)a1 - 32, v10, (unsigned int)&stru_180602B28, 0, (__int64)a4);
        if ( v8 >= 0 )
          return (unsigned int)v8;
        v8 = sub_1800E17B4(v16, v10, v28);
        if ( v8 < 0 )
          return (unsigned int)v8;
        v15 = v28;
        return (unsigned int)sub_1800E39B4(v15, a4);
      }
    }
    if ( v11 == 3 )
    {
      v22 = *(_QWORD *)a3 - 0x468ED286305CA226LL;
      if ( *(_QWORD *)a3 == 0x468ED286305CA226LL )
        v22 = *(_QWORD *)(a3 + 8) - 0x747B698E2E2B48B8LL;
      if ( !v22 )
      {
        v21 = &qword_180602318;
        return (unsigned int)sub_1800E1F50((int)a1 - 32, v10, (_DWORD)v21, 0, (__int64)a4);
      }
    }
    if ( v11 == 18 )
    {
      v23 = *(_QWORD *)a3 - 0x10684FF9F29F85E0LL;
      if ( *(_QWORD *)a3 == 0x10684FF9F29F85E0LL )
        v23 = *(_QWORD *)(a3 + 8) + 0x264CD8D4FFF76E55LL;
      if ( !v23 )
      {
        v21 = (__int64 *)&xmmword_180610798;
        return (unsigned int)sub_1800E1F50((int)a1 - 32, v10, (_DWORD)v21, 0, (__int64)a4);
      }
    }
    memset(v29, 0, sizeof(v29));
    switch ( v11 )
    {
      case 6:
        v13 = *(_QWORD *)a3 - 0x10684FF9F29F85E0LL;
        if ( *(_QWORD *)a3 == 0x10684FF9F29F85E0LL )
          v13 = *(_QWORD *)(a3 + 8) + 0x264CD8D4FFF76E55LL;
        if ( !v13 )
        {
          v14 = sub_1800DF1CC(v10, v29);
          goto LABEL_15;
        }
        break;
      case 10:
        v24 = *(_QWORD *)a3 - 0x101A47EFB725F130LL;
        if ( *(_QWORD *)a3 == 0x101A47EFB725F130LL )
          v24 = *(_QWORD *)(a3 + 8) + 0x531461739FFD0E5BLL;
        if ( !v24 )
        {
          v8 = sub_1800E4080(v10, v29, 512LL);
          if ( !(unsigned __int8)sub_1800E42AC(v10) )
            goto LABEL_16;
          v14 = SHELL32_CPL_ModifyWowDisplayName_0((char *)v29, 0x200u);
LABEL_15:
          v8 = v14;
LABEL_16:
          if ( v8 < 0 )
            return (unsigned int)v8;
          v15 = v29;
          return (unsigned int)sub_1800E39B4(v15, a4);
        }
        break;
      case 30:
        v25 = *(_QWORD *)a3 - 0x11D2953D28636AA6LL;
        if ( *(_QWORD *)a3 == 0x11D2953D28636AA6LL )
          v25 = *(_QWORD *)(a3 + 8) + 0x2FE726B03FFF294BLL;
        if ( !v25 )
        {
          v14 = SHELL32_757(a1 != 32 ? a1 : 0, v6, 0x8000, (unsigned int)v29, 512);
          goto LABEL_15;
        }
        break;
    }
    if ( v11 != 4 )
      return (unsigned int)v8;
    v26 = *(_QWORD *)a3 - 0x468ED286305CA226LL;
    if ( *(_QWORD *)a3 == 0x468ED286305CA226LL )
      v26 = *(_QWORD *)(a3 + 8) - 0x747B698E2E2B48B8LL;
    if ( v26 )
      return (unsigned int)v8;
    v14 = sub_1800E3F60(v10, 0LL, v29, 512LL);
    goto LABEL_15;
  }
  LOBYTE(v9) = 1;
  if ( (int)sub_1800E1F50((int)a1 - 32, v10, (unsigned int)&qword_180602300, v9, (__int64)a4) < 0 )
  {
    a4->vt = 3;
    a4->lVal = 0;
  }
  memset(&pvarg, 0, sizeof(pvarg));
  pvarg.vt = 0;
  v8 = SHELL32_CPL_CategoryIdArrayFromVariant_0(a4, &pvarg);
  if ( v8 >= 0 )
    v8 = sub_1800DF168((__int64)&pvarg, a4);
  if ( pvarg.vt == 4095 )
    pvarg.vt = 8;
  VariantClear(&pvarg);
  return (unsigned int)v8;
}
