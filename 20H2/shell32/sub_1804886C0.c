/*
 * XREFs of sub_1804886C0 @ 0x1804886C0
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     SHCreateShellFolderView @ 0x1800C7E50 (SHCreateShellFolderView.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18048B648 @ 0x18048B648 (sub_18048B648.c)
 *     sub_18048BD14 @ 0x18048BD14 (sub_18048BD14.c)
 *     sub_18048C404 @ 0x18048C404 (sub_18048C404.c)
 */

__int64 __fastcall sub_1804886C0(__int64 a1, __int64 a2, _QWORD *a3, IShellView **a4)
{
  void *v4; // r14
  HRESULT v9; // ebx
  __int64 v10; // rax
  __int64 v11; // rcx
  int v12; // r9d
  __int64 v13; // rax
  void *v15; // [rsp+30h] [rbp-30h] BYREF
  SFV_CREATE ppv; // [rsp+38h] [rbp-28h] BYREF

  *a4 = 0LL;
  v4 = (void *)(a1 - 24);
  v9 = sub_18048BD14(a1 - 24);
  if ( v9 >= 0 )
  {
    v10 = *a3 - 136419LL;
    if ( *a3 == 136419LL )
      v10 = a3[1] - 0x46000000000000C0LL;
    if ( v10 || *(_DWORD *)(a1 + 120) == 1 )
    {
      v13 = *a3 - 0x4876141EDC0AC42ALL;
      if ( *a3 == 0x4876141EDC0AC42ALL )
        v13 = a3[1] + 0x1FF2BBD6B77DBC64LL;
      if ( v13 || *(_DWORD *)(a1 + 120) == 1 )
        return (unsigned int)(*(__int64 (__fastcall **)(_QWORD, __int64, _QWORD *, IShellView **))(**(_QWORD **)(a1 + 112)
                                                                                                 + 64LL))(
                               *(_QWORD *)(a1 + 112),
                               a2,
                               a3,
                               a4);
      v9 = sub_18048B648((int)v4, 1, 0, 0, (IID *)&stru_1805F46A0, &v15);
      if ( v9 >= 0 )
      {
        v9 = (*(__int64 (__fastcall **)(void *, _QWORD, void *, _QWORD *, IShellView **))(*(_QWORD *)v15 + 24LL))(
               v15,
               0LL,
               &unk_1805F45B8,
               a3,
               a4);
LABEL_15:
        (*(void (__fastcall **)(void *))(*(_QWORD *)v15 + 16LL))(v15);
      }
    }
    else
    {
      v11 = *(_QWORD *)(a1 + 112);
      memset(&ppv, 0, sizeof(ppv));
      ppv.cbSize = 32;
      v9 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, void **))(*(_QWORD *)v11 + 64LL))(
             v11,
             a2,
             &stru_18060DB80,
             &v15);
      if ( v9 >= 0 )
      {
        v9 = sub_18048C404(*(_QWORD *)(a1 + 96), *(_QWORD *)(a1 + 112), (_DWORD)v15, v12, (__int64)&ppv.psfvcb);
        if ( v9 >= 0 )
        {
          QISearch(v4, &stru_1805AECD0, &stru_1805F47A8, (void **)&ppv.pshf);
          v9 = SHCreateShellFolderView(&ppv, a4);
          sub_1800444F8((__int64 *)&ppv.pshf);
          sub_1800444F8((__int64 *)&ppv.psfvcb);
        }
        goto LABEL_15;
      }
    }
  }
  return (unsigned int)v9;
}
