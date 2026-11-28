/*
 * XREFs of ?GetViewOptionsForDispatch@@YAKXZ @ 0x1804FBD90
 * Callers:
 *     ?get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z @ 0x1804FCBC0 (-get_ViewOptions@CShellFolderView@@UEAAJPEAJ@Z.c)
 * Callees:
 *     SHGetSetSettings @ 0x180088770 (SHGetSetSettings.c)
 *     memset_0 @ 0x18012290E (memset_0.c)
 */

__int64 GetViewOptionsForDispatch(void)
{
  int v0; // r8d
  int v1; // edx
  int v2; // ecx
  unsigned int v3; // edx
  __int64 result; // rax
  struct $D321FDA48A4D82B6F6ABB6499405B63E v5; // [rsp+20h] [rbp-28h] BYREF

  memset_0(&v5, 0, sizeof(v5));
  SHGetSetSettings(&v5, 0x4ABu, 0);
  v0 = *(_BYTE *)&v5 & 1 | 2;
  if ( (*(_BYTE *)&v5 & 2) == 0 )
    v0 = *(_BYTE *)&v5 & 1;
  v1 = v0 | 8;
  if ( (*(_BYTE *)&v5 & 0x10) == 0 )
    v1 = v0;
  v2 = v1 | 0x20;
  if ( (*(_BYTE *)&v5 & 8) == 0 )
    v2 = v1;
  v3 = v2 | 0x80;
  if ( (*(_BYTE *)&v5 & 0x20) == 0 )
    v3 = v2;
  result = v3 | 0x40;
  if ( (*(_BYTE *)&v5 & 0x80) == 0 )
    return v3;
  return result;
}
