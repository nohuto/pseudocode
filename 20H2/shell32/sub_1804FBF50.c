/*
 * XREFs of sub_1804FBF50 @ 0x1804FBF50
 * Callers:
 *     <none>
 * Callees:
 *     sub_180005070 @ 0x180005070 (sub_180005070.c)
 *     sub_1800074C8 @ 0x1800074C8 (sub_1800074C8.c)
 *     sub_18002EB0C @ 0x18002EB0C (sub_18002EB0C.c)
 *     SHGetItemFromObject @ 0x1800C8580 (SHGetItemFromObject.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18045A2E0 @ 0x18045A2E0 (sub_18045A2E0.c)
 *     sub_1804F77F4 @ 0x1804F77F4 (sub_1804F77F4.c)
 */

__int64 __fastcall sub_1804FBF50(__int64 a1, IUnknown *a2, int a3, __int64 a4, _DWORD *a5)
{
  IUnknown *v7; // rdx
  int v9; // [rsp+20h] [rbp-E0h]
  void *ppv; // [rsp+30h] [rbp-D0h] BYREF
  IUnknown *punk; // [rsp+38h] [rbp-C8h] BYREF
  int v12; // [rsp+40h] [rbp-C0h] BYREF
  char v13[1052]; // [rsp+44h] [rbp-BCh] BYREF

  sub_18045A2E0(a1, a2, a3, a4, a5);
  *a5 = 0;
  if ( SHGetItemFromObject(a2, &stru_1805F46A0, &ppv) >= 0 )
  {
    if ( (int)sub_1800074C8((__int64)ppv, &stru_1805F46A0, (void **)&punk) >= 0 )
    {
      IUnknown_Set((IUnknown **)&ppv, punk);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    if ( (unsigned int)sub_18002EB0C((__int64)ppv) )
    {
      v7 = (IUnknown *)ppv;
      *a5 = 4;
      IUnknown_Set((IUnknown **)(a1 + 80), v7);
      v12 = 4;
      memset(v13, 0, 0x410uLL);
      if ( (int)sub_1804F77F4(hInstance, *(_QWORD *)(a1 + 88), 0, 0x874Du, v9, v13) >= 0 )
        sub_180005070(*(__int64 **)(a1 + 56), word_1806D6900, &v12, 0x414u);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
