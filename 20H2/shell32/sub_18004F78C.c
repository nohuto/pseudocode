/*
 * XREFs of sub_18004F78C @ 0x18004F78C
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 * Callees:
 *     sub_180017184 @ 0x180017184 (sub_180017184.c)
 *     sub_1800171CC @ 0x1800171CC (sub_1800171CC.c)
 *     sub_18004F910 @ 0x18004F910 (sub_18004F910.c)
 *     sub_180053B70 @ 0x180053B70 (sub_180053B70.c)
 *     sub_180053E00 @ 0x180053E00 (sub_180053E00.c)
 *     sub_1800A7830 @ 0x1800A7830 (sub_1800A7830.c)
 *     sub_1800B0EB0 @ 0x1800B0EB0 (sub_1800B0EB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_180111ECC @ 0x180111ECC (sub_180111ECC.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027F110 @ 0x18027F110 (sub_18027F110.c)
 */

void __fastcall sub_18004F78C(__int64 a1, unsigned __int16 *a2)
{
  __int64 v2; // rdi
  unsigned __int16 *v3; // rbx
  int v4; // esi
  __int64 v5; // rcx
  __int64 v6; // rax
  int v7; // eax
  int v8; // r14d
  __int64 v9; // rax
  __int64 v10; // r8
  __int64 v11; // rbx
  _QWORD *v12; // rdi
  _WORD *v13; // rax
  __int64 v14; // [rsp+30h] [rbp-20h] BYREF
  __int64 v15; // [rsp+38h] [rbp-18h] BYREF
  int v16; // [rsp+40h] [rbp-10h] BYREF

  v2 = *(_QWORD *)(a1 + 48);
  v3 = a2;
  if ( !v2 )
    return;
  v4 = 7;
  if ( a2 && *a2 )
  {
    v5 = *(_QWORD *)(a1 + 48);
    v15 = 0LL;
    v6 = sub_180053E00(v5, a2);
    if ( v6 )
    {
      ++*(_DWORD *)(v6 + 8);
      v3 = (unsigned __int16 *)((char *)v3 + *v3);
      if ( (int)sub_180053B70((int)v6 + 8, 0, (_DWORD)v3, (unsigned int)&v15, (__int64)&v16) >= 0 )
      {
        LOBYTE(v7) = v16;
        v2 = v15;
        goto LABEL_7;
      }
    }
    v15 = v2;
    v13 = (unsigned __int16 *)((char *)v3 + *v3);
    if ( v13 && *v13 )
      v7 = 4;
    else
      v7 = 6;
  }
  else
  {
    v15 = *(_QWORD *)(a1 + 48);
    v7 = 15;
  }
  v16 = v7;
LABEL_7:
  if ( (v7 & 7) != 0 )
  {
    v4 = v7 & 7;
  }
  else
  {
    v2 = 0LL;
    v15 = 0LL;
  }
  if ( !v2 )
  {
    v8 = -2147467259;
    goto LABEL_33;
  }
  v8 = -2147024882;
  v9 = sub_1801119B0(40LL, &unk_1806D9678);
  v14 = v9;
  v11 = v9;
  if ( v9 )
  {
    *(_DWORD *)v9 = v4;
    *(_QWORD *)(v9 + 8) = v2;
    *(_QWORD *)(v9 + 16) = 0LL;
    *(_QWORD *)(v9 + 32) = 0LL;
    *(_QWORD *)(v9 + 16) = v2 + 40;
    *(_QWORD *)(v9 + 24) = 0LL;
  }
  else
  {
    v11 = 0LL;
  }
  if ( v11 )
  {
    if ( (*(_BYTE *)v11 & 8) != 0 && (int)sub_18027F110(v11 + 32, *(_QWORD *)(v11 + 8), v10) < 0 )
    {
      sub_180017184((char *)v11);
LABEL_33:
      v11 = 0LL;
      goto LABEL_15;
    }
    v8 = 0;
  }
LABEL_15:
  if ( v8 >= 0 )
  {
    while ( !(unsigned int)sub_18004F910(v11, &v14) )
      (*(void (__fastcall **)(__int64, _QWORD))(*(_QWORD *)v14 + 40LL))(v14, 0LL);
    if ( v11 )
    {
      v12 = (_QWORD *)(v11 + 32);
      if ( *(_QWORD *)(v11 + 32) )
      {
        sub_1800A7830(*(LPVOID *)(v11 + 32));
        *v12 = 0LL;
        sub_1800B0EB0(0LL);
        *v12 = 0LL;
      }
      sub_180111ECC((LPVOID)v11);
    }
  }
}
