/*
 * XREFs of sub_180501C58 @ 0x180501C58
 * Callers:
 *     sub_180506FF8 @ 0x180506FF8 (sub_180506FF8.c)
 *     sub_180507730 @ 0x180507730 (sub_180507730.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180501B94 @ 0x180501B94 (sub_180501B94.c)
 *     sub_180505BE8 @ 0x180505BE8 (sub_180505BE8.c)
 *     sub_180505FD4 @ 0x180505FD4 (sub_180505FD4.c)
 */

// Hidden C++ exception states: #wind=6
__int64 __fastcall sub_180501C58(__int64 a1, __int64 a2, __int64 a3, __int64 a4, HKEY hKey, __int64 a6)
{
  int v10; // ebx
  signed int v11; // eax
  __int64 v12; // rdx
  HKEY v13; // rcx
  __int64 v15; // [rsp+40h] [rbp-10h] BYREF
  __int64 v16; // [rsp+48h] [rbp-8h] BYREF

  v15 = 0LL;
  v10 = CMruLongList_CreateInstance(0LL, &unk_18064B238, &v15);
  if ( v10 >= 0 )
  {
    hKey = 0LL;
    if ( a2 )
      v11 = sub_180505BE8(a2, a3, a4, 131103, (__int64)&hKey);
    else
      v11 = sub_180501B94(a3, a4, 131103LL, &hKey);
    v10 = v11;
    if ( v11 >= 0 )
    {
      v16 = 0LL;
      v10 = sub_180505FD4(a1, v12, &v16);
      if ( v10 >= 0 )
      {
        v10 = (*(__int64 (__fastcall **)(__int64, __int64, _QWORD, HKEY, _QWORD, __int64))(*(_QWORD *)v15 + 80LL))(
                v15,
                200LL,
                0LL,
                hKey,
                0LL,
                v16);
        if ( v10 >= 0 )
          v10 = (**(__int64 (__fastcall ***)(__int64, const IID *, __int64))v15)(v15, &stru_18064A898, a6);
      }
      if ( v16 )
        (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
    }
    v13 = hKey;
    hKey = 0LL;
    if ( v13 )
      RegCloseKey(v13);
  }
  if ( v15 )
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v15 + 16LL))(v15);
  return (unsigned int)v10;
}
