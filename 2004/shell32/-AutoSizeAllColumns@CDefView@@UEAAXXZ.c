/*
 * XREFs of ?AutoSizeAllColumns@CDefView@@UEAAXXZ @ 0x1801E4030
 * Callers:
 *     ?OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z @ 0x1801EDDA0 (-OnVisibleColumnMenu@CDefView@@UEAAJU_tagpropertykey@@PEBUtagPOINT@@@Z.c)
 * Callees:
 *     ??1?$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ @ 0x1800347C0 (--1-$CComPtr@UIUICommandWithBackgroundColor@@@ATL@@QEAA@XZ.c)
 *     __security_check_cookie @ 0x1801117C0 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012BF50 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
void __fastcall CDefView::AutoSizeAllColumns(CDefView *this)
{
  HWND v2; // rcx
  unsigned int i; // ebx
  HWND v4; // rcx
  int v5; // [rsp+30h] [rbp-38h] BYREF
  __int64 v6; // [rsp+38h] [rbp-30h] BYREF
  _BYTE v7[24]; // [rsp+40h] [rbp-28h] BYREF

  v2 = (HWND)*((_QWORD *)this + 30);
  if ( v2 )
    SendMessageW(v2, 0xBu, 0LL, 0LL);
  v6 = 0LL;
  if ( (*(int (__fastcall **)(_QWORD, __int64, GUID *, __int64 *))(**((_QWORD **)this + 113) + 120LL))(
         *((_QWORD *)this + 113),
         1LL,
         &GUID_75bd59aa_f23b_4963_aba4_0b355752a91b,
         &v6) >= 0 )
  {
    (*(void (__fastcall **)(__int64, int *))(*(_QWORD *)v6 + 24LL))(v6, &v5);
    for ( i = 0; (int)i < v5; ++i )
    {
      if ( (*(int (__fastcall **)(__int64, _QWORD, _BYTE *))(*(_QWORD *)v6 + 32LL))(v6, i, v7) >= 0 )
        (*(void (__fastcall **)(_QWORD, _BYTE *, __int64))(**((_QWORD **)this + 102) + 288LL))(
          *((_QWORD *)this + 102),
          v7,
          1LL);
    }
  }
  v4 = (HWND)*((_QWORD *)this + 30);
  if ( v4 )
    SendMessageW(v4, 0xBu, 1uLL, 0LL);
  ATL::CComPtr<IUICommandWithBackgroundColor>::~CComPtr<IUICommandWithBackgroundColor>(&v6);
}
