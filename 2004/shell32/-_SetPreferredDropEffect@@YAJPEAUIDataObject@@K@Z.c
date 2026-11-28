/*
 * XREFs of ?_SetPreferredDropEffect@@YAJPEAUIDataObject@@K@Z @ 0x180253A9C
 * Callers:
 *     SHDoDragDropWithPreferredEffect @ 0x180254850 (SHDoDragDropWithPreferredEffect.c)
 * Callees:
 *     IDLData_InitializeClipboardFormats @ 0x18004C7D8 (IDLData_InitializeClipboardFormats.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall _SetPreferredDropEffect(struct IDataObject *a1, int a2)
{
  int v4; // edi
  _DWORD *v5; // rax
  void *v6; // rbx
  struct IDataObjectVtbl *lpVtbl; // rax
  HRESULT (__stdcall *SetData)(IDataObject *, FORMATETC *, STGMEDIUM *, BOOL); // rax
  __int16 v10; // [rsp+30h] [rbp-48h] BYREF
  __int64 v11; // [rsp+38h] [rbp-40h]
  int v12; // [rsp+40h] [rbp-38h]
  int v13; // [rsp+44h] [rbp-34h]
  int v14; // [rsp+48h] [rbp-30h]
  int v15; // [rsp+50h] [rbp-28h] BYREF
  void *v16; // [rsp+58h] [rbp-20h]
  __int64 v17; // [rsp+60h] [rbp-18h]

  IDLData_InitializeClipboardFormats();
  v4 = -2147024882;
  v5 = GlobalAlloc(0x40u, 4uLL);
  v6 = v5;
  if ( v5 )
  {
    v11 = 0LL;
    v13 = -1;
    v17 = 0LL;
    v10 = word_1806D54CC;
    *v5 = a2;
    lpVtbl = a1->lpVtbl;
    v12 = 1;
    v14 = 1;
    v15 = 1;
    SetData = lpVtbl->SetData;
    v16 = v6;
    v4 = ((__int64 (__fastcall *)(struct IDataObject *, __int16 *, int *))SetData)(a1, &v10, &v15);
    if ( v4 < 0 )
      GlobalFree(v6);
  }
  return (unsigned int)v4;
}
