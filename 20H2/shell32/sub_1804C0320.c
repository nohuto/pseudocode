/*
 * XREFs of sub_1804C0320 @ 0x1804C0320
 * Callers:
 *     <none>
 * Callees:
 *     SHCreateItemWithParent @ 0x18004FA40 (SHCreateItemWithParent.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804C0320(__int64 a1, IShellFolder *a2, __int64 a3, const ITEMIDLIST *a4)
{
  unsigned int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rax
  void *ppvItem; // [rsp+30h] [rbp-28h] BYREF
  __int64 v11; // [rsp+38h] [rbp-20h] BYREF
  __int64 v12; // [rsp+40h] [rbp-18h]

  v5 = 0;
  if ( SHCreateItemWithParent(0LL, a2, a4, &stru_1805F4700, &ppvItem) >= 0 )
  {
    if ( (*(int (__fastcall **)(void *, __int64 *, __int64 *))(*(_QWORD *)ppvItem + 112LL))(
           ppvItem,
           &qword_1805F73C0,
           &v11) >= 0 )
    {
      if ( !*(_DWORD *)(a1 + 12) )
      {
        v6 = v11 - 0x101B5081645FF040LL;
        if ( v11 == 0x101B5081645FF040LL )
          v6 = v12 - 0x4E952F00AA00089FLL;
        if ( !v6 )
          goto LABEL_13;
      }
      v7 = v11 - 0x10693AEA21EC2020LL;
      if ( v11 == 0x10693AEA21EC2020LL )
        v7 = v12 + 0x62CFCFD4FFF7225ELL;
      if ( !v7 )
        goto LABEL_13;
      v8 = v11 - 0x44D7A00A26EE0668LL;
      if ( v11 == 0x44D7A00A26EE0668LL )
        v8 = v12 + 0x7C79369B4F418E6DLL;
      if ( !v8 )
LABEL_13:
        v5 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvItem + 16LL))(ppvItem);
  }
  return v5;
}
