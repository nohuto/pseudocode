/*
 * XREFs of SHDoDragDrop @ 0x180255430
 * Callers:
 *     sub_1801ED980 @ 0x1801ED980 (sub_1801ED980.c)
 *     SHELL32_884 @ 0x1802555F0 (SHELL32_884.c)
 *     sub_1804138A4 @ 0x1804138A4 (sub_1804138A4.c)
 * Callees:
 *     sub_180048440 @ 0x180048440 (sub_180048440.c)
 *     sub_180077F88 @ 0x180077F88 (sub_180077F88.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E31A8 @ 0x1801E31A8 (sub_1801E31A8.c)
 *     sub_1801E35A0 @ 0x1801E35A0 (sub_1801E35A0.c)
 *     sub_1802019B4 @ 0x1802019B4 (sub_1802019B4.c)
 *     sub_1802508C0 @ 0x1802508C0 (sub_1802508C0.c)
 *     sub_180251170 @ 0x180251170 (sub_180251170.c)
 *     sub_180251520 @ 0x180251520 (sub_180251520.c)
 *     sub_1802515CC @ 0x1802515CC (sub_1802515CC.c)
 *     sub_1802539F8 @ 0x1802539F8 (sub_1802539F8.c)
 *     sub_180253F50 @ 0x180253F50 (sub_180253F50.c)
 */

HRESULT __stdcall SHDoDragDrop(HWND hwnd, IDataObject *pdata, IDropSource *pdsrc, DWORD dwEffect, DWORD *pdwEffect)
{
  IDropSource *v9; // rsi
  unsigned __int8 v10; // di
  __int16 v11; // ax
  struct IDataObjectVtbl *lpVtbl; // rax
  __int64 v13; // rcx
  HRESULT v14; // ebx
  IDropSource *v16; // [rsp+20h] [rbp-E0h] BYREF
  __int16 v17; // [rsp+28h] [rbp-D8h] BYREF
  __int64 v18; // [rsp+30h] [rbp-D0h]
  int v19; // [rsp+38h] [rbp-C8h]
  int v20; // [rsp+3Ch] [rbp-C4h]
  int v21; // [rsp+40h] [rbp-C0h]
  _QWORD v22[40]; // [rsp+50h] [rbp-B0h] BYREF

  if ( !pdwEffect || !pdata )
    return -2147024809;
  sub_180077F88();
  v16 = 0LL;
  v9 = 0LL;
  if ( !pdsrc )
  {
    sub_1802508C0((__int64 *)&v16, (__int64)pdata);
    pdsrc = v16;
    v9 = v16;
  }
  v10 = 1;
  if ( (unsigned int)sub_180253F50() )
  {
    *((_QWORD *)qword_1806D6918 + 5) = hwnd;
    v11 = sub_1802539F8();
    v18 = 0LL;
    v20 = -1;
    v17 = v11;
    lpVtbl = pdata->lpVtbl;
    v19 = 1;
    v21 = 4;
    if ( ((unsigned int (__fastcall *)(IDataObject *, __int16 *))lpVtbl->QueryGetData)(pdata, &v17) )
      sub_180251170((__int64)qword_1806D6918, hwnd, 0LL, (__int64 *)pdata);
  }
  sub_1801E31A8((__int64)v22, (__int64)"DragDrop");
  v22[0] = off_1805B4500;
  sub_180251520((__int64)v22);
  v14 = DoDragDrop(pdata, pdsrc, dwEffect, pdwEffect);
  if ( v9 )
    ((void (__fastcall *)(IDropSource *))v9->lpVtbl->Release)(v9);
  if ( v14 == 262400 )
  {
    if ( (qword_1806DA480 & 1) != 0 )
      sub_1802019B4(v13, &stru_1806222E0, *pdwEffect);
  }
  else
  {
    v10 = 0;
  }
  sub_1802515CC((__int64)v22, v10, v14);
  v22[0] = off_1805B4500;
  sub_180048440(v22);
  sub_1801E35A0((__int64)v22);
  return v14;
}
