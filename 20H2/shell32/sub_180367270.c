/*
 * XREFs of sub_180367270 @ 0x180367270
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     sub_1803673BC @ 0x1803673BC (sub_1803673BC.c)
 *     sub_18036975C @ 0x18036975C (sub_18036975C.c)
 *     sub_1803699C8 @ 0x1803699C8 (sub_1803699C8.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_180367270(__int64 a1, int a2, __int64 a3, __int64 a4)
{
  int v8; // ebx
  __int64 v9; // rcx
  int v10; // ebx
  int v11; // eax
  PROPVARIANT propvar2; // [rsp+30h] [rbp-78h] BYREF
  PROPVARIANT propvar1; // [rsp+48h] [rbp-60h] BYREF

  v8 = sub_18036975C(a1, a3);
  if ( v8 == (unsigned int)sub_18036975C(v9, a4) )
  {
    memset(&propvar1, 0, sizeof(propvar1));
    v10 = sub_1803699C8(a1 - 24, a3, &unk_180607BF8, &propvar1);
    if ( v10 >= 0 )
    {
      memset(&propvar2, 0, sizeof(propvar2));
      v10 = sub_1803699C8(a1 - 24, a4, &unk_180607BF8, &propvar2);
      if ( v10 >= 0 )
      {
        v11 = PropVariantCompareEx(&propvar1, &propvar2, PVCU_DEFAULT, 0);
        if ( v11 >= 0 )
          v10 = v11 > 0;
        else
          v10 = 0xFFFF;
      }
      PropVariantClear(&propvar2);
    }
    PropVariantClear(&propvar1);
  }
  else
  {
    v10 = 0xFFFF;
  }
  return sub_1803673BC(
           v10,
           (unsigned int)a1 & (unsigned int)((unsigned __int128)-(__int128)(unsigned __int64)(a1 - 24) >> 64),
           a2,
           a3,
           a4);
}
