/*
 * XREFs of sub_180569124 @ 0x180569124
 * Callers:
 *     sub_18056AF04 @ 0x18056AF04 (sub_18056AF04.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180569D90 @ 0x180569D90 (sub_180569D90.c)
 */

char __fastcall sub_180569124(__int64 a1, __int64 a2)
{
  const ITEMIDLIST *v3; // rcx
  char v5; // bl
  const ITEMIDLIST *v6; // rcx
  __int64 v7; // r8
  int v9; // [rsp+50h] [rbp+8h] BYREF
  void *v10; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v3 = *(const ITEMIDLIST **)(a1 + 8);
  v5 = 1;
  if ( (v3 != 0LL) != (*(_QWORD *)(a2 + 8) != 0LL) )
    return 0;
  if ( !v3 )
    return v5;
  ppv = 0LL;
  if ( SHCreateItemFromIDList(v3, &stru_1805F46A0, &ppv) < 0 )
    return 0;
  v6 = *(const ITEMIDLIST **)(a2 + 8);
  v10 = 0LL;
  if ( SHCreateItemFromIDList(v6, &stru_1805F46A0, &v10) < 0 )
  {
    v5 = 0;
  }
  else
  {
    v7 = *(_QWORD *)(a1 + 16);
    if ( (v7 != 0) == (*(_QWORD *)(a2 + 16) != 0LL) )
    {
      if ( v7 )
      {
        v5 = sub_180569D90(*(_QWORD *)(a1 + 16));
      }
      else if ( (*(int (__fastcall **)(void *, void *, __int64, int *))(*(_QWORD *)ppv + 56LL))(
                  ppv,
                  v10,
                  805306368LL,
                  &v9) >= 0 )
      {
        v5 = v9 == 0;
      }
    }
    else
    {
      v5 = 0;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v10 + 16LL))(v10);
  }
  (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  return v5;
}
