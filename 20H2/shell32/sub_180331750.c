/*
 * XREFs of sub_180331750 @ 0x180331750
 * Callers:
 *     sub_18032EAC0 @ 0x18032EAC0 (sub_18032EAC0.c)
 *     sub_180331698 @ 0x180331698 (sub_180331698.c)
 * Callees:
 *     sub_1800E067C @ 0x1800E067C (sub_1800E067C.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     memset @ 0x180112A6C (memset.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18032E718 @ 0x18032E718 (sub_18032E718.c)
 *     sub_18032E8B4 @ 0x18032E8B4 (sub_18032E8B4.c)
 *     sub_1803304C0 @ 0x1803304C0 (sub_1803304C0.c)
 */

__int64 __fastcall sub_180331750(__int64 a1, _DWORD *a2, __int64 *a3)
{
  int v6; // ebx
  int v7; // r14d
  unsigned int v8; // edi
  __int64 v9; // rcx
  __int64 v11; // [rsp+30h] [rbp-59h] BYREF
  _QWORD v12[10]; // [rsp+40h] [rbp-49h] BYREF
  _BYTE v13[32]; // [rsp+90h] [rbp+7h] BYREF

  v6 = 0;
  v7 = (*(__int64 (__fastcall **)(_QWORD))(**(_QWORD **)(a1 + 392) + 32LL))(*(_QWORD *)(a1 + 392));
  v8 = 0;
  do
  {
    if ( (int)v8 >= v7 )
      break;
    memset(v12, 0, 0x48uLL);
    v9 = *(_QWORD *)(a1 + 392);
    LODWORD(v12[0]) = 72;
    v6 = (*(__int64 (__fastcall **)(__int64, _QWORD, _QWORD *, __int64))(*(_QWORD *)v9 + 48LL))(v9, v8, v12, 1LL);
    if ( v6 >= 0 )
    {
      if ( *a2 <= SHIDWORD(v12[0]) && SHIDWORD(v12[0]) < a2[1] )
      {
        v6 = (**(__int64 (__fastcall ***)(_QWORD, __int128 *, __int64 *))v12[3])(v12[3], &xmmword_18060F650, &v11);
        if ( v6 >= 0 )
        {
          v6 = sub_18032E718((__int64)v13, v11 + 24);
          if ( v6 >= 0 )
          {
            v6 = sub_1800E067C(a3, v13);
            if ( v6 < 0 )
              sub_18032E8B4((__int64)v13);
          }
          sub_1803304C0(v11);
        }
      }
      (*(void (__fastcall **)(_QWORD))(*(_QWORD *)v12[3] + 16LL))(v12[3]);
    }
    ++v8;
  }
  while ( v6 >= 0 );
  return (unsigned int)v6;
}
