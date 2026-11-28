/*
 * XREFs of ?_SetBrowseInPlace@CFTAssocInfo@@IEAAJH@Z @ 0x180480C14
 * Callers:
 *     ?SetBOOL@CFTAssocInfo@@UEAAJKH@Z @ 0x18047F6C0 (-SetBOOL@CFTAssocInfo@@UEAAJKH@Z.c)
 * Callees:
 *     __security_check_cookie @ 0x180105D80 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x1801183B0 (_guard_dispatch_icall_nop.c)
 *     ?RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z @ 0x18041BD80 (-RSDeleteValue@CRegSupport@@UEAAHPEBG0@Z.c)
 */

__int64 __fastcall CFTAssocInfo::_SetBrowseInPlace(CFTAssocInfo *this, int a2)
{
  int v4; // eax
  CRegSupport *v5; // rcx
  int v7; // [rsp+40h] [rbp-28h] BYREF
  int v8; // [rsp+48h] [rbp-20h] BYREF

  v8 = 4;
  if ( (*(unsigned int (__fastcall **)(char *, _QWORD, const unsigned __int16 *, int *, int *))(*((_QWORD *)this + 1)
                                                                                              + 88LL))(
         (char *)this + 8,
         0LL,
         L"BrowserFlags",
         &v7,
         &v8) )
  {
    if ( a2 )
      v4 = v7 & 0xFFFFFFF7;
    else
      v4 = v7 | 8;
  }
  else
  {
    v4 = a2 == 0 ? 8 : 0;
  }
  v7 = v4;
  v5 = (CFTAssocInfo *)((char *)this + 8);
  if ( v4 )
  {
    v8 = v4;
    (*(void (__fastcall **)(CRegSupport *, _QWORD, const unsigned __int16 *, int *, int, int, int))(*(_QWORD *)v5 + 80LL))(
      v5,
      0LL,
      L"BrowserFlags",
      &v8,
      4,
      4,
      -1);
  }
  else
  {
    CRegSupport::RSDeleteValue(v5, 0LL, L"BrowserFlags");
  }
  return 0LL;
}
