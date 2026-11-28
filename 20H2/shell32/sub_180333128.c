/*
 * XREFs of sub_180333128 @ 0x180333128
 * Callers:
 *     sub_1803341F4 @ 0x1803341F4 (sub_1803341F4.c)
 *     sub_180336280 @ 0x180336280 (sub_180336280.c)
 *     sub_1803369F0 @ 0x1803369F0 (sub_1803369F0.c)
 * Callees:
 *     sub_18002BEC8 @ 0x18002BEC8 (sub_18002BEC8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E2A8 @ 0x18032E2A8 (sub_18032E2A8.c)
 *     sub_180332F00 @ 0x180332F00 (sub_180332F00.c)
 */

__int64 __fastcall sub_180333128(__int64 a1, IUnknown *a2)
{
  int v4; // ebx
  __int64 v5; // rcx
  __int64 *v7; // [rsp+20h] [rbp-30h] BYREF
  PROPVARIANT pvar; // [rsp+28h] [rbp-28h] BYREF

  IUnknown_Set((IUnknown **)(a1 + 376), a2);
  v4 = 0;
  if ( a2 )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 **))a2->lpVtbl->QueryInterface)(
           a2,
           &stru_18060F610,
           &v7) < 0 )
    {
      memset(&pvar, 0, sizeof(pvar));
      v4 = sub_18002BEC8(a2, (__int64)&pvar);
      if ( v4 >= 0 )
      {
        v4 = sub_18032E2A8(v5, (void **)&v7);
        if ( v4 >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64 *, PROPVARIANT *))(*v7 + 48))(v7, &pvar);
          if ( v4 >= 0 )
            v4 = sub_180332F00(a1, v7);
          (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
        }
        PropVariantClear(&pvar);
      }
    }
    else
    {
      v4 = sub_180332F00(a1, v7);
      (*(void (__fastcall **)(__int64 *))(*v7 + 16))(v7);
    }
  }
  return (unsigned int)v4;
}
