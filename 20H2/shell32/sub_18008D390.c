/*
 * XREFs of sub_18008D390 @ 0x18008D390
 * Callers:
 *     <none>
 * Callees:
 *     sub_18009CA98 @ 0x18009CA98 (sub_18009CA98.c)
 *     sub_1800CAB4C @ 0x1800CAB4C (sub_1800CAB4C.c)
 *     sub_1800D0AE4 @ 0x1800D0AE4 (sub_1800D0AE4.c)
 *     sub_1800D1304 @ 0x1800D1304 (sub_1800D1304.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

char __fastcall sub_18008D390(__int64 a1, __int64 a2, unsigned __int64 a3, __int64 a4, __int64 *a5)
{
  char v5; // di
  unsigned int v8; // esi
  int (__fastcall ***v11)(_QWORD, void *, __int64 *); // rcx
  HWND v12; // rcx
  __int64 v13; // [rsp+40h] [rbp-58h] BYREF
  __int64 v14; // [rsp+48h] [rbp-50h] BYREF

  v5 = 0;
  v8 = a2;
  if ( *(_BYTE *)(a1 + 424) )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)a1, v8, a3, a4, a5);
  switch ( (_DWORD)a2 )
  {
    case 2:
      IUnknown_SetSite(*(IUnknown **)(a1 + 416), 0LL);
      goto LABEL_18;
    case 0x15:
    case 0x1A:
      goto LABEL_13;
    case 0x4E:
      if ( *(_DWORD *)(a4 + 16) == -7 )
        DirectUI::HWNDHost::SetKeyFocus((DirectUI::HWNDHost *)a1);
      goto LABEL_13;
  }
  if ( (_DWORD)a2 != 273 )
  {
    if ( (_DWORD)a2 != 785 )
    {
      if ( (_DWORD)a2 == 794 )
      {
        if ( *(_QWORD *)(a1 + 416) )
        {
          sub_18009CA98(a1);
          v12 = *(HWND *)(a1 + 400);
          if ( v12 )
            RedrawWindow(v12, 0LL, 0LL, 0x85u);
        }
      }
      return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)a1, v8, a3, a4, a5);
    }
LABEL_13:
    if ( *(_QWORD *)(a1 + 416) )
    {
      LODWORD(v13) = 0;
      sub_1800CAB4C(
        -2147483647,
        (unsigned int)L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Advanced",
        (unsigned int)L"ShowEncryptCompressedColor",
        0LL);
      v11 = *(int (__fastcall ****)(_QWORD, void *, __int64 *))(a1 + 416);
      *(_BYTE *)(a1 + 425) = 0;
      if ( (**v11)(v11, &unk_1805F78A8, &v14) >= 0 )
      {
        (*(void (__fastcall **)(__int64, _QWORD, _QWORD, unsigned __int64, __int64, __int64 *))(*(_QWORD *)v14 + 24LL))(
          v14,
          *(_QWORD *)(a1 + 400),
          v8,
          a3,
          a4,
          a5);
        v5 = 1;
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v14 + 16LL))(v14);
      }
      if ( v8 == 26 )
        sub_18009CA98(a1);
LABEL_18:
      if ( v5 )
        return v5;
    }
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)a1, v8, a3, a4, a5);
  }
  if ( (_WORD)a3 != 0xA026 )
    return DirectUI::HWNDHost::OnMessage((DirectUI::HWNDHost *)a1, v8, a3, a4, a5);
  if ( (int)sub_1800D0AE4(a1, a2, &v13) >= 0 )
  {
    sub_1800D1304(a1, v13, 3LL);
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v13 + 16LL))(v13);
  }
  return 1;
}
