/*
 * XREFs of sub_1801F705C @ 0x1801F705C
 * Callers:
 *     sub_1801F4460 @ 0x1801F4460 (sub_1801F4460.c)
 *     sub_1801F6B80 @ 0x1801F6B80 (sub_1801F6B80.c)
 *     sub_1801F73C0 @ 0x1801F73C0 (sub_1801F73C0.c)
 *     sub_1802000D0 @ 0x1802000D0 (sub_1802000D0.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800888BC @ 0x1800888BC (sub_1800888BC.c)
 *     sub_1800C82DC @ 0x1800C82DC (sub_1800C82DC.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 */

// Hidden C++ exception states: #wind=3
__int64 __fastcall sub_1801F705C(__int64 a1, IUnknown *a2, _OWORD *a3, __int64 a4, __int64 a5, _QWORD *a6)
{
  HRESULT v8; // ebx
  __int64 v9; // rdx
  LPITEMIDLIST v10; // rcx
  int v12; // [rsp+28h] [rbp-50h]
  LPITEMIDLIST ppidl; // [rsp+40h] [rbp-38h] BYREF
  IUnknown *punk[2]; // [rsp+50h] [rbp-28h] BYREF

  *a6 = 0LL;
  ppidl = 0LL;
  v8 = SHGetIDListFromObject(a2, &ppidl);
  if ( v8 >= 0 )
  {
    *(_OWORD *)punk = *a3;
    v8 = sub_180516C68(ppidl, hInstance, v12, (__int64)a6);
    if ( v8 >= 0 )
    {
      punk[0] = 0LL;
      if ( (int)sub_1800C82DC(*(IUnknown **)(a1 + 728), v9, 0LL, punk) >= 0 )
        IUnknown_Set((IUnknown **)(a1 + 1104), punk[0]);
      sub_1800888BC((__int64 *)punk);
    }
  }
  v10 = ppidl;
  ppidl = 0LL;
  CoTaskMemFree(v10);
  return (unsigned int)v8;
}
