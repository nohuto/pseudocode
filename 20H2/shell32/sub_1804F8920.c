/*
 * XREFs of sub_1804F8920 @ 0x1804F8920
 * Callers:
 *     sub_1804FA370 @ 0x1804FA370 (sub_1804FA370.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

HRESULT __fastcall sub_1804F8920(__int64 a1)
{
  HRESULT result; // eax
  _QWORD *v2; // rbx
  HWND DlgItem; // rax
  __int64 v5; // rcx
  __int64 v6; // rdx
  __int64 v7; // [rsp+30h] [rbp-38h] BYREF
  _DWORD v8[2]; // [rsp+38h] [rbp-30h] BYREF
  tagRECT Rect; // [rsp+40h] [rbp-28h] BYREF

  result = 0;
  v2 = (_QWORD *)(a1 + 336);
  if ( !*(_QWORD *)(a1 + 336) )
  {
    result = SHCoCreateInstance_0(0LL, &stru_180601C20, 0LL, &stru_180612168, (void **)(a1 + 336));
    if ( result >= 0 )
    {
      if ( (**(int (__fastcall ***)(_QWORD, void *, __int64 *))*v2)(*v2, &unk_1805FBEC0, &v7) >= 0 )
      {
        (*(void (__fastcall **)(__int64, __int64, __int64))(*(_QWORD *)v7 + 24LL))(v7, 4LL, 4LL);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
      }
      DlgItem = GetDlgItem(*(HWND *)(a1 + 424), 34657);
      GetWindowRect(DlgItem, &Rect);
      MapWindowPoints(0LL, *(HWND *)(a1 + 424), (LPPOINT)&Rect, 2u);
      v5 = *v2;
      v6 = *(_QWORD *)(a1 + 424);
      v8[0] = 4;
      v8[1] = 298844224;
      return (*(__int64 (__fastcall **)(__int64, __int64, tagRECT *, _DWORD *))(*(_QWORD *)v5 + 24LL))(
               v5,
               v6,
               &Rect,
               v8);
    }
  }
  return result;
}
