/*
 * XREFs of sub_1805443F8 @ 0x1805443F8
 * Callers:
 *     sub_1805444F0 @ 0x1805444F0 (sub_1805444F0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_180071A98 @ 0x180071A98 (sub_180071A98.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

int __fastcall sub_1805443F8(__int64 a1)
{
  int result; // eax
  __int64 v3; // rcx
  __int64 v4; // rcx
  HWND v5; // rcx

  *(_QWORD *)a1 = off_1805D11C8;
  *(_QWORD *)(a1 + 8) = off_1805D1190;
  *(_QWORD *)(a1 + 16) = off_1805D1168;
  sub_180071A98((__int64 *)(a1 + 32));
  sub_1800444F8((__int64 *)(a1 + 40));
  result = ((*(_DWORD *)(a1 + 128) >> 1) & 7) - 1;
  if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) == 1 )
  {
    v5 = *(HWND *)(a1 + 48);
    if ( v5 )
    {
      SetMenu(v5, 0LL);
      result = DestroyWindow(*(HWND *)(a1 + 48));
      *(_QWORD *)(a1 + 48) = 0LL;
    }
  }
  else
  {
    result = ((*(_DWORD *)(a1 + 128) >> 1) & 7) - 2;
    if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 2 )
    {
      if ( ((*(_DWORD *)(a1 + 128) >> 1) & 7) != 4 )
        return result;
      sub_1800444F8((__int64 *)(a1 + 104));
    }
    sub_1800444F8((__int64 *)(a1 + 80));
    result = sub_1800444F8((__int64 *)(a1 + 72));
    v3 = *(_QWORD *)(a1 + 88);
    *(_QWORD *)(a1 + 88) = 0LL;
    if ( v3 )
      result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v3 + 16LL))(v3);
    v4 = *(_QWORD *)(a1 + 96);
    *(_QWORD *)(a1 + 96) = 0LL;
    if ( v4 )
      return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return result;
}
