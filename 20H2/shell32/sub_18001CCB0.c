/*
 * XREFs of sub_18001CCB0 @ 0x18001CCB0
 * Callers:
 *     sub_1800304E0 @ 0x1800304E0 (sub_1800304E0.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_18001CEE8 @ 0x18001CEE8 (sub_18001CEE8.c)
 *     sub_18001CF5C @ 0x18001CF5C (sub_18001CF5C.c)
 *     sub_18001CFD4 @ 0x18001CFD4 (sub_18001CFD4.c)
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800A0920 @ 0x1800A0920 (sub_1800A0920.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180269AE4 @ 0x180269AE4 (sub_180269AE4.c)
 */

// Hidden C++ exception states: #wind=12
void __fastcall sub_18001CCB0(__int64 a1, unsigned int a2)
{
  __int64 v4; // rbx
  void (__fastcall *v5)(__int64, __int64, __int64, LPVOID *); // rdi
  __int64 v6; // rax
  void *v7; // rcx
  void *v8; // rcx
  unsigned int i; // ebx
  unsigned int v10; // eax
  void *v11; // rcx
  LPITEMIDLIST v12; // rcx
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-40h] BYREF
  LPVOID pv; // [rsp+48h] [rbp-38h] BYREF
  LPVOID v15; // [rsp+50h] [rbp-30h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-28h] BYREF
  LPVOID v17; // [rsp+60h] [rbp-20h] BYREF
  __int64 v18; // [rsp+68h] [rbp-18h] BYREF
  int v19; // [rsp+70h] [rbp-10h] BYREF

  v18 = 0LL;
  if ( (int)sub_18001CF5C(a1, &v18) >= 0 )
  {
    v15 = 0LL;
    v4 = v18;
    v5 = *(void (__fastcall **)(__int64, __int64, __int64, LPVOID *))(*(_QWORD *)v18 + 24LL);
    v6 = sub_1800A0920(*(_QWORD *)(a1 + 128), a2);
    v5(v4, 33619975LL, v6 + 16, &v15);
    pv = 0LL;
    if ( (*(int (__fastcall **)(__int64, __int64, _QWORD, LPVOID *))(*(_QWORD *)v18 + 24LL))(v18, 458757LL, 0LL, &pv) < 0
      && v15 )
    {
      ppidl = 0LL;
      if ( CoCreateInstance(&rclsid, 0LL, 3u, &stru_1805F6648, (LPVOID *)&ppidl) >= 0 )
        sub_180269AE4(ppidl, v15, &pv);
      if ( ppidl )
        (*(void (__fastcall **)(LPITEMIDLIST))(*(_QWORD *)&ppidl->mkid.cb + 16LL))(ppidl);
    }
    v7 = pv;
    if ( pv )
    {
      for ( i = 0; ; ++i )
      {
        v10 = (unsigned int)sub_18001CEE8(a1) >= 0x10 ? 16 : sub_18001CEE8(a1);
        if ( i >= v10 )
          break;
        punk = 0LL;
        if ( (int)sub_18001CFD4(a1, i, &stru_1805F46A0, &punk) >= 0
          && ((int (__fastcall *)(IUnknown *, __int64, int *))punk->lpVtbl[2].QueryInterface)(punk, 536936448LL, &v19) >= 0
          && (v19 & 0x20010000) == 0 )
        {
          ppidl = 0LL;
          if ( SHGetIDListFromObject(punk, &ppidl) >= 0 )
          {
            v17 = 0LL;
            if ( ((int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].Release)(punk, 2147647488LL, &v17) >= 0 )
              STORAGE_AddItemToRecentDocs(ppidl, v17, pv, v15, 1, 2, 0, 1);
            v11 = v17;
            v17 = 0LL;
            CoTaskMemFree(v11);
          }
          v12 = ppidl;
          ppidl = 0LL;
          CoTaskMemFree(v12);
        }
        sub_180005630((__int64 *)&punk);
      }
      v7 = pv;
    }
    pv = 0LL;
    CoTaskMemFree(v7);
    v8 = v15;
    v15 = 0LL;
    CoTaskMemFree(v8);
  }
  sub_180005630(&v18);
}
