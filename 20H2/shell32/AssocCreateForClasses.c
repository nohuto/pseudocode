/*
 * XREFs of AssocCreateForClasses @ 0x18007C660
 * Callers:
 *     sub_180214C00 @ 0x180214C00 (sub_180214C00.c)
 *     sub_1802F8BF0 @ 0x1802F8BF0 (sub_1802F8BF0.c)
 *     sub_1803685C0 @ 0x1803685C0 (sub_1803685C0.c)
 *     sub_1803C3850 @ 0x1803C3850 (sub_1803C3850.c)
 *     sub_1804820FC @ 0x1804820FC (sub_1804820FC.c)
 *     sub_1804AAEA0 @ 0x1804AAEA0 (sub_1804AAEA0.c)
 *     sub_180517D94 @ 0x180517D94 (sub_180517D94.c)
 * Callees:
 *     sub_18007C7A0 @ 0x18007C7A0 (sub_18007C7A0.c)
 *     sub_18007C82C @ 0x18007C82C (sub_18007C82C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __stdcall AssocCreateForClasses(
        const ASSOCIATIONELEMENT *rgClasses,
        ULONG cClasses,
        const IID *const riid,
        void **ppv)
{
  int v8; // edi
  __int64 v9; // rax
  void *v10; // rbx
  CLSID clsid; // [rsp+20h] [rbp-58h] BYREF
  void *ppva; // [rsp+30h] [rbp-48h] BYREF

  *ppv = 0LL;
  clsid = (CLSID)xmmword_1805F6C18;
  v8 = AssocCreate(&clsid, &stru_1805F68A8, &ppva);
  if ( v8 >= 0 )
  {
    v9 = sub_1801119B0(56LL, &unk_1806D9678);
    v10 = (void *)v9;
    if ( v9 )
    {
      *(_DWORD *)(v9 + 16) = 1;
      *(_QWORD *)v9 = off_180590D48;
      *(_QWORD *)(v9 + 8) = off_180590D20;
      *(_QWORD *)(v9 + 24) = 0LL;
      *(_QWORD *)(v9 + 32) = 0LL;
      *(_QWORD *)(v9 + 40) = 0LL;
      *(_QWORD *)(v9 + 48) = 0LL;
    }
    else
    {
      v10 = 0LL;
    }
    if ( v10 )
    {
      v8 = sub_18007C82C(v10, rgClasses, cClasses, 0LL);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, void *))(*(_QWORD *)ppva + 24LL))(ppva, v10);
        if ( v8 >= 0 )
          v8 = (**(__int64 (__fastcall ***)(void *, const IID *const, void **))ppva)(ppva, riid, ppv);
      }
      sub_18007C7A0(v10);
    }
    else
    {
      v8 = -2147024882;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppva + 16LL))(ppva);
  }
  return v8;
}
