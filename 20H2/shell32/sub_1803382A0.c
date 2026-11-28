/*
 * XREFs of sub_1803382A0 @ 0x1803382A0
 * Callers:
 *     sub_180339620 @ 0x180339620 (sub_180339620.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803383B8 @ 0x1803383B8 (sub_1803383B8.c)
 */

__int64 __fastcall sub_1803382A0(__int64 a1, __int64 a2)
{
  int v4; // edi
  unsigned int i; // ebx
  __int64 v7; // [rsp+30h] [rbp-40h] BYREF
  __int64 v8; // [rsp+38h] [rbp-38h] BYREF
  unsigned int v9; // [rsp+40h] [rbp-30h] BYREF
  _BYTE v10[24]; // [rsp+48h] [rbp-28h] BYREF

  v4 = (*(__int64 (__fastcall **)(_QWORD, void *, const IID *, __int64 *))(**(_QWORD **)(a1 + 64) + 40LL))(
         *(_QWORD *)(a1 + 64),
         &unk_180611E30,
         &stru_1805F8C88,
         &v8);
  if ( v4 >= 0 )
  {
    v4 = (*(__int64 (__fastcall **)(__int64, unsigned int *))(*(_QWORD *)v8 + 24LL))(v8, &v9);
    if ( v4 >= 0 )
    {
      for ( i = 0; i < v9; ++i )
      {
        if ( (*(int (__fastcall **)(__int64, _QWORD, const IID *, __int64 *))(*(_QWORD *)v8 + 32LL))(
               v8,
               i,
               &stru_1805F6C38,
               &v7) >= 0 )
        {
          if ( (*(int (__fastcall **)(__int64, _BYTE *))(*(_QWORD *)v7 + 24LL))(v7, v10) >= 0 )
            sub_1803383B8(a1, a2, v7);
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
        }
      }
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
