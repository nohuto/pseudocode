/*
 * XREFs of sub_1800E7900 @ 0x1800E7900
 * Callers:
 *     <none>
 * Callees:
 *     sub_1800F4AB0 @ 0x1800F4AB0 (sub_1800F4AB0.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_1800E7900(__int64 a1, __int64 a2)
{
  __int64 v4; // rcx
  int v5; // edi
  __int64 (__fastcall ***v6)(_QWORD, const IID *, __int64 *); // r9
  int v7; // eax
  __int64 v8; // rcx
  int v10; // ebp
  __int64 v11; // r14
  __int64 v12; // rcx
  char v13; // bl
  unsigned __int16 v14; // dx
  __int64 v15; // r8
  __int64 v16; // [rsp+20h] [rbp-38h] BYREF

  v4 = 0LL;
  v5 = -2147467259;
  v16 = 0LL;
  v6 = *(__int64 (__fastcall ****)(_QWORD, const IID *, __int64 *))(a1 + 136);
  if ( v6 )
  {
    v7 = (**v6)(*(_QWORD *)(a1 + 136), &stru_1805F62C0, &v16);
    v4 = v16;
    v5 = v7;
  }
  if ( v5 >= 0 )
  {
    v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v4 + 40LL))(v4, a2);
    if ( v5 != 1 )
      goto LABEL_8;
    v8 = *(_QWORD *)(a1 + 248);
    if ( v8 )
    {
      v5 = (*(__int64 (__fastcall **)(__int64, __int64))(*(_QWORD *)v8 + 72LL))(v8, a2);
      if ( v5 != 1 )
        goto LABEL_8;
    }
    if ( *(_DWORD *)(a2 + 8) != 256 )
      goto LABEL_8;
    if ( (unsigned int)api_ms_win_shlwapi_ie_l1_1_0_481(v16) )
      goto LABEL_8;
    v10 = 0;
    if ( *(int *)(a1 + 344) <= 0 )
      goto LABEL_8;
    v11 = 0LL;
    while ( 1 )
    {
      v12 = *(_QWORD *)(a1 + 336);
      if ( *(_QWORD *)(a2 + 16) == *(unsigned __int16 *)(v11 + v12 + 2) )
      {
        v13 = *(_BYTE *)(v11 + v12);
        if ( ((v13 & 8) != 0) == GetKeyState(17) < 0 )
          break;
      }
      ++v10;
      v11 += 6LL;
      if ( v10 >= *(_DWORD *)(a1 + 344) )
        goto LABEL_8;
    }
    v5 = 0;
    v14 = *(_WORD *)(*(_QWORD *)(a1 + 336) + 6LL * v10 + 4);
    if ( v14 == 1 )
    {
      (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 64LL))(v16);
    }
    else
    {
      if ( v14 == 2 )
      {
        v15 = 0x2000LL;
      }
      else
      {
        if ( v14 != 3 )
        {
          if ( v14 <= 0xA025u || v14 > 0xA027u )
            v5 = -2147467259;
          else
            v5 = 1;
          goto LABEL_8;
        }
        v15 = 0x4000LL;
      }
      sub_1800F4AB0(a1 - 144, 0LL, v15);
    }
LABEL_8:
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v16 + 16LL))(v16);
  }
  return (unsigned int)v5;
}
