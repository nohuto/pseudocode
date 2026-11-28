/*
 * XREFs of sub_1804A2384 @ 0x1804A2384
 * Callers:
 *     sub_1801294EC @ 0x1801294EC (sub_1801294EC.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804A248C @ 0x1804A248C (sub_1804A248C.c)
 *     sub_1804A2560 @ 0x1804A2560 (sub_1804A2560.c)
 *     sub_1804A2678 @ 0x1804A2678 (sub_1804A2678.c)
 *     sub_18051FE28 @ 0x18051FE28 (sub_18051FE28.c)
 */

__int64 __fastcall sub_1804A2384(__int64 a1, __int64 a2, IPropertyBag *a3)
{
  HRESULT v6; // esi
  __int64 v7; // rcx
  IStream *v8; // rbx
  unsigned int v9; // eax
  __int64 v10; // rdx
  __int64 v11; // rcx
  IStream *v12; // rbx
  unsigned int v13; // eax
  IStream *v15; // [rsp+20h] [rbp-48h] BYREF
  DWORD value; // [rsp+28h] [rbp-40h] BYREF

  v6 = PSPropertyBag_ReadDWORD(a3, L"Mode", &value);
  if ( v6 >= 0 )
  {
    if ( PSPropertyBag_ReadStream(a3, L"ItemOrder", &v15) >= 0 )
    {
      v8 = v15;
      v9 = sub_1804A248C(v7, v15);
      sub_1804A2560(a1, v10, v9, v8);
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
    }
    GetDpiForWindow(*(HWND *)(a2 + 840));
    if ( (int)sub_18051FE28(a3) >= 0 )
    {
      v12 = v15;
      v13 = sub_1804A248C(v11, v15);
      sub_1804A2678(a1, v13, v12);
      ((void (__fastcall *)(IStream *))v15->lpVtbl->Release)(v15);
    }
  }
  return (unsigned int)v6;
}
