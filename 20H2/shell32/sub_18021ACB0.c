/*
 * XREFs of sub_18021ACB0 @ 0x18021ACB0
 * Callers:
 *     sub_1802EC1CC @ 0x1802EC1CC (sub_1802EC1CC.c)
 *     sub_1802ED1C4 @ 0x1802ED1C4 (sub_1802ED1C4.c)
 * Callees:
 *     sub_18008BD9C @ 0x18008BD9C (sub_18008BD9C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021ACB0(IShellFolder *psfParent, const ITEMIDLIST *a2, unsigned int a3, _DWORD *a4)
{
  unsigned int v8; // ebx
  __int64 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h] BYREF

  ((void (__fastcall *)(IShellFolder *, void *, __int64 *))psfParent->lpVtbl->QueryInterface)(
    psfParent,
    &unk_1805F77A0,
    &v10);
  v8 = sub_18008BD9C(psfParent, v10, a2, a3, &v11);
  if ( (int)(v8 + 0x80000000) < 0 || v8 == -2147483638 )
    *a4 = v11;
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return v8;
}
