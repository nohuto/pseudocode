/*
 * XREFs of sub_1801F58CC @ 0x1801F58CC
 * Callers:
 *     sub_1800757C0 @ 0x1800757C0 (sub_1800757C0.c)
 * Callees:
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F4B20 @ 0x1801F4B20 (sub_1801F4B20.c)
 *     sub_1801F4BC4 @ 0x1801F4BC4 (sub_1801F4BC4.c)
 *     sub_1801F4C80 @ 0x1801F4C80 (sub_1801F4C80.c)
 *     sub_1801F4EA0 @ 0x1801F4EA0 (sub_1801F4EA0.c)
 *     sub_1801F5294 @ 0x1801F5294 (sub_1801F5294.c)
 *     sub_1801F5584 @ 0x1801F5584 (sub_1801F5584.c)
 *     sub_1801F56F4 @ 0x1801F56F4 (sub_1801F56F4.c)
 *     sub_1801F5A28 @ 0x1801F5A28 (sub_1801F5A28.c)
 */

__int64 __fastcall sub_1801F58CC(__int64 a1, __int64 a2)
{
  int v2; // ebx
  __int64 v5; // r8
  LPVOID pv; // [rsp+20h] [rbp-28h] BYREF
  IUnknown *v8; // [rsp+28h] [rbp-20h] BYREF

  v2 = 0;
  if ( (*(_DWORD *)(a1 + 800) & 0x20000000) != 0 )
  {
    if ( *(_QWORD *)(a1 + 544) )
    {
      v2 = sub_1800C82DC(*(IUnknown **)(a1 + 728), a2, 0LL, &v8);
      if ( v2 >= 0 )
      {
        v2 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, LPVOID *))v8->lpVtbl[2].Release)(v8, 0LL, &pv);
        if ( v2 >= 0 )
        {
          v2 = sub_1801F4C80(a1, a2);
          if ( v2 >= 0 )
          {
            v2 = sub_1801F4BC4(a1, a2);
            if ( v2 >= 0 )
            {
              v2 = sub_1801F4EA0(a1, a2);
              if ( v2 >= 0 )
              {
                v2 = sub_1801F56F4(a1, a2);
                if ( v2 >= 0 )
                {
                  v2 = sub_1801F4B20(a1, a2);
                  if ( v2 >= 0 )
                  {
                    v2 = sub_1801F5584(a1, a2, (__int64)pv);
                    if ( v2 >= 0 )
                    {
                      v2 = sub_1801F5A28(a1, a2, pv);
                      if ( v2 >= 0 )
                        v2 = sub_1801F5294(a1, a2, v5);
                    }
                  }
                }
              }
            }
          }
          CoTaskMemFree(pv);
        }
        ((void (__fastcall *)(IUnknown *))v8->lpVtbl->Release)(v8);
      }
    }
  }
  return (unsigned int)v2;
}
