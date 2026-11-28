/*
 * XREFs of sub_18035B41C @ 0x18035B41C
 * Callers:
 *     sub_18035B730 @ 0x18035B730 (sub_18035B730.c)
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     SHELL32_CDBurn_IsLiveFS_0 @ 0x1801C8E24 (SHELL32_CDBurn_IsLiveFS_0.c)
 *     sub_18035AF30 @ 0x18035AF30 (sub_18035AF30.c)
 */

__int64 __fastcall sub_18035B41C(__int64 a1, __int64 a2, LPCITEMIDLIST *a3, int a4)
{
  const ITEMIDLIST *v7; // rax
  unsigned __int16 *v8; // rax
  __int64 v9; // rax
  __int64 v11; // [rsp+20h] [rbp-18h] BYREF

  if ( ((a4 - 32) & 0xFFFFFFDF) == 0 )
  {
    v7 = (const ITEMIDLIST *)sub_18035AF30(*(_QWORD *)(a1 + 88));
    if ( ILIsEqual(v7, *a3)
      || (v8 = (unsigned __int16 *)sub_18035AF30(*(_QWORD *)(a1 + 88)), sub_180055870(v8, &(*a3)->mkid.cb, 0)) )
    {
      if ( a4 == 32 )
      {
        v9 = *(_QWORD *)(a1 + 88);
        LODWORD(v11) = 0;
        SHELL32_CDBurn_IsLiveFS_0(*(unsigned int *)(v9 + 208), &v11);
        if ( !(_DWORD)v11 )
          return 0LL;
      }
      else if ( a4 != 64 )
      {
        return 0LL;
      }
      if ( (int)IUnknown_QueryServiceForWebBrowserApp(*(_QWORD *)(a1 + 40), &unk_180629C80, &v11) >= 0 )
      {
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 256LL))(v11);
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
  }
  return 0LL;
}
