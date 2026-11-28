/*
 * XREFs of sub_1800ADF70 @ 0x1800ADF70
 * Callers:
 *     <none>
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18022C5D8 @ 0x18022C5D8 (sub_18022C5D8.c)
 */

__int64 __fastcall sub_1800ADF70(volatile __int32 *a1)
{
  unsigned int v2; // edi
  char v3; // si
  int v4; // eax
  __int64 v6; // [rsp+20h] [rbp-28h] BYREF
  __int64 v7; // [rsp+28h] [rbp-20h] BYREF

  v2 = -2147467259;
  v3 = (*(__int64 (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 104LL))(a1);
  v4 = *((_DWORD *)a1 + 11);
  if ( v4 == 1 )
    return 1;
  if ( v4 )
    return v2;
  if ( _InterlockedExchange(a1 + 11, 1) != 3 )
  {
    if ( *((_DWORD *)a1 + 11) == 1 )
    {
      v6 = 0LL;
      if ( v3 )
        (*(void (__fastcall **)(volatile __int32 *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v6);
      v2 = (*(__int64 (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 64LL))(a1);
      if ( v3 )
        (*(void (__fastcall **)(volatile __int32 *, __int64))(*(_QWORD *)a1 + 120LL))(a1, v6);
      if ( (v2 & 0x80000000) == 0 )
      {
        if ( *((_DWORD *)a1 + 11) == 1 )
        {
          v7 = 0LL;
          if ( v3 )
            (*(void (__fastcall **)(volatile __int32 *, __int64 *))(*(_QWORD *)a1 + 112LL))(a1, &v7);
          v2 = (*(__int64 (__fastcall **)(volatile __int32 *))(*(_QWORD *)a1 + 96LL))(a1);
          if ( v3 )
            (*(void (__fastcall **)(volatile __int32 *, __int64))(*(_QWORD *)a1 + 120LL))(a1, v7);
        }
        else
        {
          if ( *((_DWORD *)a1 + 11) != 2 )
          {
LABEL_16:
            *((_DWORD *)a1 + 11) = 4;
            return v2;
          }
          sub_18022C5D8(a1, 0LL);
          v2 = -2147483638;
        }
      }
    }
    if ( *((_DWORD *)a1 + 11) == 2 && v2 == -2147483638 )
      return v2;
    goto LABEL_16;
  }
  *((_DWORD *)a1 + 11) = 4;
  return 0LL;
}
