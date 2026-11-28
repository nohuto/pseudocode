/*
 * XREFs of sub_180333D48 @ 0x180333D48
 * Callers:
 *     sub_180330F7C @ 0x180330F7C (sub_180330F7C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 */

void __fastcall sub_180333D48(__int64 a1)
{
  __int64 v2; // rcx
  int v3; // ebx
  int v4; // edi
  __int64 v5; // rcx
  __int64 v6; // [rsp+30h] [rbp-78h] BYREF
  _QWORD v7[10]; // [rsp+40h] [rbp-68h] BYREF

  v2 = *(_QWORD *)(a1 + 392);
  if ( v2 )
  {
    v3 = 0;
    v4 = (*(__int64 (__fastcall **)(__int64))(*(_QWORD *)v2 + 32LL))(v2);
    if ( v4 > 0 )
    {
      do
      {
        memset(v7, 0, 0x48uLL);
        v5 = *(_QWORD *)(a1 + 392);
        LODWORD(v7[0]) = 72;
        if ( (*(int (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v5 + 48LL))(
               v5,
               (unsigned int)v3,
               v7,
               1LL) >= 0 )
        {
          if ( (**(int (__fastcall ***)(_QWORD, __int128 *, __int64 *))v7[3])(v7[3], &xmmword_18060F650, &v6) >= 0 )
          {
            (*(void (__fastcall **)(_QWORD, __int64))(**(_QWORD **)(v6 + 72) + 32LL))(*(_QWORD *)(v6 + 72), 1LL);
            sub_1803304C0(v6);
          }
          (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v7[3] + 16LL))(v7[3]);
        }
        ++v3;
      }
      while ( v3 < v4 );
    }
  }
}
