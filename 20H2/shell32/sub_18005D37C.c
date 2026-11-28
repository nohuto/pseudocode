/*
 * XREFs of sub_18005D37C @ 0x18005D37C
 * Callers:
 *     SHELL32_764 @ 0x18005CA30 (SHELL32_764.c)
 *     sub_1800AD918 @ 0x1800AD918 (sub_1800AD918.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1801119B0 @ 0x1801119B0 (sub_1801119B0.c)
 *     sub_18011EA58 @ 0x18011EA58 (sub_18011EA58.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_18005D37C(_QWORD *a1)
{
  IUnknown *v2; // rbx
  IUnknown *v3; // rsi
  LPUNKNOWN v4; // rdi
  HRESULT (__stdcall *QueryInterface)(IUnknown *, const IID *const, void **); // rbp
  struct IUnknownVtbl *lpVtbl; // rcx
  LPUNKNOWN v7; // rcx
  unsigned int v8; // edi
  LPUNKNOWN ppunkMarshal; // [rsp+28h] [rbp-30h] BYREF

  *a1 = 0LL;
  v2 = (IUnknown *)sub_1801119B0(72LL, &unk_1806D9678);
  if ( v2 )
  {
    v2[2].lpVtbl = (struct IUnknownVtbl *)&off_18058F298;
    v3 = v2 + 5;
    v2[5].lpVtbl = 0LL;
    ppunkMarshal = 0LL;
    if ( CoCreateFreeThreadedMarshaler(0LL, &ppunkMarshal) >= 0 )
    {
      v4 = ppunkMarshal;
      QueryInterface = ppunkMarshal->lpVtbl->QueryInterface;
      lpVtbl = v3->lpVtbl;
      if ( v3->lpVtbl )
      {
        v3->lpVtbl = 0LL;
        (*((void (__fastcall **)(struct IUnknownVtbl *))lpVtbl->QueryInterface + 2))(lpVtbl);
      }
      ((void (__fastcall *)(LPUNKNOWN, void *, IUnknown *))QueryInterface)(v4, &unk_1805F52C0, &v2[5]);
    }
    v7 = ppunkMarshal;
    if ( ppunkMarshal )
    {
      ppunkMarshal = 0LL;
      ((void (__fastcall *)(LPUNKNOWN))v7->lpVtbl->Release)(v7);
    }
    v2[7].lpVtbl = (struct IUnknownVtbl *)1;
    v2->lpVtbl = (struct IUnknownVtbl *)off_18058F348;
    v2[1].lpVtbl = (struct IUnknownVtbl *)off_18058F328;
    v2[2].lpVtbl = (struct IUnknownVtbl *)off_18058F2E0;
    if ( qword_1806D67F0 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)qword_1806D67F0 + 8LL))(qword_1806D67F0);
    v2->lpVtbl = (struct IUnknownVtbl *)off_18058F398;
    v2[1].lpVtbl = (struct IUnknownVtbl *)off_18058F328;
    v2[2].lpVtbl = (struct IUnknownVtbl *)off_18058F2E0;
    v2[8].lpVtbl = 0LL;
    ppunkMarshal = v2;
    sub_18011EA58(&unk_1806DB230, 0LL);
    v8 = ((__int64 (__fastcall *)(IUnknown *, void *, _QWORD *))v2->lpVtbl->QueryInterface)(v2, &unk_1805F52D0, a1);
    ((void (__fastcall *)(IUnknown *))v2->lpVtbl->Release)(v2);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return v8;
}
