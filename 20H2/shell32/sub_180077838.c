/*
 * XREFs of sub_180077838 @ 0x180077838
 * Callers:
 *     sub_180077428 @ 0x180077428 (sub_180077428.c)
 *     sub_180077750 @ 0x180077750 (sub_180077750.c)
 * Callees:
 *     sub_1800A75B0 @ 0x1800A75B0 (sub_1800A75B0.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

LSTATUS __fastcall sub_180077838(_QWORD *a1)
{
  void *v2; // rcx
  HKEY v3; // rcx
  __int64 v4; // rcx
  __int64 v5; // rcx
  void *v6; // rcx
  __int64 v7; // rcx
  __int64 v8; // rcx
  LSTATUS result; // eax

  v2 = (void *)a1[16];
  if ( v2 )
  {
    result = sub_1800A75B0(v2);
    a1[16] = 0LL;
  }
  v3 = (HKEY)a1[15];
  if ( v3 )
  {
    result = RegCloseKey(v3);
    a1[15] = 0LL;
  }
  v4 = a1[11];
  a1[11] = 0LL;
  if ( v4 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v4 + 16LL))(v4);
  v5 = a1[12];
  a1[12] = 0LL;
  if ( v5 )
    result = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v5 + 16LL))(v5);
  v6 = (void *)a1[24];
  if ( v6 )
  {
    result = DeleteObject(v6);
    a1[24] = 0LL;
  }
  v7 = a1[25];
  if ( v7 )
    result = (*(__int64 (__fastcall **)(__int64, const IID *, _QWORD *, _QWORD))(*(_QWORD *)v7 + 32LL))(
               v7,
               &stru_1805F4978,
               a1,
               0LL);
  v8 = a1[25];
  a1[25] = 0LL;
  if ( v8 )
    return (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  return result;
}
