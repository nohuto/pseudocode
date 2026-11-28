/*
 * XREFs of sub_1801F0A60 @ 0x1801F0A60
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_18006568C @ 0x18006568C (sub_18006568C.c)
 *     sub_180069338 @ 0x180069338 (sub_180069338.c)
 *     sub_180069370 @ 0x180069370 (sub_180069370.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1801036F0 @ 0x1801036F0 (sub_1801036F0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EC500 @ 0x1801EC500 (sub_1801EC500.c)
 *     sub_1801F15B4 @ 0x1801F15B4 (sub_1801F15B4.c)
 *     sub_1801F7604 @ 0x1801F7604 (sub_1801F7604.c)
 *     sub_1801F9210 @ 0x1801F9210 (sub_1801F9210.c)
 *     sub_1801FD310 @ 0x1801FD310 (sub_1801FD310.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1801F0A60(__int64 a1, unsigned int a2, _QWORD *a3, __int64 a4, unsigned int a5)
{
  int v9; // esi
  unsigned int v10; // r13d
  int *v11; // rax
  int (__fastcall ***v12)(_QWORD, void *, __int64 *); // rsi
  int (__fastcall *v13)(_QWORD, void *, __int64 *); // rbx
  __int64 v14; // r14
  _WORD **v15; // rbx
  int *v16; // rax
  int v17; // ecx
  int v18; // esi
  __int64 v19; // r9
  _QWORD *v20; // rbx
  __int64 v21; // rdi
  __int64 v22; // r14
  int v24; // [rsp+30h] [rbp-41h]
  _BYTE v26[16]; // [rsp+40h] [rbp-31h] BYREF
  __int64 v27; // [rsp+50h] [rbp-21h] BYREF
  int v28; // [rsp+58h] [rbp-19h]
  __int64 v29; // [rsp+60h] [rbp-11h] BYREF
  int v30; // [rsp+68h] [rbp-9h]

  if ( *(_QWORD *)(a1 + 1208) )
  {
    v9 = sub_18006568C(*(_QWORD *)(a1 + 1224));
    v10 = a5;
    if ( (a5 & 0x20000000) == 0
      && a2
      && a3
      && a4
      && (unsigned int)sub_1801FD310(a1 - 8)
      && v9 > 1
      && (int)sub_1801F9210(a1 - 8, *a3, &v29) >= 0 )
    {
      if ( v30 != -1 )
      {
        v27 = 0LL;
        v28 = -1;
        (*(void (__fastcall **)(_QWORD, __int64, __int64 *))(**(_QWORD **)(a1 + 1208) + 136LL))(
          *(_QWORD *)(a1 + 1208),
          a4,
          &v27);
        if ( v27 && v28 != v30 && v28 != -1 && v28 < v9 )
        {
          v10 = a5 | 0x20000000;
          sub_1801EC500(a1 + 24, a3, a2, v28);
        }
        sub_1800DE7B0(&v27);
      }
      sub_1800DE7B0(&v29);
    }
    v11 = *(int **)(a1 + 848);
    if ( v11 )
      v24 = *v11;
    else
      v24 = 0;
    sub_180069370((__int64)v26, 0LL, 0);
    if ( (*(_DWORD *)(a1 + 792) & 0x10000000) != 0 )
    {
      v27 = 0LL;
      v12 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 1208);
      if ( v12 )
      {
        v13 = **v12;
        sub_18001D3AC(&v27);
        if ( v13(v12, &unk_1805F58D8, &v27) >= 0 )
          sub_1801F15B4(v26, v27, 0LL);
      }
      sub_18001D3AC(&v27);
    }
    v14 = 0LL;
    if ( a2 )
    {
      v15 = (_WORD **)a3;
      do
      {
        v16 = *(int **)(a1 + 848);
        if ( v16 )
          v17 = *v16;
        else
          v17 = 0;
        v18 = a1 - 8;
        if ( v24 != v17 )
          break;
        v19 = a4 ? a4 + 8 * v14 : 0LL;
        sub_1801036F0(a1 - 8, *v15, v10, v19);
        v14 = (unsigned int)(v14 + 1);
        ++v15;
      }
      while ( (unsigned int)v14 < a2 );
      if ( (unsigned int)v14 < a2 )
      {
        v20 = &a3[v14];
        v21 = a2 - (unsigned int)v14;
        if ( a4 )
        {
          v22 = a4 + 8 * v14;
          do
          {
            sub_1801F7604(v18, *v20, v10, 0, v22);
            v22 += 8LL;
            ++v20;
            --v21;
          }
          while ( v21 );
        }
        else
        {
          do
          {
            sub_1801F7604(v18, *v20++, v10, 0, 0LL);
            --v21;
          }
          while ( v21 );
        }
      }
    }
    sub_180069338((__int64)v26);
  }
  return 0LL;
}
