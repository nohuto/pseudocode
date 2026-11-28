/*
 * XREFs of sub_1803B397C @ 0x1803B397C
 * Callers:
 *     sub_1803B3178 @ 0x1803B3178 (sub_1803B3178.c)
 * Callees:
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_1800A25B0 @ 0x1800A25B0 (sub_1800A25B0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B3264 @ 0x1803B3264 (sub_1803B3264.c)
 *     sub_1803B3A7C @ 0x1803B3A7C (sub_1803B3A7C.c)
 */

__int64 __fastcall sub_1803B397C(__int64 a1, const ITEMIDLIST *a2, _WORD *a3, int *a4, int a5)
{
  int v8; // edi
  int v9; // eax
  void *v10; // rbx
  __int64 v11; // rcx
  void *v12; // rcx
  void *ppv; // [rsp+30h] [rbp-20h] BYREF
  LPVOID pv[2]; // [rsp+38h] [rbp-18h] BYREF

  v8 = sub_1803B3264(*(_QWORD *)(a1 + 56), a2, a3, *a4, pv);
  if ( v8 >= 0 )
  {
    v8 = SHCreateItemFromIDList(a2, &stru_1805F46A0, &ppv);
    if ( v8 < 0 )
    {
      v10 = pv[0];
    }
    else
    {
      v9 = sub_1803B3A7C(a1, ppv);
      v10 = pv[0];
      if ( !v9 )
      {
        v11 = *(_QWORD *)(a1 + 32);
        pv[1] = ppv;
        if ( (unsigned int)sub_1800A25B0(v11, a5, pv) == -1 )
        {
          v8 = -2147024882;
        }
        else
        {
          v12 = ppv;
          ++*a4;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v12 + 8LL))(v12);
          v10 = 0LL;
          v8 = 0;
        }
      }
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    CoTaskMemFree(v10);
  }
  return (unsigned int)v8;
}
