/*
 * XREFs of sub_18033FD00 @ 0x18033FD00
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001A22C @ 0x18001A22C (sub_18001A22C.c)
 *     sub_1800444F8 @ 0x1800444F8 (sub_1800444F8.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1802B2F0C @ 0x1802B2F0C (sub_1802B2F0C.c)
 *     sub_18050EAF4 @ 0x18050EAF4 (sub_18050EAF4.c)
 */

__int64 __fastcall sub_18033FD00(void *pData, unsigned int a2, __int64 a3)
{
  int v4; // edi
  void *v5; // rsi
  LPVOID lpMem; // [rsp+30h] [rbp+8h] BYREF

  v4 = -2147467259;
  if ( *((_BYTE *)pData + 89) )
  {
    if ( a2 <= 1 )
      *((_DWORD *)pData + 18) = a2 == 0;
    *((_QWORD *)pData + 8) = *(_QWORD *)(a3 + 8);
    v4 = sub_1802B2F0C(*((_QWORD *)pData + 10), &lpMem);
    if ( v4 >= 0 )
    {
      v5 = lpMem;
      v4 = sub_18050EAF4(*((_QWORD *)pData + 12), (char *)lpMem + 640);
      if ( v4 >= 0 )
      {
        (*(void (__fastcall **)(void *))(*(_QWORD *)pData + 8LL))(pData);
        if ( SHCreateThread((LPTHREAD_START_ROUTINE)sub_18033F4D0, pData, 0x18u, 0LL) )
          v4 = 0;
        else
          (*(void (__fastcall **)(void *))(*(_QWORD *)pData + 16LL))(pData);
      }
      sub_18001A22C(v5);
    }
  }
  sub_1800444F8((__int64 *)pData + 12);
  return (unsigned int)v4;
}
