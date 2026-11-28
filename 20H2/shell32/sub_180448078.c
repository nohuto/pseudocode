/*
 * XREFs of sub_180448078 @ 0x180448078
 * Callers:
 *     sub_1804489F4 @ 0x1804489F4 (sub_1804489F4.c)
 *     sub_18044A868 @ 0x18044A868 (sub_18044A868.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHELL32_850 @ 0x180086860 (SHELL32_850.c)
 *     sub_1800AD5F8 @ 0x1800AD5F8 (sub_1800AD5F8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHCreateItemFromRelativeName @ 0x18022D7E0 (SHCreateItemFromRelativeName.c)
 *     sub_180297F44 @ 0x180297F44 (sub_180297F44.c)
 *     sub_1803FE3BC @ 0x1803FE3BC (sub_1803FE3BC.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180448078(__int64 a1, const WCHAR *a2, int a3, void **a4)
{
  int v8; // ebx
  int (__fastcall ***v9)(_QWORD, const IID *, __int64 *); // rcx
  const WCHAR *v10; // rdx
  __int64 v11; // rdx
  IBindCtx *pbc; // [rsp+30h] [rbp-D0h] BYREF
  void *ppv; // [rsp+38h] [rbp-C8h] BYREF
  _DWORD v15[148]; // [rsp+40h] [rbp-C0h] BYREF

  *a4 = 0LL;
  v8 = -2147467259;
  if ( *(_QWORD *)(a1 + 224) )
  {
    pbc = 0LL;
    v9 = *(int (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 176);
    if ( v9 )
    {
      v8 = sub_180297F44(v9, v15);
      if ( v8 < 0 )
      {
LABEL_14:
        sub_18001DEC0((__int64 *)&pbc);
        return (unsigned int)v8;
      }
      LOWORD(v15[11]) = 0;
      LOWORD(v15[141]) = 0;
      sub_18001DEC0((__int64 *)&pbc);
    }
    else
    {
      sub_18001DEC0((__int64 *)&pbc);
      memset(&v15[1], 0, 0x24CuLL);
      v15[0] = a3;
    }
    v8 = sub_1800AD5F8(0LL, (__int64)v15, &pbc);
    if ( v8 >= 0 )
    {
      v10 = *(const WCHAR **)(a1 + 232);
      if ( v10 && (SHELL32_850((WCHAR *)0x19, v10) & 0xA) != 0 )
      {
        ppv = 0LL;
        sub_18001DEC0((__int64 *)&ppv);
        v8 = SHGetKnownFolderItem_0(&stru_18064EF70, KF_FLAG_DEFAULT, 0LL, &stru_1805F46A0, &ppv);
        if ( v8 >= 0 )
          v8 = sub_1803FE3BC((__int64)pbc, v11, (__int64)ppv);
        sub_18001DEC0((__int64 *)&ppv);
      }
      if ( v8 >= 0 )
        v8 = SHCreateItemFromRelativeName(*(IShellItem **)(a1 + 224), a2, pbc, &stru_1805F46A0, a4);
    }
    goto LABEL_14;
  }
  return (unsigned int)v8;
}
