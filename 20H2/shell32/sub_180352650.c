/*
 * XREFs of sub_180352650 @ 0x180352650
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180352650(__int64 a1)
{
  _QWORD *v2; // rcx
  unsigned int v3; // ebx
  const WCHAR *v4; // rax

  v3 = 0;
  if ( sub_18004640C(a1) )
  {
    return *(_DWORD *)(v2[72] + 36LL) & 1;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(_QWORD *))(*v2 + 568LL))(v2);
    if ( GetDriveTypeW(v4) == 2 )
      return (unsigned __int16)CharUpperW((LPWSTR)*(unsigned __int16 *)(a1 + 52)) == 65;
  }
  return v3;
}
