/*
 * XREFs of sub_180516F7C @ 0x180516F7C
 * Callers:
 *     sub_1801F4FD0 @ 0x1801F4FD0 (sub_1801F4FD0.c)
 *     sub_1801F5294 @ 0x1801F5294 (sub_1801F5294.c)
 *     sub_180516C68 @ 0x180516C68 (sub_180516C68.c)
 * Callees:
 *     sub_180063AE0 @ 0x180063AE0 (sub_180063AE0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180516F7C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *))
{
  unsigned int v1; // ebx
  unsigned int v3; // [rsp+38h] [rbp+10h] BYREF
  __int64 v4; // [rsp+40h] [rbp+18h] BYREF

  v1 = 0;
  if ( (int)sub_180063AE0(a1, (__int64)&qword_180627A10, (__int64)&stru_180604220, &v4) >= 0 )
  {
    if ( (*(int (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v4 + 120LL))(v4, &v3) >= 0 )
      v1 = (v3 >> 1) & 1;
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  }
  return v1;
}
