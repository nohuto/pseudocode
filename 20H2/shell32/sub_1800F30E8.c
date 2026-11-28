/*
 * XREFs of sub_1800F30E8 @ 0x1800F30E8
 * Callers:
 *     sub_180105078 @ 0x180105078 (sub_180105078.c)
 * Callees:
 *     sub_1800DE7B0 @ 0x1800DE7B0 (sub_1800DE7B0.c)
 *     sub_1800F327C @ 0x1800F327C (sub_1800F327C.c)
 *     sub_180103DFC @ 0x180103DFC (sub_180103DFC.c)
 *     sub_18010CCCC @ 0x18010CCCC (sub_18010CCCC.c)
 *     sub_18010D0D4 @ 0x18010D0D4 (sub_18010D0D4.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F30E8(__int64 a1)
{
  int v2; // ebx
  __int64 v3; // rcx
  int v4; // eax
  unsigned __int64 v5; // rax
  int *v6; // rax
  unsigned int i; // ebx
  int v9; // [rsp+40h] [rbp-40h] BYREF
  int v10; // [rsp+44h] [rbp-3Ch] BYREF
  int v11; // [rsp+48h] [rbp-38h] BYREF
  IUnknown *punk; // [rsp+50h] [rbp-30h] BYREF
  __int64 v13; // [rsp+58h] [rbp-28h] BYREF
  void *ppv; // [rsp+60h] [rbp-20h] BYREF
  LPVOID pv; // [rsp+68h] [rbp-18h] BYREF

  v2 = 0;
  if ( (int)sub_18010CCCC(&ppv) >= 0 )
  {
    v3 = *(_QWORD *)(a1 + 216);
    v13 = 0LL;
    v4 = sub_18010D0D4(v3, &v13);
    if ( ((int)(v4 + 0x80000000) < 0 || v4 == -2147023728)
      && !(*(unsigned int (__fastcall **)(void *, _QWORD, __int64, IUnknown **))(*(_QWORD *)ppv + 32LL))(
            ppv,
            0LL,
            96LL,
            &punk) )
    {
      v5 = *(_QWORD *)(a1 + 288);
      ++*(_DWORD *)(a1 + 272);
      v11 = 0;
      v10 = 0;
      v9 = 0;
      IUnknown_SetSite(punk, (IUnknown *)((v5 + 16) & ((unsigned __int128)-(__int128)v5 >> 64)));
      while ( !((unsigned int (__fastcall *)(IUnknown *, __int64, LPVOID *))punk->lpVtbl[1].QueryInterface)(
                 punk,
                 1LL,
                 &pv) )
      {
        sub_1800F327C(a1, (_DWORD)ppv, (_DWORD)pv, v13, (__int64)&v9, (__int64)&v11, (__int64)&v10);
        CoTaskMemFree(pv);
      }
      v6 = *(int **)(a1 + 240);
      if ( v6 )
        v2 = *v6;
      for ( i = v2 - 1; (int)i >= v9; --i )
        sub_180103DFC(a1, i);
      IUnknown_SetSite(punk, 0LL);
      ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
    }
    sub_1800DE7B0(&v13);
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
  }
  return 0LL;
}
