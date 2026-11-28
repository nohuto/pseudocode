/*
 * XREFs of SHELL32_913 @ 0x18024F530
 * Callers:
 *     sub_1802A8EA0 @ 0x1802A8EA0 (sub_1802A8EA0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802127AC @ 0x1802127AC (sub_1802127AC.c)
 *     sub_18024F3DC @ 0x18024F3DC (sub_18024F3DC.c)
 *     sub_18024F670 @ 0x18024F670 (sub_18024F670.c)
 */

__int64 __fastcall SHELL32_913(IShellItem *a1, const WCHAR *a2, __int64 a3, int a4, PCWSTR *a5)
{
  int v7; // ebx
  __int64 v8; // r9
  __int64 v10; // [rsp+30h] [rbp-348h] BYREF
  __int64 v11; // [rsp+38h] [rbp-340h] BYREF
  WCHAR v12[128]; // [rsp+40h] [rbp-338h] BYREF
  _BYTE v13[528]; // [rsp+140h] [rbp-238h] BYREF

  *a5 = 0LL;
  sub_1802127AC(a4, v12, 0x80u);
  v7 = sub_18024F670(a2, (__int64)&v10);
  if ( v7 >= 0 )
  {
    if ( ((int (__fastcall *)(IShellItem *, _QWORD, void *, void *, __int64 *))a1->lpVtbl->BindToHandler)(
           a1,
           0LL,
           &unk_1805FEDF0,
           &unk_18060E6C0,
           &v11) < 0 )
    {
      v7 = -2147467263;
    }
    else
    {
      v7 = (*(__int64 (__fastcall **)(__int64, _BYTE *, __int64, WCHAR *, PCWSTR *))(*(_QWORD *)v11 + 48LL))(
             v11,
             v13,
             v10,
             v12,
             a5);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
    }
    if ( v7 == -2147467263 )
      return (unsigned int)sub_18024F3DC((size_t)v13, v10, v12, v8, a1, a5);
  }
  return (unsigned int)v7;
}
