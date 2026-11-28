/*
 * XREFs of CCommonPlacesFolder_CreateInstance @ 0x1802C07D0
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance @ 0x180273EA0 (SHELL32_CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     ?HAllocAndZero@DirectUI@@YAPEAX_K@Z @ 0x180050480 (-HAllocAndZero@DirectUI@@YAPEAX_K@Z.c)
 *     _guard_dispatch_icall_nop @ 0x180122960 (_guard_dispatch_icall_nop.c)
 *     ??0CCommonPlaceFolder@@QEAA@XZ @ 0x1802BD554 (--0CCommonPlaceFolder@@QEAA@XZ.c)
 */

__int64 __fastcall CCommonPlacesFolder_CreateInstance(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  CCommonPlaceFolder *v6; // rax
  CCommonPlaceFolder *v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = (CCommonPlaceFolder *)DirectUI::HAllocAndZero((DirectUI *)0xA8);
  if ( v6 )
    v7 = CCommonPlaceFolder::CCommonPlaceFolder(v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (***((__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))v7 + 3))(*((_QWORD *)v7 + 3), a2, a3);
    (*(void (__fastcall **)(_QWORD))(**((_QWORD **)v7 + 3) + 16LL))(*((_QWORD *)v7 + 3));
  }
  return v5;
}
