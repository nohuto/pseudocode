/*
 * XREFs of sub_1802647D0 @ 0x1802647D0
 * Callers:
 *     sub_18025EFE0 @ 0x18025EFE0 (sub_18025EFE0.c)
 * Callees:
 *     sub_1800C09A0 @ 0x1800C09A0 (sub_1800C09A0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801EAD80 @ 0x1801EAD80 (sub_1801EAD80.c)
 *     sub_180260EC0 @ 0x180260EC0 (sub_180260EC0.c)
 *     sub_180262DC0 @ 0x180262DC0 (sub_180262DC0.c)
 *     sub_180263050 @ 0x180263050 (sub_180263050.c)
 */

__int64 __fastcall sub_1802647D0(IUnknown *a1, __int64 *a2, IBindCtx *a3)
{
  int v6; // ebx
  HWND v7; // r14
  int v8; // eax
  const WCHAR *v9; // r8
  IUnknown *v11; // [rsp+40h] [rbp-268h] BYREF
  __int64 v12; // [rsp+48h] [rbp-260h] BYREF
  HWND phwnd; // [rsp+50h] [rbp-258h] BYREF
  _BYTE v14[528]; // [rsp+60h] [rbp-248h] BYREF

  v6 = -2147024809;
  if ( a2 )
  {
    sub_1800C09A0(a1, &phwnd);
    v7 = phwnd;
    v6 = sub_180262DC0(a2, (__int64)phwnd, a3, &v11);
    if ( v6 >= 0 )
    {
      if ( (*(int (__fastcall **)(__int64 *, _QWORD, void *, const IID *, __int64 *))(*a2 + 24))(
             a2,
             0LL,
             &unk_18064F0F0,
             &stru_1805F6608,
             &v12) >= 0 )
      {
        sub_1801EAD80(v11, 0LL, v12, 0LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v12 + 16LL))(v12);
      }
      v8 = sub_180263050(a1, (__int64)v14);
      v9 = (const WCHAR *)v14;
      if ( v8 < 0 )
        v9 = 0LL;
      v6 = sub_180260EC0((__int64)v7, a1, v11, 0, 256, 0LL, v9, 0LL);
      ((void (__fastcall *)(IUnknown *))v11->lpVtbl->Release)(v11);
    }
  }
  return (unsigned int)v6;
}
