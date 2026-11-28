/*
 * XREFs of sub_1804864F4 @ 0x1804864F4
 * Callers:
 *     sub_180486FC8 @ 0x180486FC8 (sub_180486FC8.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800AABDC @ 0x1800AABDC (sub_1800AABDC.c)
 *     sub_1800E2310 @ 0x1800E2310 (sub_1800E2310.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180486414 @ 0x180486414 (sub_180486414.c)
 *     sub_1804866D0 @ 0x1804866D0 (sub_1804866D0.c)
 *     sub_18048690C @ 0x18048690C (sub_18048690C.c)
 */

// Hidden C++ exception states: #wind=5
__int64 __fastcall sub_1804864F4(__int64 a1, unsigned int a2, __int64 a3)
{
  int v6; // esi
  __int64 v7; // rdx
  HRESULT v8; // ebx
  LPITEMIDLIST v10; // [rsp+40h] [rbp-30h] BYREF
  LPITEMIDLIST ppidl; // [rsp+48h] [rbp-28h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-20h] BYREF
  __int64 v13; // [rsp+58h] [rbp-18h] BYREF
  __int64 v14; // [rsp+60h] [rbp-10h] BYREF

  v6 = 0;
  v13 = 0LL;
  v8 = (*(__int64 (__fastcall **)(_QWORD, _QWORD, void *, const IID *, __int64 *))(**(_QWORD **)(a1 + 120) + 24LL))(
         *(_QWORD *)(a1 + 120),
         0LL,
         &unk_1805F4668,
         &stru_1805F4748,
         &v13);
  if ( v8 >= 0 )
  {
    punk = 0LL;
    if ( (int)sub_180486414(a1, v7, &punk) < 0 || SHGetIDListFromObject(punk, &ppidl) < 0 )
      goto LABEL_12;
    v8 = SHGetIDListFromObject(*(IUnknown **)(a1 + 120), &v10);
    if ( v8 >= 0 )
    {
      if ( sub_1800AABDC(ppidl, v10, 0xFFFFFFFF) )
      {
        v6 = 1;
        v14 = 0LL;
        v8 = ((__int64 (__fastcall *)(IUnknown *, _QWORD, _QWORD, __int64, int, const IID *, __int64 *))punk->lpVtbl[3].QueryInterface)(
               punk,
               0LL,
               0LL,
               1LL,
               1,
               &stru_1805FB250,
               &v14);
        if ( v8 >= 0 )
          v8 = sub_18048690C(a1, v13, v14, (_DWORD)punk, a2, a3);
        if ( v14 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      CoTaskMemFree(v10);
    }
    CoTaskMemFree(ppidl);
    if ( !v6 )
LABEL_12:
      v8 = sub_1804866D0(a1, v13, a2, a3);
    if ( punk )
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
  }
  sub_1800E2310(&v13);
  return (unsigned int)v8;
}
