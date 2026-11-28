/*
 * XREFs of sub_18010D9B0 @ 0x18010D9B0
 * Callers:
 *     <none>
 * Callees:
 *     sub_18004640C @ 0x18004640C (sub_18004640C.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_18010D9B0(__int64 a1)
{
  _QWORD *v1; // rcx
  __int64 v2; // r8
  unsigned int v3; // ebx
  const WCHAR *v4; // rax

  v3 = 0;
  if ( sub_18004640C(a1) )
  {
    return *(_DWORD *)(v1[72] + 36LL) & 0x10;
  }
  else
  {
    v4 = (const WCHAR *)(*(__int64 (__fastcall **)(__int64))(*v1 + 568LL))(v2);
    LOBYTE(v3) = GetDriveTypeW(v4) == 5;
  }
  return v3;
}
