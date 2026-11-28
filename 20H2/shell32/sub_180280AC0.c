/*
 * XREFs of sub_180280AC0 @ 0x180280AC0
 * Callers:
 *     sub_18004B170 @ 0x18004B170 (sub_18004B170.c)
 *     sub_18004FDF0 @ 0x18004FDF0 (sub_18004FDF0.c)
 * Callees:
 *     sub_180018930 @ 0x180018930 (sub_180018930.c)
 *     sub_180048870 @ 0x180048870 (sub_180048870.c)
 *     sub_1800492D8 @ 0x1800492D8 (sub_1800492D8.c)
 *     sub_18004A338 @ 0x18004A338 (sub_18004A338.c)
 *     sub_18004C6A4 @ 0x18004C6A4 (sub_18004C6A4.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027EBA8 @ 0x18027EBA8 (sub_18027EBA8.c)
 *     sub_1802803E0 @ 0x1802803E0 (sub_1802803E0.c)
 */

void __fastcall sub_180280AC0(__int64 a1, unsigned int a2)
{
  int v4; // eax
  int v5; // edi
  int v6; // r14d
  int v7; // eax
  __int64 v8; // rcx
  int v9; // eax
  __int64 v10; // rdi
  bool v11; // zf
  __int64 **v12; // [rsp+20h] [rbp-10h] BYREF
  __int64 v13; // [rsp+28h] [rbp-8h]

  ++*(_DWORD *)(a1 + 92);
  *(_DWORD *)(a1 + 100) = 0;
  KillTimer(*(HWND *)(a1 + 24), 1uLL);
  v13 = 0LL;
  v12 = (__int64 **)(a1 + 64);
  while ( 1 )
  {
    LOBYTE(v4) = sub_1802803E0(&v12);
    if ( !v4 )
      break;
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v13 + 8) + 48LL))(*(_QWORD *)(v13 + 8));
  }
  v5 = 0;
  do
  {
    v6 = 0;
    v12 = (__int64 **)(a1 + 80);
    v13 = 0LL;
    while ( 1 )
    {
      LOBYTE(v7) = sub_18004C6A4(&v12);
      if ( !v7 )
        break;
      if ( v13 )
        v8 = v13 + 8;
      else
        v8 = 0LL;
      if ( !(unsigned int)sub_18027EBA8(v8, 1u) )
        v6 = 1;
    }
    ++v5;
  }
  while ( v6 && v5 < 10 );
  v13 = 0LL;
  v12 = (__int64 **)(a1 + 72);
  while ( 1 )
  {
    LOBYTE(v9) = sub_180018930(&v12);
    if ( !v9 )
      break;
    v10 = v13;
    if ( v13 )
      v10 = v13 + 8;
    sub_18027EBA8(v10, a2);
    if ( (*(_DWORD *)(v10 + 92) & 0x2000) != 0 )
      sub_18004A338(a1);
  }
  if ( a2 )
    sub_18004A338(a1);
  v11 = (*(_DWORD *)(a1 + 92))-- == 1;
  if ( v11 && !a2 && *(_DWORD *)(a1 + 96) )
    sub_1800492D8(a1);
  else
    sub_180048870(a1, 3);
}
