/*
 * XREFs of sub_1800F88A4 @ 0x1800F88A4
 * Callers:
 *     sub_1800F8080 @ 0x1800F8080 (sub_1800F8080.c)
 *     sub_1803290C0 @ 0x1803290C0 (sub_1803290C0.c)
 *     sub_180329F20 @ 0x180329F20 (sub_180329F20.c)
 *     sub_18032A9E8 @ 0x18032A9E8 (sub_18032A9E8.c)
 *     sub_1804142B0 @ 0x1804142B0 (sub_1804142B0.c)
 * Callees:
 *     SHBindToFolderIDListParentEx @ 0x180077A90 (SHBindToFolderIDListParentEx.c)
 *     sub_1800F894C @ 0x1800F894C (sub_1800F894C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800F88A4(LPCITEMIDLIST pidl, unsigned int *a2)
{
  HRESULT v3; // ebx
  LPCITEMIDLIST v5; // [rsp+30h] [rbp-28h] BYREF
  void *v6; // [rsp+38h] [rbp-20h] BYREF
  unsigned int v7; // [rsp+40h] [rbp-18h] BYREF

  *a2 = -1;
  v3 = SHBindToFolderIDListParentEx(0LL, pidl, 0LL, &stru_1805F4748, &v6, &v5);
  if ( v3 >= 0 )
  {
    if ( (int)sub_1800F894C(v6, v5, &qword_180602300, &v7) >= 0 )
    {
      if ( v7 >= 0xC )
      {
        v3 = -2147467259;
      }
      else
      {
        *a2 = v7;
        v3 = 0;
      }
    }
    else
    {
      v3 = 1;
    }
    (*(void (__fastcall **)(void *))(*(_QWORD *)v6 + 16LL))(v6);
  }
  return (unsigned int)v3;
}
