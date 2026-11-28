/*
 * XREFs of sub_180474EA0 @ 0x180474EA0
 * Callers:
 *     <none>
 * Callees:
 *     sub_180009300 @ 0x180009300 (sub_180009300.c)
 *     sub_180055870 @ 0x180055870 (sub_180055870.c)
 *     sub_180074E24 @ 0x180074E24 (sub_180074E24.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     SHRemoveLocalizedName @ 0x18022E5E0 (SHRemoveLocalizedName.c)
 *     sub_180477DA4 @ 0x180477DA4 (sub_180477DA4.c)
 *     sub_1804795E8 @ 0x1804795E8 (sub_1804795E8.c)
 */

_BOOL8 __fastcall sub_180474EA0(unsigned __int16 **a1, __int64 a2)
{
  const ITEMIDLIST *v2; // rbp
  __int64 v5; // rcx
  unsigned int v7; // edi
  unsigned __int16 **v8; // rsi
  unsigned __int16 *v9; // rcx
  HRESULT v10; // eax
  _BYTE pv[16]; // [rsp+20h] [rbp-258h] BYREF
  WCHAR pszPath[264]; // [rsp+30h] [rbp-248h] BYREF

  v2 = (const ITEMIDLIST *)*a1;
  pv[0] = 0;
  sub_180009300(dword_1806DB900, 1u);
  if ( sub_180074E24((__int64)*a1) )
  {
    memset(pszPath, 0, 0x208uLL);
    sub_1804795E8(v5, *(_QWORD *)(a2 + 192), *a1, pszPath);
    if ( pszPath[0] )
    {
      SHRemoveLocalizedName(pszPath);
      DeleteFileW(pszPath);
    }
    return 1LL;
  }
  else
  {
    v7 = 0;
    v8 = (unsigned __int16 **)(a2 + 32);
    while ( 1 )
    {
      if ( *v8 )
      {
        v9 = sub_180055870(*v8, *a1, 0);
        if ( v9 )
          break;
      }
      ++v7;
      ++v8;
      if ( v7 >= 0x14 )
        goto LABEL_11;
    }
    v2 = (const ITEMIDLIST *)v9;
    pv[0] = byte_180645EA0[4 * v7];
LABEL_11:
    v10 = IStream_Write(*(IStream **)a2, pv, 1u);
    *(_DWORD *)(a2 + 24) = v10;
    if ( v10 >= 0 )
    {
      v10 = IStream_WritePidl(*(IStream **)a2, v2);
      *(_DWORD *)(a2 + 24) = v10;
      if ( v10 >= 0 )
      {
        v10 = sub_180477DA4(*(_QWORD *)(a2 + 16), a1, *(_QWORD *)(a2 + 8));
        *(_DWORD *)(a2 + 24) = v10;
      }
    }
    return v10 >= 0;
  }
}
