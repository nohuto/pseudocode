/*
 * XREFs of sub_1804AC770 @ 0x1804AC770
 * Callers:
 *     sub_1804AD020 @ 0x1804AD020 (sub_1804AD020.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1804AD1BC @ 0x1804AD1BC (sub_1804AD1BC.c)
 *     sub_1804ADE38 @ 0x1804ADE38 (sub_1804ADE38.c)
 *     sub_1804ADE6C @ 0x1804ADE6C (sub_1804ADE6C.c)
 */

__int64 __fastcall sub_1804AC770(__int64 a1)
{
  __int64 v2; // rcx

  *(_QWORD *)a1 = off_1805CCCB0;
  *(_QWORD *)(a1 + 8) = off_1805CCC70;
  *(_QWORD *)(a1 + 16) = off_1805CCCD8;
  sub_1804AD1BC();
  if ( *(_QWORD *)(a1 + 136) )
  {
    if ( *(_QWORD *)(a1 + 112) && (int)sub_1804ADE38(a1) >= 0 )
    {
      if ( *(_DWORD *)(a1 + 68) )
      {
        (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 48LL))(*(_QWORD *)(a1 + 112));
        IUnknown_SetSite(*(IUnknown **)(a1 + 112), 0LL);
      }
      (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 112) + 16LL))(*(_QWORD *)(a1 + 112));
      sub_1804ADE6C(a1);
    }
    CloseHandle(*(HANDLE *)(a1 + 136));
  }
  v2 = *(_QWORD *)(a1 + 128);
  *(_QWORD *)(a1 + 128) = 0LL;
  if ( v2 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v2 + 16LL))(v2);
  DestroyWindow(*(HWND *)(a1 + 56));
  return sub_1800444F8((__int64 *)(a1 + 40));
}
