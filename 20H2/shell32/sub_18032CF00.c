/*
 * XREFs of sub_18032CF00 @ 0x18032CF00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032D39C @ 0x18032D39C (sub_18032D39C.c)
 */

__int64 __fastcall sub_18032CF00(__int64 a1, unsigned int a2)
{
  int v3; // eax
  __int64 v4; // rcx
  unsigned int v5; // ebx
  _UNKNOWN *retaddr; // [rsp+38h] [rbp+0h]

  v3 = (*(__int64 (__fastcall **)(_QWORD, __int64, const WCHAR *, const wchar_t *, unsigned int))(**(_QWORD **)(a1 + 48)
                                                                                                + 48LL))(
         *(_QWORD *)(a1 + 48),
         -2147483647LL,
         L"Software\\Microsoft\\Windows\\CurrentVersion\\Explorer\\Taskband",
         L"TaskbarCapacity",
         a2);
  v5 = v3;
  if ( v3 >= 0 )
  {
    sub_18032D39C(v4, a2);
    return 0LL;
  }
  else
  {
    sub_18006CA9C(
      (int)retaddr,
      493,
      (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\PinnedPeople.cpp",
      v3);
    return v5;
  }
}
