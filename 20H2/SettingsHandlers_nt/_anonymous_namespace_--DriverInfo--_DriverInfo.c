/*
 * XREFs of _anonymous_namespace_::DriverInfo::_DriverInfo @ 0x1800203AC
 * Callers:
 *     __anonymous_namespace_::ListCompatibleDrivers_::_1_::dtor$16 @ 0x18023F9B4 (__anonymous_namespace_--ListCompatibleDrivers_--_1_--dtor$16.c)
 * Callees:
 *     <none>
 */

__int64 __fastcall anonymous_namespace_::DriverInfo::_DriverInfo(__int64 a1)
{
  __int64 result; // rax

  if ( *(_QWORD *)(a1 + 24) >= 8uLL )
    operator delete(*(void **)a1);
  result = 0LL;
  *(_QWORD *)(a1 + 24) = 7LL;
  *(_QWORD *)(a1 + 16) = 0LL;
  *(_WORD *)a1 = 0;
  return result;
}
