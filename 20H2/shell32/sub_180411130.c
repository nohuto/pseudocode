/*
 * XREFs of sub_180411130 @ 0x180411130
 * Callers:
 *     sub_180412724 @ 0x180412724 (sub_180412724.c)
 * Callees:
 *     sub_18001DEC0 @ 0x18001DEC0 (sub_18001DEC0.c)
 *     sub_180028A98 @ 0x180028A98 (sub_180028A98.c)
 *     sub_180040F50 @ 0x180040F50 (sub_180040F50.c)
 *     sub_1800D3790 @ 0x1800D3790 (sub_1800D3790.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

// Hidden C++ exception states: #wind=1
__int64 __fastcall sub_180411130(__int64 a1, _QWORD *a2)
{
  _QWORD *v4; // rax
  _QWORD *v5; // rdi
  int v6; // ebx
  LPVOID v8; // [rsp+20h] [rbp-18h] BYREF
  unsigned int v9[4]; // [rsp+28h] [rbp-10h] BYREF

  *a2 = 0LL;
  v4 = sub_180040F50(0x60uLL);
  v5 = v4;
  v8 = v4;
  if ( v4 )
  {
    sub_1800D3790((__int64)v4);
    *v5 = &off_1805C5940;
    v5[8] = 0LL;
    v5[9] = 0LL;
  }
  else
  {
    v5 = 0LL;
  }
  if ( v5 )
  {
    *((_DWORD *)v5 + 20) = *(_DWORD *)a1;
    v5[11] = *(_QWORD *)(a1 + 8);
    v9[0] = 1;
    v8 = *(LPVOID *)(a1 + 16);
    sub_18001DEC0(v5 + 8);
    v6 = sub_180028A98(v5 + 8, (__int64)&stru_1805F5500, &v8, v9);
    if ( v6 >= 0 )
      v6 = (*(__int64 (__fastcall **)(_QWORD *, const IID *, _QWORD *))*v5)(v5, &stru_1805FE180, a2);
    (*(void (__fastcall **)(_QWORD *))(*v5 + 16LL))(v5);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v6;
}
