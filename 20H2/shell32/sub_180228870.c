/*
 * XREFs of sub_180228870 @ 0x180228870
 * Callers:
 *     <none>
 * Callees:
 *     sub_180015A58 @ 0x180015A58 (sub_180015A58.c)
 *     sub_18003F73C @ 0x18003F73C (sub_18003F73C.c)
 *     sub_18006CA9C @ 0x18006CA9C (sub_18006CA9C.c)
 *     sub_1800B5D40 @ 0x1800B5D40 (sub_1800B5D40.c)
 *     sub_1800B5D8C @ 0x1800B5D8C (sub_1800B5D8C.c)
 *     sub_1800B9064 @ 0x1800B9064 (sub_1800B9064.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 */

// Hidden C++ exception states: #wind=4
__int64 __fastcall sub_180228870(__int64 a1, __int64 a2, __int64 a3)
{
  _QWORD *v4; // rbx
  int v5; // ebx
  int v6; // eax
  __int64 *v8; // [rsp+20h] [rbp-38h] BYREF
  __int64 v9; // [rsp+28h] [rbp-30h]
  __int128 v10; // [rsp+30h] [rbp-28h]
  char v11; // [rsp+40h] [rbp-18h]
  _UNKNOWN *retaddr; // [rsp+58h] [rbp+0h]

  v4 = (_QWORD *)(a1 + 208);
  if ( (int)sub_18003F73C(*(_QWORD *)(a1 + 56), *(_QWORD *)(a1 + 48), a3, a1 + 208) < 0 )
  {
    v8 = 0LL;
    v9 = 0LL;
    v10 = 0LL;
    v11 = 0;
    v5 = sub_1800B9064(*(const WCHAR **)(a1 + 48), &v8);
    if ( v5 >= 0 )
    {
      if ( v9 == 1 )
      {
        v6 = sub_180015A58(*v8, *(_QWORD *)(a1 + 48), (_QWORD *)(a1 + 24));
        v5 = v6;
        if ( v6 >= 0 )
        {
          sub_1800B5D40(&v8);
          sub_1800B5D8C((__int64)&v8);
          return 0LL;
        }
        sub_18006CA9C(
          (int)retaddr,
          2558,
          (int)"onecoreuap\\internal\\shell\\inc\\private\\SharedStorageSources\\assocelem.cpp",
          v6);
      }
      else
      {
        v5 = -2147023741;
      }
    }
    sub_1800B5D40(&v8);
    sub_1800B5D8C((__int64)&v8);
    return (unsigned int)v5;
  }
  *(_QWORD *)(a1 + 24) = *v4;
  *v4 = 0LL;
  return 0LL;
}
