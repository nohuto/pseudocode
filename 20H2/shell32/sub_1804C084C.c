/*
 * XREFs of sub_1804C084C @ 0x1804C084C
 * Callers:
 *     sub_1804C0D14 @ 0x1804C0D14 (sub_1804C0D14.c)
 * Callees:
 *     sub_180005630 @ 0x180005630 (sub_180005630.c)
 *     sub_1800B6DA8 @ 0x1800B6DA8 (sub_1800B6DA8.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=2
__int64 __fastcall sub_1804C084C(__int64 a1, __int64 a2)
{
  HRESULT v2; // ebx
  unsigned int i; // edi
  __int64 v5; // [rsp+30h] [rbp-28h] BYREF
  int v6; // [rsp+38h] [rbp-20h] BYREF
  void *ppv; // [rsp+40h] [rbp-18h] BYREF

  v5 = 0LL;
  v2 = 0;
  sub_1800B6DA8(&v5, a2);
  for ( i = 0; i < 6; ++i )
  {
    if ( v2 < 0 )
      break;
    ppv = 0LL;
    v2 = SHGetKnownFolderItem_0(
           (const KNOWNFOLDERID *const)&unk_1806D57A0 + (int)i,
           KF_FLAG_DEFAULT,
           0LL,
           &stru_1805F46A0,
           &ppv);
    if ( v2 >= 0 )
    {
      v2 = (*(__int64 (__fastcall **)(void *, __int64, __int64, int *))(*(_QWORD *)ppv + 56LL))(
             ppv,
             v5,
             805306368LL,
             &v6);
      if ( v2 >= 0 )
        v2 = v6 == 0 ? 0x80004005 : 0;
    }
    sub_180005630((__int64 *)&ppv);
  }
  sub_180005630(&v5);
  return (unsigned int)v2;
}
