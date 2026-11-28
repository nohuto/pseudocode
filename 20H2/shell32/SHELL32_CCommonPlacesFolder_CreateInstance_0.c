/*
 * XREFs of SHELL32_CCommonPlacesFolder_CreateInstance_0 @ 0x1802F7260
 * Callers:
 *     SHELL32_CCommonPlacesFolder_CreateInstance @ 0x1802A98C0 (SHELL32_CCommonPlacesFolder_CreateInstance.c)
 * Callees:
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802F3F04 @ 0x1802F3F04 (sub_1802F3F04.c)
 */

__int64 __fastcall SHELL32_CCommonPlacesFolder_CreateInstance_0(__int64 a1, __int64 a2, _QWORD *a3)
{
  unsigned int v5; // edi
  LPVOID v6; // rax
  __int64 v7; // rbx

  *a3 = 0LL;
  v5 = -2147024882;
  v6 = sub_180040F50(0xA8uLL);
  if ( v6 )
    v7 = sub_1802F3F04((__int64)v6);
  else
    v7 = 0LL;
  if ( v7 )
  {
    v5 = (***(__int64 (__fastcall ****)(_QWORD, __int64, _QWORD *))(v7 + 24))(*(_QWORD *)(v7 + 24), a2, a3);
    (*(void (__fastcall **)(_QWORD))(**(_QWORD **)(v7 + 24) + 16LL))(*(_QWORD *)(v7 + 24));
  }
  return v5;
}
