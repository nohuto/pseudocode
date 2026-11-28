/*
 * XREFs of sub_18021A31C @ 0x18021A31C
 * Callers:
 *     sub_18021A0E4 @ 0x18021A0E4 (sub_18021A0E4.c)
 *     sub_18035FA30 @ 0x18035FA30 (sub_18035FA30.c)
 *     sub_180365684 @ 0x180365684 (sub_180365684.c)
 *     sub_1804366F4 @ 0x1804366F4 (sub_1804366F4.c)
 * Callees:
 *     SHGetIDListFromObject @ 0x1800506A0 (SHGetIDListFromObject.c)
 *     sub_1800BABF0 @ 0x1800BABF0 (sub_1800BABF0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18021A31C(IUnknown *punk, LPITEMIDLIST *ppidl)
{
  int v4; // ebx
  int v5; // eax
  __int64 v6; // r8
  __int64 v8; // [rsp+30h] [rbp-698h] BYREF
  ITEMIDLIST *v9; // [rsp+40h] [rbp-688h] BYREF
  WCHAR pszName[522]; // [rsp+48h] [rbp-680h] BYREF
  int v11; // [rsp+45Ch] [rbp-26Ch]
  _DWORD v12[148]; // [rsp+460h] [rbp-268h] BYREF

  *ppidl = 0LL;
  v4 = -2147467262;
  if ( punk )
  {
    if ( ((__int64 (__fastcall *)(IUnknown *, const IID *, __int64 *))punk->lpVtbl->QueryInterface)(
           punk,
           &stru_1805FCC08,
           &v8) < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
    if ( (*(int (__fastcall **)(__int64, ITEMIDLIST **))(*(_QWORD *)v8 + 56LL))(v8, &v9) >= 0 )
    {
      if ( v9 )
      {
        *ppidl = v9;
        v4 = 0;
      }
      else
      {
        if ( v11 >= 0 && (v11 & 0x4000) != 0 )
        {
          v5 = SHGetFolderLocation_0(0LL, v11 & 0xFFFF00FF, 0LL, 0, ppidl);
        }
        else
        {
          memset(&v12[1], 0, 0x24CuLL);
          v12[0] = 16;
          v5 = sub_1800BABF0(pszName, (__int64)v12, v6, ppidl);
        }
        v4 = v5;
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
    if ( v4 < 0 )
      return (unsigned int)SHGetIDListFromObject(punk, ppidl);
  }
  return (unsigned int)v4;
}
