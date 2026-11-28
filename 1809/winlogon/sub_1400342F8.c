/*
 * XREFs of sub_1400342F8 @ 0x1400342F8
 * Callers:
 *     sub_14003438C @ 0x14003438C (sub_14003438C.c)
 * Callees:
 *     _lock @ 0x1400346FB (_lock.c)
 *     _unlock @ 0x140034707 (_unlock.c)
 *     __dllonexit @ 0x140034713 (__dllonexit.c)
 *     _guard_dispatch_icall_nop @ 0x140039640 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1400342F8(__int64 a1)
{
  __int64 v3; // rbx
  __int64 v4; // [rsp+38h] [rbp+10h] BYREF
  __int64 v5; // [rsp+40h] [rbp+18h] BYREF

  v4 = qword_1400AA060;
  if ( qword_1400AA060 == -1 )
    return ((__int64 (*)(void))onexit)();
  lock(8LL);
  v4 = qword_1400AA060;
  v5 = qword_1400AA058;
  v3 = _dllonexit(a1, &v4, &v5);
  qword_1400AA060 = v4;
  qword_1400AA058 = v5;
  unlock(8LL);
  return v3;
}
