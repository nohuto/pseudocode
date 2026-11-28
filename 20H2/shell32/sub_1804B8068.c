/*
 * XREFs of sub_1804B8068 @ 0x1804B8068
 * Callers:
 *     sub_1804B81F0 @ 0x1804B81F0 (sub_1804B81F0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_1804B8068(__int64 a1)
{
  unsigned int v1; // ebx
  LPCWCH *v2; // rdi
  int v3; // eax
  PROPVARIANT propvar; // [rsp+30h] [rbp-248h] BYREF
  WCHAR psz[264]; // [rsp+50h] [rbp-228h] BYREF

  propvar.vt = 0;
  if ( (*(int (__fastcall **)(__int64, __int128 *, PROPVARIANT *))(*(_QWORD *)a1 + 104LL))(
         a1,
         &xmmword_1805F3A90,
         &propvar) < 0 )
  {
    v1 = 40990;
  }
  else
  {
    memset(psz, 0, 0x208uLL);
    PropVariantToString(&propvar, psz, 0x104u);
    v1 = 40990;
    v2 = (LPCWCH *)&unk_1805D9DF8;
    do
    {
      if ( (__int64)v2 >= (__int64)qword_1805D9E48 )
        break;
      v3 = CompareStringOrdinal(psz, -1, *(v2 - 1), -1, 1);
      if ( v3 == 2 )
        v1 = *(_DWORD *)v2;
      v2 += 2;
    }
    while ( v3 == 3 );
  }
  PropVariantClear(&propvar);
  return v1;
}
