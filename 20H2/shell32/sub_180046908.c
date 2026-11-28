/*
 * XREFs of sub_180046908 @ 0x180046908
 * Callers:
 *     sub_180045F50 @ 0x180045F50 (sub_180045F50.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     SHCreateItemFromIDList @ 0x180050790 (SHCreateItemFromIDList.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180046908(__int64 a1)
{
  void **v1; // rdi
  _QWORD *v3; // rcx
  __int64 v4; // rax
  int v5; // eax
  unsigned int v6; // ebx
  HRESULT v8; // eax
  unsigned int v9; // esi
  void *retaddr; // [rsp+28h] [rbp+0h]

  v1 = (void **)(a1 + 88);
  if ( *(_QWORD *)(a1 + 88)
    || (sub_18001DEC0((__int64 *)(a1 + 88)),
        v8 = SHCreateItemFromIDList(*(LPCITEMIDLIST *)(a1 + 80), &stru_1805F46A0, v1),
        v9 = v8,
        v8 >= 0) )
  {
    if ( *(_QWORD *)(a1 + 2304) )
      return 0LL;
    v3 = *v1;
    v4 = *(_QWORD *)*v1;
    *(_QWORD *)(a1 + 2304) = 0LL;
    v5 = (*(__int64 (__fastcall **)(_QWORD *, __int64))(v4 + 40))(v3, 2147844096LL);
    v6 = v5;
    if ( v5 >= 0 )
    {
      return 0LL;
    }
    else
    {
      sub_18006CA9C(
        retaddr,
        4099LL,
        "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
        (unsigned int)v5);
      return v6;
    }
  }
  else
  {
    sub_18006CA9C(
      retaddr,
      4094LL,
      "onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\scnotify.cpp",
      (unsigned int)v8);
    return v9;
  }
}
