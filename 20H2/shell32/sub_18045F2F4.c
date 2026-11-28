/*
 * XREFs of sub_18045F2F4 @ 0x18045F2F4
 * Callers:
 *     sub_18045D1B0 @ 0x18045D1B0 (sub_18045D1B0.c)
 * Callees:
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     sub_1800C9170 @ 0x1800C9170 (sub_1800C9170.c)
 *     sub_1800D5178 @ 0x1800D5178 (sub_1800D5178.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_18045BA2C @ 0x18045BA2C (sub_18045BA2C.c)
 *     sub_18045BB78 @ 0x18045BB78 (sub_18045BB78.c)
 *     sub_18045EED0 @ 0x18045EED0 (sub_18045EED0.c)
 *     sub_18045F500 @ 0x18045F500 (sub_18045F500.c)
 *     sub_18045FEB0 @ 0x18045FEB0 (sub_18045FEB0.c)
 *     sub_1804614A4 @ 0x1804614A4 (sub_1804614A4.c)
 */

__int64 __fastcall sub_18045F2F4(__int64 a1, IUnknown *a2, __int64 a3, __int64 *a4)
{
  unsigned int v8; // ebx
  __int64 v9; // rcx
  __int64 v10; // rdi
  IUnknown *v11; // r15
  __int64 v12; // rcx
  __int64 v13; // r8
  IUnknown *v14; // rdx
  BOOL v15; // eax
  __int64 v16; // rcx
  IUnknown *punkSite; // [rsp+50h] [rbp-19h] BYREF
  IUnknown *punk; // [rsp+58h] [rbp-11h] BYREF
  __int64 v20; // [rsp+60h] [rbp-9h] BYREF
  _BYTE v21[16]; // [rsp+68h] [rbp-1h] BYREF

  v8 = 0;
  LODWORD(v10) = sub_1804614A4(*(unsigned int *)(a1 + 232), a2, &v20);
  if ( (int)v10 >= 0 )
  {
    LODWORD(v10) = sub_18045BA2C(v9, v20, (LPBC *)&punkSite);
    if ( (int)v10 >= 0 )
    {
      v11 = punkSite;
      v10 = (unsigned int)sub_18045FEB0(
                            *(LPCITEMIDLIST *)(a1 + 88),
                            0LL,
                            *(_QWORD *)(a1 + 160),
                            *(_QWORD *)(a1 + 96),
                            *(_DWORD *)(a1 + 148),
                            (__int64)&punk,
                            0LL);
      (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(a1 + 224) + 24LL))(*(_QWORD *)(a1 + 224), v10);
      if ( !(_DWORD)v10 )
      {
        if ( (qword_1806DA480 & 1) != 0 )
          sub_1800C9170(v12, &stru_180621680, v13, 1u, (PEVENT_DATA_DESCRIPTOR)v21);
        punkSite = 0LL;
        v14 = 0LL;
        if ( *(_QWORD *)(a1 + 80) )
        {
          sub_1800D5178((__int64 *)(a1 + 80), &stru_1805F62C0, (LPVOID *)&punkSite, 1);
          v14 = punkSite;
        }
        IUnknown_SetSite(punk, v14);
        v15 = sub_18045BB78(a2);
        LODWORD(v10) = sub_18045F500(a1, (_DWORD)punk, a3, (_DWORD)a2, !v15, (__int64)a4);
        IUnknown_SetSite(punk, 0LL);
        if ( (int)v10 >= 0 )
          LODWORD(v10) = sub_18045EED0(a1, a3, a4, a2);
        sub_180071A98((__int64 *)&punkSite);
        if ( (qword_1806DA480 & 1) != 0 )
        {
          if ( *a4 )
            v8 = *(_DWORD *)*a4;
          sub_1802019B4(v16, &stru_180622380, v8);
        }
        ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
      }
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v20 + 16LL))(v20);
  }
  return (unsigned int)v10;
}
