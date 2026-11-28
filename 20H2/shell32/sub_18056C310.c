/*
 * XREFs of sub_18056C310 @ 0x18056C310
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_18003E040 @ 0x18003E040 (sub_18003E040.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800B14A0 @ 0x1800B14A0 (sub_1800B14A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18056C440 @ 0x18056C440 (sub_18056C440.c)
 *     sub_18056C5CC @ 0x18056C5CC (sub_18056C5CC.c)
 *     sub_18056C634 @ 0x18056C634 (sub_18056C634.c)
 */

__int64 __fastcall sub_18056C310(__int64 a1)
{
  int v2; // edi
  void *v3; // rbx
  __int64 v4; // rcx
  void *v5; // rbx
  void *ppv; // [rsp+20h] [rbp-20h] BYREF
  void *v8; // [rsp+28h] [rbp-18h] BYREF
  __int64 v9; // [rsp+30h] [rbp-10h]
  __int64 v10; // [rsp+38h] [rbp-8h]

  v2 = sub_18056C440();
  if ( v2 < 0 )
  {
    if ( (qword_1806DA480 & 0x80000000LL) != 0 )
    {
      ppv = 0LL;
      sub_18001DEC0((__int64 *)&ppv);
      if ( SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 40), &stru_1805F46A0, &ppv) >= 0 )
      {
        v8 = 0LL;
        v9 = 0LL;
        v10 = 0LL;
        v3 = ppv;
        sub_1800B14A0((__int64)&v8);
        v9 = -1LL;
        v10 = -1LL;
        if ( (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v3 + 40LL))(v3, 2147844096LL, &v8) >= 0
          || (v5 = ppv,
              sub_1800B14A0((__int64)&v8),
              v9 = -1LL,
              v10 = -1LL,
              (*(int (__fastcall **)(void *, __int64, void **))(*(_QWORD *)v5 + 40LL))(v5, 2147647488LL, &v8) >= 0) )
        {
          if ( (qword_1806DA480 & 0x80000000LL) != 0 )
            sub_18056C634(v4, &unk_180621010, v8, (unsigned int)v2);
        }
        sub_18003E040(&v8);
      }
      sub_18001DEC0((__int64 *)&ppv);
    }
  }
  else
  {
    sub_18056C5CC(a1);
  }
  return (unsigned int)v2;
}
