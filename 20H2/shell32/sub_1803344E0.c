/*
 * XREFs of sub_1803344E0 @ 0x1803344E0
 * Callers:
 *     sub_18033460C @ 0x18033460C (sub_18033460C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 *     sub_1803327B0 @ 0x1803327B0 (sub_1803327B0.c)
 */

char __fastcall sub_1803344E0(__int64 a1)
{
  int v1; // eax
  __int64 v3; // rbx
  unsigned int v4; // edi
  int v5; // r14d
  __int64 v6; // rcx
  __int64 v8; // [rsp+38h] [rbp-21h] BYREF
  _QWORD v9[10]; // [rsp+40h] [rbp-19h] BYREF

  LOBYTE(v1) = *(_BYTE *)(a1 + 704);
  if ( (v1 & 2) == 0 )
  {
    v3 = *(_QWORD *)(a1 + 448);
    *(_BYTE *)(a1 + 704) = v1 | 2;
    LOBYTE(v1) = sub_1803327B0(a1, &v8);
    v4 = v8;
    v5 = HIDWORD(v8);
    if ( v3 != v8 && (int)v8 < SHIDWORD(v8) )
    {
      do
      {
        memset(v9, 0, 0x48uLL);
        v6 = *(_QWORD *)(a1 + 392);
        LODWORD(v9[0]) = 72;
        v1 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v6 + 48LL))(v6, v4, v9, 1LL);
        if ( v1 >= 0 )
        {
          if ( (**(int (__fastcall ***)(_QWORD, __int128 *, __int64 *))v9[3])(v9[3], &xmmword_18060F650, &v8) >= 0 )
          {
            *(_DWORD *)(v8 + 44) = 1;
            sub_1803304C0(v8);
          }
          LOBYTE(v1) = (*(__int64 (__fastcall **)(_QWORD))(*(_QWORD *)v9[3] + 16LL))(v9[3]);
        }
        ++v4;
      }
      while ( (int)v4 < v5 );
    }
    *(_BYTE *)(a1 + 704) &= ~2u;
  }
  return v1;
}
