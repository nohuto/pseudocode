/*
 * XREFs of sub_180005C98 @ 0x180005C98
 * Callers:
 *     sub_180003320 @ 0x180003320 (sub_180003320.c)
 * Callees:
 *     sub_180005D84 @ 0x180005D84 (sub_180005D84.c)
 *     sub_180005DC4 @ 0x180005DC4 (sub_180005DC4.c)
 *     sub_180005DE8 @ 0x180005DE8 (sub_180005DE8.c)
 *     SHBindToObject @ 0x180053420 (SHBindToObject.c)
 *     sub_1800A9940 @ 0x1800A9940 (sub_1800A9940.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180005C98(__int64 a1, __int64 a2)
{
  unsigned int v2; // ebx
  unsigned int v3; // edi
  IShellFolder *v4; // rsi
  __int64 v5; // rcx
  void *v6; // rax
  IShellFolder *psf; // [rsp+30h] [rbp-38h] BYREF
  _BYTE v9[24]; // [rsp+38h] [rbp-30h] BYREF

  v2 = 0;
  v3 = 4;
  if ( *(_DWORD *)(a1 + 132) && (int)sub_180005DE8(a2, v9, &psf) >= 0 )
  {
    v4 = psf;
    if ( SHBindToObject(0LL, (LPCITEMIDLIST)((char *)psf + HIDWORD(psf->lpVtbl)), 0LL, &stru_1805F4748, (void **)&psf) >= 0 )
    {
      if ( LODWORD(v4->lpVtbl) )
      {
        do
        {
          if ( (v3 & 7) == 7 )
            break;
          v6 = (void *)sub_180005DC4(v4, v2);
          v3 |= sub_1800A9940(psf, v6);
          ++v2;
        }
        while ( v2 < LODWORD(v4->lpVtbl) );
      }
      ((void (__fastcall *)(IShellFolder *))psf->lpVtbl->Release)(psf);
    }
    sub_180005D84(v5, v9);
  }
  return v3;
}
