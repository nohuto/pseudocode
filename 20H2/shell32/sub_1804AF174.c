/*
 * XREFs of sub_1804AF174 @ 0x1804AF174
 * Callers:
 *     sub_1804B00B8 @ 0x1804B00B8 (sub_1804B00B8.c)
 *     sub_1804B02C8 @ 0x1804B02C8 (sub_1804B02C8.c)
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800CD73C @ 0x1800CD73C (sub_1800CD73C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1804AF174(__int64 a1)
{
  unsigned int v1; // edi
  HWND v3; // rax
  ATOM v4; // ax
  ATOM v5; // si
  HWND v6; // rcx
  __int64 v7; // rcx
  int pvAttribute; // [rsp+30h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_QWORD *)(a1 + 240) )
  {
    v3 = (HWND)SHCORE_188(sub_1804B0AE0, 0LL, 128LL, 2181038080LL, 0LL, a1);
    *(_QWORD *)(a1 + 240) = v3;
    if ( v3 )
    {
      SetPropW(v3, L"MultimonitorActivationException", HANDLE_FLAG_INHERIT);
      v4 = GlobalAddAtomW(L"AllowConsentToStealFocus");
      v5 = v4;
      if ( v4 )
      {
        SetPropW(*(HWND *)(a1 + 240), (LPCWSTR)v4, HANDLE_FLAG_INHERIT);
        GlobalDeleteAtom(v5);
      }
      SetPropW(*(HWND *)(a1 + 240), L"NonRudeHWND", HANDLE_FLAG_INHERIT);
      SetPropW(*(HWND *)(a1 + 240), L"DesktopWindow", HANDLE_FLAG_INHERIT);
      v6 = *(HWND *)(a1 + 240);
      pvAttribute = 1;
      DwmSetWindowAttribute(v6, 0xCu, &pvAttribute, 4u);
      (*(void (__fastcall **)(_QWORD, _QWORD, _QWORD))(**(_QWORD **)(a1 + 672) + 40LL))(
        *(_QWORD *)(a1 + 672),
        *(_QWORD *)(a1 + 240),
        0LL);
      if ( !SHRestricted(REST_NODESKTOP) )
        RegisterDragDrop(*(HWND *)(a1 + 240), *(LPDROPTARGET *)(a1 + 176));
      v7 = *(_QWORD *)(a1 + 424);
      if ( v7 )
        *(_QWORD *)(v7 + 96) = *(_QWORD *)(a1 + 240);
      sub_1800CD73C(a1);
    }
    else
    {
      return (unsigned int)-2147467259;
    }
  }
  return v1;
}
