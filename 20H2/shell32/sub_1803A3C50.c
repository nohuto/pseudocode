/*
 * XREFs of sub_1803A3C50 @ 0x1803A3C50
 * Callers:
 *     <none>
 * Callees:
 *     SHRestricted @ 0x18004E870 (SHRestricted.c)
 *     sub_1800B1780 @ 0x1800B1780 (sub_1800B1780.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1803A3C50(__int64 a1, const WCHAR *a2)
{
  int v4; // edi
  __int64 v5; // rbx
  __int64 v7; // [rsp+40h] [rbp+18h] BYREF

  v4 = -2144927690;
  if ( !SHRestricted(REST_BITBUCKNUKEONDELETE) )
  {
    v4 = sub_1800B1780(a1, a2, &v7);
    if ( v4 >= 0 )
    {
      v5 = v7;
      v4 = (*(__int64 (__fastcall **)(__int64, const WCHAR *))(*(_QWORD *)v7 + 128LL))(v7, a2);
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
    }
  }
  return (unsigned int)v4;
}
