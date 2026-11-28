/*
 * XREFs of SHCreateShellFolderView @ 0x1800C7E50
 * Callers:
 *     sub_180024EA0 @ 0x180024EA0 (sub_180024EA0.c)
 *     sub_18005F9A0 @ 0x18005F9A0 (sub_18005F9A0.c)
 *     SHELL32_SHCreateShellFolderView @ 0x1800C7E40 (SHELL32_SHCreateShellFolderView.c)
 *     sub_1800E7390 @ 0x1800E7390 (sub_1800E7390.c)
 *     SHCreateShellFolderViewEx @ 0x1802A5E50 (SHCreateShellFolderViewEx.c)
 *     sub_1802F4990 @ 0x1802F4990 (sub_1802F4990.c)
 *     sub_1802F7EC0 @ 0x1802F7EC0 (sub_1802F7EC0.c)
 *     sub_180345920 @ 0x180345920 (sub_180345920.c)
 *     sub_18035AB30 @ 0x18035AB30 (sub_18035AB30.c)
 *     sub_180360370 @ 0x180360370 (sub_180360370.c)
 *     sub_180367570 @ 0x180367570 (sub_180367570.c)
 *     sub_180388710 @ 0x180388710 (sub_180388710.c)
 *     sub_1803B7A50 @ 0x1803B7A50 (sub_1803B7A50.c)
 *     sub_1803C2C80 @ 0x1803C2C80 (sub_1803C2C80.c)
 *     sub_1803CFDE0 @ 0x1803CFDE0 (sub_1803CFDE0.c)
 *     sub_180457E50 @ 0x180457E50 (sub_180457E50.c)
 *     sub_1804886C0 @ 0x1804886C0 (sub_1804886C0.c)
 *     sub_1804AA1F0 @ 0x1804AA1F0 (sub_1804AA1F0.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_18005C9C0 @ 0x18005C9C0 (sub_18005C9C0.c)
 *     sub_180070C70 @ 0x180070C70 (sub_180070C70.c)
 *     sub_1800C7F00 @ 0x1800C7F00 (sub_1800C7F00.c)
 *     sub_1800C98C0 @ 0x1800C98C0 (sub_1800C98C0.c)
 */

HRESULT __stdcall SHCreateShellFolderView(const SFV_CREATE *pcsfv, IShellView **ppsv)
{
  int v4; // ebx
  LPVOID v5; // rax
  volatile signed __int32 *v6; // rdi

  *ppsv = 0LL;
  v4 = -2147024809;
  if ( pcsfv && pcsfv->cbSize == 32 )
  {
    v5 = sub_180040F50(0x5C8uLL);
    if ( v5 )
      v6 = (volatile signed __int32 *)sub_1800C98C0(v5, pcsfv->psfvcb, pcsfv->psvOuter);
    else
      v6 = 0LL;
    if ( v6 )
    {
      v4 = sub_1800C7F00(v6, pcsfv->pshf);
      if ( v4 >= 0 )
        v4 = sub_18005C9C0(v6, &stru_1805F62C0, (void **)ppsv);
      sub_180070C70(v6);
    }
    else
    {
      return -2147024882;
    }
  }
  return v4;
}
