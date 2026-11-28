/*
 * XREFs of sub_180246858 @ 0x180246858
 * Callers:
 *     sub_18024DF00 @ 0x18024DF00 (sub_18024DF00.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     sub_180071130 @ 0x180071130 (sub_180071130.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180246858(__int128 *a1, __int64 a2, __int64 a3, __int128 *a4)
{
  __int64 result; // rax
  __int128 v6; // [rsp+20h] [rbp-60h] BYREF
  IUnknown *ppunk[2]; // [rsp+30h] [rbp-50h] BYREF
  IUnknown *punk[2]; // [rsp+40h] [rbp-40h] BYREF
  __int128 v9; // [rsp+50h] [rbp-30h] BYREF
  __int128 v10; // [rsp+60h] [rbp-20h] BYREF

  *a4 = *a1;
  *(_OWORD *)punk = *a1;
  v9 = xmmword_1805FCE58;
  if ( (int)sub_180071130((__int128 *)punk, (__int64)&stru_1805F61A8, ppunk) >= 0 )
  {
    while ( ((int (__fastcall *)(IUnknown *, __int128 *))ppunk[0]->lpVtbl[1].QueryInterface)(ppunk[0], &v10) >= 0 )
    {
      v6 = v10;
      if ( (int)sub_180071130(&v6, (__int64)&stru_1805F61A8, punk) < 0 )
        break;
      IUnknown_Set(ppunk, punk[0]);
      ((void (__fastcall *)(IUnknown *))punk[0]->lpVtbl->Release)(punk[0]);
    }
    ((void (__fastcall *)(IUnknown *, const wchar_t *, __int128 *))ppunk[0]->lpVtbl[1].AddRef)(
      ppunk[0],
      L"SearchResults",
      &v9);
    ((void (__fastcall *)(IUnknown *))ppunk[0]->lpVtbl->Release)(ppunk[0]);
  }
  result = 0x44628C4F57807898LL - v9;
  if ( (_QWORD)v9 == 0x44628C4F57807898LL )
    result = 0x9B18023047163BBLL - *((_QWORD *)&v9 + 1);
  if ( result )
    *a4 = v9;
  return result;
}
