/*
 * XREFs of sub_18043439C @ 0x18043439C
 * Callers:
 *     sub_18043552C @ 0x18043552C (sub_18043552C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18047BDE8 @ 0x18047BDE8 (sub_18047BDE8.c)
 */

__int64 __fastcall sub_18043439C(int a1, const WCHAR *a2, int a3)
{
  HRESULT v5; // ebx
  IStream *ppstm; // [rsp+38h] [rbp-30h] BYREF

  v5 = SHCreateStreamOnFileW(a2, 0x1021u, &ppstm);
  if ( v5 >= 0 )
  {
    v5 = sub_18047BDE8(a1, (_DWORD)ppstm, 0, a3, 0LL);
    ((void (__fastcall *)(IStream *))ppstm->lpVtbl->Release)(ppstm);
  }
  return (unsigned int)v5;
}
