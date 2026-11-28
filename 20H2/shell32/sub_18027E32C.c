/*
 * XREFs of sub_18027E32C @ 0x18027E32C
 * Callers:
 *     sub_1800CC3D0 @ 0x1800CC3D0 (sub_1800CC3D0.c)
 * Callees:
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     sub_1800687A0 @ 0x1800687A0 (sub_1800687A0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 *__fastcall sub_18027E32C(__int64 *lpMem)
{
  unsigned int v2; // esi
  __int64 *v3; // rdi
  __int64 v4; // rcx
  char *v5; // rcx

  v2 = 0;
  v3 = lpMem + 66;
  do
  {
    v4 = *v3;
    *v3 = 0LL;
    if ( v4 )
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
    ++v2;
    ++v3;
  }
  while ( v2 < 5 );
  sub_1800444F8(lpMem + 71);
  v5 = (char *)lpMem[64];
  if ( (unsigned __int64)(v5 - 1) <= 0xFFFFFFFFFFFFFFFDuLL )
    CloseHandle(v5);
  sub_1800687A0(lpMem);
  return lpMem;
}
