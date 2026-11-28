/*
 * XREFs of sub_180353790 @ 0x180353790
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180353790(__int64 a1)
{
  _QWORD *v1; // rcx
  unsigned int v2; // r8d
  unsigned int v3; // ecx
  const WCHAR *v4; // rax

  if ( !sub_18004640C(a1) )
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v1 + 568LL))(v1);
    return GetDriveTypeW(v4);
  }
  v3 = *(_DWORD *)(v1[72] + 36LL);
  if ( v3 )
  {
    if ( v3 <= 2 || v3 == 4 )
      return 2;
    switch ( v3 )
    {
      case 8u:
        return 3;
      case 0x10u:
        return 5;
      case 0x20u:
        return 3;
    }
  }
  return v2;
}
