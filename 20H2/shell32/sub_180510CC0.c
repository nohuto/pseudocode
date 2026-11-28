/*
 * XREFs of sub_180510CC0 @ 0x180510CC0
 * Callers:
 *     sub_180510D78 @ 0x180510D78 (sub_180510D78.c)
 *     sub_180511050 @ 0x180511050 (sub_180511050.c)
 * Callees:
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180510CC0(__int64 a1)
{
  unsigned int v2; // edi
  unsigned int v3; // ebx
  char v5; // [rsp+58h] [rbp+10h] BYREF
  void *ppv; // [rsp+60h] [rbp+18h] BYREF

  v2 = 9;
  v3 = 0;
  do
  {
    if ( v3 >= 0xA )
      break;
    if ( SHGetKnownFolderItem_0(
           (const KNOWNFOLDERID *const)*(&off_1805DA9D0 + 2 * v3),
           KF_FLAG_DONT_VERIFY,
           0LL,
           &stru_1805F46A0,
           &ppv) >= 0 )
    {
      if ( !(*(unsigned int (__fastcall **)(__int64, void *, __int64, char *))(*(_QWORD *)a1 + 56LL))(
              a1,
              ppv,
              0x10000000LL,
              &v5) )
        v2 = *((_DWORD *)&off_1805DA9D0 + 4 * v3 + 2);
      (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
    }
    ++v3;
  }
  while ( v2 == 9 );
  return v2;
}
