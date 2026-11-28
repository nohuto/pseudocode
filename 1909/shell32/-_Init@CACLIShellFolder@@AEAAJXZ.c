/*
 * XREFs of ?_Init@CACLIShellFolder@@AEAAJXZ @ 0x1800D5A08
 * Callers:
 *     ?Expand@CACLIShellFolder@@UEAAJPEBG@Z @ 0x1800D29F0 (-Expand@CACLIShellFolder@@UEAAJPEBG@Z.c)
 *     ?Reset@CACLIShellFolder@@UEAAJXZ @ 0x1800D59A0 (-Reset@CACLIShellFolder@@UEAAJXZ.c)
 *     ?Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z @ 0x1800FD2C0 (-Initialize@CACLIShellFolder@@UEAAJPEBU_ITEMIDLIST_ABSOLUTE@@@Z.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180059270 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 */

__int64 __fastcall CACLIShellFolder::_Init(CACLIShellFolder *this)
{
  unsigned int v1; // ebx
  _DWORD *v4; // rax

  v1 = 0;
  if ( !*((_QWORD *)this + 78) )
  {
    v4 = DirectUI::HAllocAndZero((DirectUI *)0x78);
    if ( v4 )
    {
      v4[2] = 1;
      *(_QWORD *)v4 = &CShellUrl::`vftable';
      *((_QWORD *)v4 + 2) = 0LL;
      *((_QWORD *)v4 + 3) = 0LL;
      *((_QWORD *)v4 + 4) = 0LL;
      *((_QWORD *)v4 + 5) = 0LL;
      *((_QWORD *)v4 + 6) = 0LL;
      *((_QWORD *)v4 + 9) = 0LL;
      *((_QWORD *)v4 + 14) = 0LL;
    }
    else
    {
      v4 = 0LL;
    }
    *((_QWORD *)this + 78) = v4;
    if ( !v4 )
      return (unsigned int)-2147024882;
  }
  return v1;
}
