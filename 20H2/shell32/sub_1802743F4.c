/*
 * XREFs of sub_1802743F4 @ 0x1802743F4
 * Callers:
 *     sub_1802746C8 @ 0x1802746C8 (sub_1802746C8.c)
 * Callees:
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801CBCE8 @ 0x1801CBCE8 (sub_1801CBCE8.c)
 */

__int64 __fastcall sub_1802743F4(__int64 a1, int a2, LPBC *a3)
{
  char v4; // si
  int BindCtx; // ebx
  IBindCtx *v6; // rcx
  IUnknown *punk; // [rsp+20h] [rbp-278h] BYREF
  _DWORD v9[148]; // [rsp+30h] [rbp-268h] BYREF

  *a3 = 0LL;
  v4 = a2;
  BindCtx = 1;
  if ( a2 )
  {
    BindCtx = CreateBindCtx(0, a3);
    if ( BindCtx >= 0 )
    {
      if ( (v4 & 1) != 0 )
        BindCtx = sub_1801CBCE8((__int64)*a3, 0LL);
      if ( BindCtx >= 0 && (v4 & 4) != 0 )
      {
        memset(&v9[1], 0, 0x24CuLL);
        v6 = *a3;
        v9[0] = 16;
        BindCtx = sub_1800AD5F8(v6, (__int64)v9, (LPBC *)&punk);
        if ( BindCtx >= 0 )
        {
          IUnknown_Set((IUnknown **)a3, punk);
          ((void (__fastcall *)(IUnknown *))punk->lpVtbl->Release)(punk);
        }
      }
    }
  }
  return (unsigned int)BindCtx;
}
