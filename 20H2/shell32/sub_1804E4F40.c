/*
 * XREFs of sub_1804E4F40 @ 0x1804E4F40
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AEA20 @ 0x1804AEA20 (sub_1804AEA20.c)
 *     SHELL32_901 @ 0x1804AEB60 (SHELL32_901.c)
 *     sub_1804E432C @ 0x1804E432C (sub_1804E432C.c)
 *     sub_1804E45B0 @ 0x1804E45B0 (sub_1804E45B0.c)
 *     sub_1804E46CC @ 0x1804E46CC (sub_1804E46CC.c)
 *     sub_1804E5190 @ 0x1804E5190 (sub_1804E5190.c)
 *     sub_1805753B4 @ 0x1805753B4 (sub_1805753B4.c)
 */

__int64 __fastcall sub_1804E4F40(unsigned __int64 a1, HWND a2, int a3, __int64 a4, __int64 a5)
{
  int v5; // esi
  HWND v6; // rbp
  __int64 v8; // rdi
  ULONGLONG TickCount64; // rax
  int v10; // r14d
  __int64 v11; // rdx
  unsigned __int64 v12; // rsi
  int v13; // ecx
  unsigned int v14; // eax
  unsigned int v15; // edx
  int v16; // eax
  __int64 v17; // rt2
  int v18; // ecx
  int v19; // eax
  BLENDFUNCTION pblend; // [rsp+50h] [rbp-38h] BYREF
  BLENDFUNCTION v22; // [rsp+54h] [rbp-34h]

  v5 = a4;
  v6 = a2;
  if ( a3 == 2 )
  {
    sub_1804E46CC(a1 + 64);
    LODWORD(a4) = v5;
    a3 = 2;
    LODWORD(a2) = (_DWORD)v6;
    return sub_1804E5190(a1, (_DWORD)a2, a3, a4, a5);
  }
  if ( a3 != 275 )
    return sub_1804E5190(a1, (_DWORD)a2, a3, a4, a5);
  if ( a4 != 100 || (v8 = 0LL, !*(_BYTE *)(a1 + 128)) )
  {
    a3 = 275;
    return sub_1804E5190(a1, (_DWORD)a2, a3, a4, a5);
  }
  TickCount64 = GetTickCount64();
  v10 = *(_DWORD *)(a1 + 84);
  v11 = 0xFFFFFFFFLL;
  v12 = TickCount64;
  if ( TickCount64 - *(_QWORD *)(a1 + 72) <= 0x7FFFFFFF )
  {
    v13 = *(_DWORD *)(a1 + 80);
    v15 = (((int)TickCount64 - *(_DWORD *)(a1 + 72)) * (v10 - v13)) >> 31;
    v14 = (TickCount64 - *(_DWORD *)(a1 + 72)) * (v10 - v13);
    v11 = v15;
    v17 = __SPAIR64__(v15, v14) % *(int *)(a1 + 112);
    v16 = __SPAIR64__(v15, v14) / *(int *)(a1 + 112);
    LODWORD(v11) = v17;
    v18 = v16 + v13;
    if ( v10 < v18 )
      v18 = *(_DWORD *)(a1 + 84);
    LOBYTE(v10) = v18;
  }
  if ( !(*(unsigned int (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 24) + 48LL))(*(_QWORD *)(a1 + 24), v11)
    || v12 >= *(_QWORD *)(a1 + 72) + *(int *)(a1 + 112) )
  {
    *(_WORD *)&pblend.BlendOp = 0;
    pblend.AlphaFormat = 0;
    pblend.SourceConstantAlpha = v10;
    UpdateLayeredWindow(v6, 0LL, 0LL, 0LL, 0LL, 0LL, 0, &pblend, 2u);
  }
  if ( v12 >= *(_QWORD *)(a1 + 72) + *(int *)(a1 + 112) )
  {
    if ( *(_DWORD *)(a1 + 132) )
    {
      v19 = sub_1804E432C(a1 + 64, v12);
      if ( v19 )
      {
        v22 = (BLENDFUNCTION)sub_1805753B4(v19 & 0xFF000000 | ((unsigned __int8)v19 << 16) | BYTE2(v19) | (BYTE1(v19) << 8));
        pblend = v22;
        sub_1804AEA20(*(_DWORD *)&v22 & 0xFF000000 | (v22.BlendOp << 16) | v22.SourceConstantAlpha | (v22.BlendFlags << 8));
        if ( *(_DWORD *)(a1 + 156) )
        {
          if ( pblend )
            UxTheme_122(&pblend, 0LL);
        }
      }
    }
    *(_BYTE *)(a1 + 128) = 0;
    sub_1804E46CC(a1 + 64);
    (*(void (__fastcall **)(_QWORD, _QWORD))(**(_QWORD **)(a1 + 24) + 32LL))(
      *(_QWORD *)(a1 + 24),
      (a1 + 56) & ((unsigned __int128)-(__int128)a1 >> 64));
    SHELL32_901(1, 0LL);
    sub_1804E45B0((volatile signed __int32 *)a1);
  }
  return v8;
}
