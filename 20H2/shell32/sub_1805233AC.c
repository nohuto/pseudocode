/*
 * XREFs of sub_1805233AC @ 0x1805233AC
 * Callers:
 *     sub_18020FFAC @ 0x18020FFAC (sub_18020FFAC.c)
 *     sub_180215434 @ 0x180215434 (sub_180215434.c)
 *     sub_180215620 @ 0x180215620 (sub_180215620.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801E36A8 @ 0x1801E36A8 (sub_1801E36A8.c)
 */

__int64 __fastcall sub_1805233AC(__int64 (__fastcall ***a1)(_QWORD, void *, __int64 *), int *a2)
{
  __int64 (__fastcall **v2)(_QWORD, void *, __int64 *); // rax
  int v4; // ebx
  __int64 v5; // rbx
  LCID v6; // eax
  int v7; // ecx
  LPCWSTR lpName; // [rsp+20h] [rbp-28h] BYREF
  __int64 v10; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0;
  v2 = *a1;
  v10 = 0LL;
  v4 = (*v2)(a1, &unk_180603C10, &v10);
  if ( v4 >= 0 )
  {
    lpName = 0LL;
    v5 = v10;
    CoTaskMemFree(0LL);
    v4 = (*(__int64 (__fastcall **)(__int64, LPCWSTR *))(*(_QWORD *)v5 + 120LL))(v5, &lpName);
    if ( v4 >= 0 )
    {
      v6 = LocaleNameToLCID(lpName, 0);
      v7 = 127;
      if ( v6 != 4096 )
        v7 = v6;
      *a2 = v7;
    }
    sub_1801E36A8((LPVOID *)&lpName);
  }
  if ( v10 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v10 + 16LL))(v10);
  return (unsigned int)v4;
}
