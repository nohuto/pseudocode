/*
 * XREFs of sub_180280E30 @ 0x180280E30
 * Callers:
 *     sub_18027EEA0 @ 0x18027EEA0 (sub_18027EEA0.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18027E600 @ 0x18027E600 (sub_18027E600.c)
 */

__int64 __fastcall sub_180280E30(__int64 a1, __int64 a2, void **a3)
{
  int v5; // r14d
  BOOL v6; // eax
  int v7; // ecx
  int v8; // esi
  int v9; // edi
  int v10; // edx
  int v12; // [rsp+40h] [rbp-38h]
  void *ppv; // [rsp+50h] [rbp-28h] BYREF

  v5 = *(_DWORD *)(a1 + 84);
  v6 = *(_DWORD *)(a1 + 32) != 0;
  v7 = v6 | 2;
  if ( !*(_DWORD *)(a1 + 36) )
    v7 = v6;
  v8 = v7 | 4;
  if ( !*(_DWORD *)(a1 + 40) )
    v8 = v7;
  v9 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 8), &stru_1805F46A0, &ppv);
  if ( v9 >= 0 )
  {
    v10 = v8 | 8;
    if ( !v5 )
      v10 = v8;
    v9 = sub_18027E600(
           *(_DWORD *)(a1 + 80),
           (__int64)ppv,
           *(_QWORD *)(a1 + 24),
           *(_DWORD *)(a1 + 88),
           v10,
           *(_DWORD *)(a1 + 92),
           *(_DWORD *)(a1 + 16),
           *(_DWORD *)(a1 + 96),
           v12,
           a3);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return (unsigned int)v9;
}
