/*
 * XREFs of sub_1804B9AD0 @ 0x1804B9AD0
 * Callers:
 *     <none>
 * Callees:
 *     ILIsEqual @ 0x18004C6E0 (ILIsEqual.c)
 *     SHCloneSpecialIDList @ 0x1800C5810 (SHCloneSpecialIDList.c)
 *     SHELL32_91 @ 0x18021BD80 (SHELL32_91.c)
 *     SHFindFiles @ 0x18021BE50 (SHFindFiles.c)
 *     sub_1804BB4C8 @ 0x1804BB4C8 (sub_1804BB4C8.c)
 */

__int64 __fastcall sub_1804B9AD0(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  ITEMIDLIST *v3; // rdi
  const ITEMIDLIST *v4; // rax
  ITEMIDLIST *v5; // rsi
  LPVOID pv; // [rsp+48h] [rbp+20h] BYREF

  v2 = 0;
  pv = 0LL;
  v3 = (ITEMIDLIST *)sub_1804BB4C8(a1, a2, 0LL, &pv);
  if ( v3 )
  {
    v4 = SHCloneSpecialIDList(0LL, 18, 0);
    v5 = (ITEMIDLIST *)v4;
    if ( v4 && ILIsEqual(v4, v3) )
      SHELL32_91();
    else
      SHFindFiles(v3, 0LL);
    CoTaskMemFree(v5);
    CoTaskMemFree(v3);
    CoTaskMemFree(pv);
    return 1;
  }
  return v2;
}
