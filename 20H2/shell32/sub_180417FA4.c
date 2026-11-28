/*
 * XREFs of sub_180417FA4 @ 0x180417FA4
 * Callers:
 *     sub_180417EB0 @ 0x180417EB0 (sub_180417EB0.c)
 * Callees:
 *     sub_18006DE60 @ 0x18006DE60 (sub_18006DE60.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802611E0 @ 0x1802611E0 (sub_1802611E0.c)
 *     sub_180417E4C @ 0x180417E4C (sub_180417E4C.c)
 *     sub_180417F00 @ 0x180417F00 (sub_180417F00.c)
 *     sub_180418234 @ 0x180418234 (sub_180418234.c)
 *     sub_18050E1FC @ 0x18050E1FC (sub_18050E1FC.c)
 *     sub_180515518 @ 0x180515518 (sub_180515518.c)
 */

HRESULT __fastcall sub_180417FA4(IUnknown **a1, _QWORD *a2)
{
  HRESULT result; // eax
  HMENU v5; // rbx
  __int64 v6; // r8
  UINT v7; // esi
  UINT v8; // r8d
  UINT v9; // r8d
  UINT v10; // r8d
  bool IsRTL; // al
  int v12; // eax
  int v13; // eax
  int v14; // eax
  INT v15; // r8d
  int v16; // [rsp+20h] [rbp-50h]
  int v17; // [rsp+30h] [rbp-40h]
  __int64 v18; // [rsp+40h] [rbp-30h] BYREF
  HWND v19; // [rsp+48h] [rbp-28h] BYREF
  void *ppvOut; // [rsp+50h] [rbp-20h] BYREF
  __int64 v21; // [rsp+58h] [rbp-18h] BYREF
  INT value; // [rsp+60h] [rbp-10h] BYREF

  result = IUnknown_QueryService(a1[27], &stru_1805F5140, &stru_1805F4118, &ppvOut);
  if ( result >= 0 )
  {
    v5 = (HMENU)SHLoadMenuPopup(hInstance, 502LL);
    if ( !v5 )
      return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
    LODWORD(v18) = 0;
    v7 = 1;
    if ( (int)sub_180417F00((__int64)a1, &v21) >= 0 )
    {
      sub_1802611E0(0LL, v21, v6, 0x410u, 1, "removeproperties", &v18);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v21 + 16LL))(v21);
      v7 = v18 == 0;
    }
    EnableMenuItem(v5, 2u, v7);
    if ( sub_180417E4C((DirectUI::Element *)a1)
      && PSPropertyBag_ReadInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", &value) >= 0 )
    {
      v8 = 0;
      if ( value == 52 )
        v8 = 8;
      CheckMenuItem(v5, 5u, v8);
      v9 = 0;
      if ( value == 70 )
        v9 = 8;
      CheckMenuItem(v5, 6u, v9);
      v10 = 0;
      if ( value == 106 )
        v10 = 8;
      CheckMenuItem(v5, 7u, v10);
    }
    else
    {
      RemoveMenu(v5, 4u, 0);
      RemoveMenu(v5, 0, 0x400u);
    }
    if ( (int)sub_18050E1FC(*a2, a2 + 4, &v18) >= 0 && (int)sub_18006DE60((__int64)a1, (__int64 *)&v19) >= 0 )
    {
      IsRTL = DirectUI::Element::IsRTL((DirectUI::Element *)a1);
      v12 = sub_180515518(v5, v16, v19, v17, IsRTL) - 2;
      if ( !v12 )
      {
        sub_180418234(a1);
        goto LABEL_26;
      }
      v13 = v12 - 3;
      if ( !v13 )
      {
        v15 = 52;
        goto LABEL_24;
      }
      v14 = v13 - 1;
      if ( !v14 )
      {
        v15 = 70;
        goto LABEL_24;
      }
      if ( v14 == 1 )
      {
        v15 = 106;
LABEL_24:
        PSPropertyBag_WriteInt((IPropertyBag *)ppvOut, L"PreviewPaneSizer_Size", v15);
      }
    }
LABEL_26:
    DestroyMenu(v5);
    return (*(__int64 (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return result;
}
