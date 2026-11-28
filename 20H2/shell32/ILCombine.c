/*
 * XREFs of ILCombine @ 0x18004FD10
 * Callers:
 *     SHELL32_Printjob_GetPidl_0 @ 0x18001C8D8 (SHELL32_Printjob_GetPidl_0.c)
 *     sub_180031084 @ 0x180031084 (sub_180031084.c)
 *     sub_180038600 @ 0x180038600 (sub_180038600.c)
 *     sub_1800523D0 @ 0x1800523D0 (sub_1800523D0.c)
 *     sub_18008C0D4 @ 0x18008C0D4 (sub_18008C0D4.c)
 *     sub_1800E27A4 @ 0x1800E27A4 (sub_1800E27A4.c)
 *     sub_1800E522C @ 0x1800E522C (sub_1800E522C.c)
 *     sub_180125B38 @ 0x180125B38 (sub_180125B38.c)
 *     sub_1802117E0 @ 0x1802117E0 (sub_1802117E0.c)
 *     sub_1802880AC @ 0x1802880AC (sub_1802880AC.c)
 *     sub_18032350C @ 0x18032350C (sub_18032350C.c)
 *     sub_180365A70 @ 0x180365A70 (sub_180365A70.c)
 *     sub_180428610 @ 0x180428610 (sub_180428610.c)
 *     sub_180472BD4 @ 0x180472BD4 (sub_180472BD4.c)
 *     sub_180529BA0 @ 0x180529BA0 (sub_180529BA0.c)
 *     sub_18052B550 @ 0x18052B550 (sub_18052B550.c)
 *     sub_18052E5F0 @ 0x18052E5F0 (sub_18052E5F0.c)
 *     sub_18052F8F0 @ 0x18052F8F0 (sub_18052F8F0.c)
 *     sub_180533510 @ 0x180533510 (sub_180533510.c)
 *     sub_1805434B8 @ 0x1805434B8 (sub_1805434B8.c)
 *     sub_18054368C @ 0x18054368C (sub_18054368C.c)
 *     sub_18054B2E0 @ 0x18054B2E0 (sub_18054B2E0.c)
 *     sub_18054F7B0 @ 0x18054F7B0 (sub_18054F7B0.c)
 *     sub_180550C80 @ 0x180550C80 (sub_180550C80.c)
 *     sub_18055425C @ 0x18055425C (sub_18055425C.c)
 *     sub_18055EB34 @ 0x18055EB34 (sub_18055EB34.c)
 *     sub_18056A7A4 @ 0x18056A7A4 (sub_18056A7A4.c)
 * Callees:
 *     SHELL32_20 @ 0x18004FC10 (SHELL32_20.c)
 *     memset @ 0x180112A6C (memset.c)
 *     memcpy @ 0x18012D8D7 (memcpy.c)
 */

LPITEMIDLIST __stdcall ILCombine(LPCITEMIDLIST pidl1, LPCITEMIDLIST pidl2)
{
  LPCITEMIDLIST v3; // r14
  LPCITEMIDLIST v4; // rdx
  unsigned int v5; // edi
  int v6; // r8d
  __int64 cb; // rcx
  __int64 v8; // r15
  LPCITEMIDLIST v9; // rdx
  __int64 v10; // rax
  ITEMIDLIST *v11; // rax
  ITEMIDLIST *v12; // rsi

  v3 = pidl1;
  if ( !pidl1 )
  {
    if ( !pidl2 )
      return 0LL;
    pidl1 = pidl2;
    return (LPITEMIDLIST)SHELL32_20(&pidl1->mkid.cb);
  }
  if ( !pidl2 )
    return (LPITEMIDLIST)SHELL32_20(&pidl1->mkid.cb);
  v4 = pidl1;
  v5 = 2;
  v6 = 2;
  do
  {
    cb = v4->mkid.cb;
    if ( !(_WORD)cb )
      break;
    v6 += cb;
    v4 = (LPCITEMIDLIST)((char *)v4 + cb);
  }
  while ( v4 );
  v8 = (unsigned int)(v6 - 2);
  v9 = pidl2;
  do
  {
    v10 = v9->mkid.cb;
    if ( !(_WORD)v10 )
      break;
    v5 += v10;
    v9 = (LPCITEMIDLIST)((char *)v9 + v10);
  }
  while ( v9 );
  v11 = (ITEMIDLIST *)CoTaskMemAlloc(v5 + (unsigned int)v8);
  v12 = v11;
  if ( v11 )
  {
    memset(v11, 0, v5 + (unsigned int)v8);
    memcpy(v12, v3, (unsigned int)v8);
    memcpy((char *)v12 + v8, pidl2, v5);
  }
  return v12;
}
