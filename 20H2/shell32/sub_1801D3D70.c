/*
 * XREFs of sub_1801D3D70 @ 0x1801D3D70
 * Callers:
 *     sub_1801D5070 @ 0x1801D5070 (sub_1801D5070.c)
 *     sub_1801D7618 @ 0x1801D7618 (sub_1801D7618.c)
 * Callees:
 *     <none>
 */

LRESULT __fastcall sub_1801D3D70(__int64 a1, HWND a2)
{
  HRESULT v3; // eax
  BOOL v4; // ecx
  WPARAM v5; // rbx
  HWND DlgItem; // rax
  BOOL value; // [rsp+30h] [rbp+8h] BYREF

  v3 = PSPropertyBag_ReadBOOL(*(IPropertyBag **)(a1 + 688), L"Auto Close Wizard", &value);
  v4 = value;
  v5 = 0LL;
  if ( v3 < 0 )
    v4 = 0;
  LOBYTE(v5) = v4;
  DlgItem = GetDlgItem(a2, 14674);
  return SendMessageW(DlgItem, 0xF1u, v5, 0LL);
}
