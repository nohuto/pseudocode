/*
 * XREFs of sub_1800E2490 @ 0x1800E2490
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800E30D8 @ 0x1800E30D8 (sub_1800E30D8.c)
 *     sub_1800E3788 @ 0x1800E3788 (sub_1800E3788.c)
 *     sub_1800E3904 @ 0x1800E3904 (sub_1800E3904.c)
 *     sub_1800E39B4 @ 0x1800E39B4 (sub_1800E39B4.c)
 *     SHELL32_757 @ 0x180105860 (SHELL32_757.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

__int64 __fastcall sub_1800E2490(__int64 a1, __int64 a2, __int64 a3, __int64 a4)
{
  unsigned int v5; // ecx
  __int64 v6; // r8
  __int64 v7; // r9
  int v8; // r10d
  int v9; // r11d
  int v10; // edx
  __int64 v11; // rax
  int v12; // eax
  __int64 v14; // rax
  __int64 v15; // rax
  int v16; // eax
  __int64 v17; // rax
  __int64 v18; // rax
  _BYTE v19[528]; // [rsp+30h] [rbp-228h] BYREF

  v7 = sub_1800E3788(2147942487LL, a2, a3);
  if ( !v7 || !v6 )
    return v5;
  v10 = *(_DWORD *)(v6 + 16);
  if ( v10 == 10 )
  {
    v14 = *(_QWORD *)v6 - 0x101A47EFB725F130LL;
    if ( *(_QWORD *)v6 == 0x101A47EFB725F130LL )
      v14 = *(_QWORD *)(v6 + 8) + 0x531461739FFD0E5BLL;
    if ( !v14 )
    {
      v12 = sub_1800E3904(*(unsigned int *)(v7 + 8), v19, 260LL);
      goto LABEL_9;
    }
  }
  else if ( v10 == 6 )
  {
    v11 = *(_QWORD *)v6 - 0x10684FF9F29F85E0LL;
    if ( *(_QWORD *)v6 == 0x10684FF9F29F85E0LL )
      v11 = *(_QWORD *)(v6 + 8) + 0x264CD8D4FFF76E55LL;
    if ( !v11 )
    {
      v12 = sub_1800E30D8(*(unsigned int *)(v7 + 8), v19);
      goto LABEL_9;
    }
  }
  if ( v10 == 2 )
  {
    v15 = *(_QWORD *)v6 - 0x468ED286305CA226LL;
    if ( *(_QWORD *)v6 == 0x468ED286305CA226LL )
      v15 = *(_QWORD *)(v6 + 8) - 0x747B698E2E2B48B8LL;
    if ( !v15 )
    {
      v16 = *(_DWORD *)(v7 + 8);
      *(_WORD *)a4 = 3;
      *(_DWORD *)(a4 + 8) = v16;
      return 0;
    }
  }
  if ( v10 == 30 )
  {
    v17 = *(_QWORD *)v6 - 0x11D2953D28636AA6LL;
    if ( *(_QWORD *)v6 == 0x11D2953D28636AA6LL )
      v17 = *(_QWORD *)(v6 + 8) + 0x2FE726B03FFF294BLL;
    if ( !v17 )
    {
      v12 = SHELL32_757(v9, v8, 0x8000, (unsigned int)v19, 260);
LABEL_9:
      v5 = v12;
      if ( v12 >= 0 )
        return (unsigned int)sub_1800E39B4(v19, a4);
      return v5;
    }
  }
  if ( v10 == 100 )
  {
    v18 = *(_QWORD *)v6 - 0x4185F6A4C6F039E7LL;
    if ( *(_QWORD *)v6 == 0x4185F6A4C6F039E7LL )
      v18 = *(_QWORD *)(v6 + 8) - 0x74C26282930748AELL;
    if ( !v18 )
    {
      *(_WORD *)a4 = 11;
      *(_WORD *)(a4 + 8) = -1;
      return 0;
    }
  }
  return v5;
}
