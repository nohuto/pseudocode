/*
 * XREFs of sub_1803D1464 @ 0x1803D1464
 * Callers:
 *     sub_1803CFC00 @ 0x1803CFC00 (sub_1803CFC00.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     sub_1800A91C4 @ 0x1800A91C4 (sub_1800A91C4.c)
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_180101420 @ 0x180101420 (sub_180101420.c)
 *     sub_18010D0D4 @ 0x18010D0D4 (sub_18010D0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803D1464(__int64 a1, __int64 a2)
{
  void *v2; // rdi
  int v4; // ebx
  __int64 v5; // rcx
  int v6; // eax
  IUnknown *v7; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-30h] BYREF
  void *v10; // [rsp+28h] [rbp-28h] BYREF
  STGMEDIUM v11; // [rsp+30h] [rbp-20h] BYREF

  v2 = 0LL;
  v10 = 0LL;
  v4 = -2147024809;
  if ( a2 )
  {
    v4 = sub_180005DE8(a2, (__int64)&v11, (__int64)&punk);
    if ( v4 >= 0 )
    {
      if ( LODWORD(punk->lpVtbl) == 1 )
      {
        v6 = sub_1800A91C4((unsigned __int16 *)((char *)punk + LODWORD(punk[1].lpVtbl)), (__int64 *)&v10);
        v2 = v10;
        v4 = v6;
      }
      else
      {
        v4 = -2147024809;
      }
      sub_180005D84(v5, &v11);
    }
  }
  if ( v4 >= 0 )
  {
    v4 = sub_180101420(a1, (__int64)v2, (__int64)&stru_1805F3F88, &punk);
    if ( v4 >= 0 )
    {
      v7 = *(IUnknown **)(a1 + 32);
      v10 = 0LL;
      v4 = sub_18010D0D4(v7, &v10);
      if ( (int)(v4 + 0x80000000) < 0 || v4 == -2147023728 )
      {
        IUnknown_SetSite(punk, *(IUnknown **)(a1 + 32));
        v4 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD))punk->lpVtbl[2].Release)(punk, v10, 0LL);
        IUnknown_SetSite(punk, 0LL);
      }
      sub_1800DE7B0((__int64 *)&v10);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    CoTaskMemFree(v2);
  }
  return (unsigned int)v4;
}
