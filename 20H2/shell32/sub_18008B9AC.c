/*
 * XREFs of sub_18008B9AC @ 0x18008B9AC
 * Callers:
 *     sub_18008B8E0 @ 0x18008B8E0 (sub_18008B8E0.c)
 *     SHELL32_790 @ 0x18022E180 (SHELL32_790.c)
 * Callees:
 *     sub_18008BD9C @ 0x18008BD9C (sub_18008BD9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18008B9AC(IShellFolder *psfParent, __int64 a2, __int64 a3, _DWORD *a4, __int64 a5)
{
  int v5; // ebx
  __int64 v9; // [rsp+30h] [rbp-38h] BYREF

  v5 = a5;
  ((void (__fastcall *)(IShellFolder *, void *, __int64 *))psfParent->lpVtbl->QueryInterface)(
    psfParent,
    &unk_1805F77A0,
    &v9);
  if ( a5 )
    v5 = sub_18008BD9C(psfParent, a5);
  if ( a4 )
  {
    if ( v5 < 0 )
      *a4 = -1;
    else
      v5 = sub_18008BD9C(psfParent, (__int64)a4);
  }
  if ( v9 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v9 + 16LL))(v9);
  return (unsigned int)v5;
}
