/*
 * XREFs of sub_18054C4E0 @ 0x18054C4E0
 * Callers:
 *     sub_18054EFE0 @ 0x18054EFE0 (sub_18054EFE0.c)
 *     sub_18054F120 @ 0x18054F120 (sub_18054F120.c)
 *     sub_18054F4A4 @ 0x18054F4A4 (sub_18054F4A4.c)
 *     sub_1805510B0 @ 0x1805510B0 (sub_1805510B0.c)
 * Callees:
 *     ILFindLastID @ 0x18004FBE0 (ILFindLastID.c)
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     ILRemoveLastID @ 0x1800C8440 (ILRemoveLastID.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18054C4E0(IUnknown *a1, ITEMIDLIST *a2, unsigned int a3)
{
  HRESULT v5; // edi
  ITEMIDLIST *v6; // rax
  ITEMIDLIST *v7; // rbx
  void *ppvOut; // [rsp+20h] [rbp-88h] BYREF
  int v10[12]; // [rsp+30h] [rbp-78h] BYREF
  ITEMIDLIST *v11; // [rsp+60h] [rbp-48h]
  LPITEMIDLIST ID; // [rsp+68h] [rbp-40h]

  v5 = IUnknown_QueryService(a1, &SID_SMenuBandParent, &stru_18060C1F0, &ppvOut);
  if ( v5 >= 0 )
  {
    v6 = (ITEMIDLIST *)SHELL32_20(&a2->mkid.cb);
    v7 = v6;
    if ( v6 )
    {
      ILRemoveLastID(v6);
      v10[0] = 1;
      v11 = v7;
      ID = ILFindLastID(a2);
      v5 = (*(__int64 (__fastcall **)(void *, int *, _QWORD))(*(_QWORD *)ppvOut + 72LL))(ppvOut, v10, a3);
      CoTaskMemFree(v7);
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
  }
  return (unsigned int)v5;
}
