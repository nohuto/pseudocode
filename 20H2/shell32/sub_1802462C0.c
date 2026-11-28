/*
 * XREFs of sub_1802462C0 @ 0x1802462C0
 * Callers:
 *     sub_1804938C8 @ 0x1804938C8 (sub_1804938C8.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1801F33E4 @ 0x1801F33E4 (sub_1801F33E4.c)
 */

__int64 __fastcall sub_1802462C0(__int16 *a1, __int64 a2, _QWORD *a3)
{
  IStream *v5; // rax
  __int64 v6; // rcx
  IStream *v7; // rdi
  int v8; // ebx
  void *ppv; // [rsp+30h] [rbp-18h] BYREF

  *a3 = 0LL;
  v5 = SHCreateMemStream(0LL, 0);
  v7 = v5;
  if ( v5 )
  {
    v8 = sub_1801F33E4(v6, a1, v5);
    if ( v8 >= 0 )
    {
      v8 = SHCoCreateInstance_0(0LL, &stru_180601F00, 0LL, &stru_1805FFB48, &ppv);
      if ( v8 >= 0 )
      {
        v8 = (*(__int64 (__fastcall **)(void *, IStream *))(*(_QWORD *)ppv + 40LL))(ppv, v7);
        if ( v8 )
        {
          if ( v8 >= 0 )
            v8 = -2147467259;
        }
        else
        {
          v8 = (**(__int64 (__fastcall ***)(void *, const IID *, _QWORD *))ppv)(ppv, &stru_1805F6628, a3);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppv + 16LL))(ppv);
      }
    }
    ((void (__fastcall *)(IStream *))v7->lpVtbl->Release)(v7);
  }
  else
  {
    return (unsigned int)-2147024882;
  }
  return (unsigned int)v8;
}
