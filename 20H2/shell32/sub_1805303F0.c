/*
 * XREFs of sub_1805303F0 @ 0x1805303F0
 * Callers:
 *     sub_18052F7C0 @ 0x18052F7C0 (sub_18052F7C0.c)
 *     sub_18053003C @ 0x18053003C (sub_18053003C.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_18052FD60 @ 0x18052FD60 (sub_18052FD60.c)
 *     sub_180530018 @ 0x180530018 (sub_180530018.c)
 *     sub_180530394 @ 0x180530394 (sub_180530394.c)
 */

__int64 __fastcall sub_1805303F0(__int64 a1, _DWORD *a2)
{
  __int64 v4; // rcx
  int v5; // ebx
  __int64 v6; // rcx
  __int64 v7; // rax
  int v8; // eax
  void *v9; // rcx
  int v10; // eax
  void *ppvOut; // [rsp+20h] [rbp-28h] BYREF
  int v13; // [rsp+28h] [rbp-20h] BYREF

  v5 = sub_180530394(a1);
  if ( v5 >= 0 )
  {
    ppvOut = 0LL;
    v5 = -2147467259;
    if ( !*(_QWORD *)(v4 + 120) )
    {
      v6 = *(_QWORD *)(v4 + 80);
      if ( v6 )
      {
        v5 = IUnknown_QueryService(*(IUnknown **)(v6 + 152), &guidService, &stru_1805FC460, &ppvOut);
        if ( v5 >= 0 )
        {
          v7 = *(_QWORD *)ppvOut;
          if ( *(_DWORD *)(a1 + 96) )
            v8 = (*(__int64 (__fastcall **)(void *, int *))(v7 + 128))(ppvOut, &v13);
          else
            v8 = (*(__int64 (__fastcall **)(void *, int *))(v7 + 88))(ppvOut, &v13);
          v9 = ppvOut;
          v5 = v8;
          *a2 = v13;
          (*(void (__fastcall **)(void *))(*(_QWORD *)v9 + 16LL))(v9);
        }
      }
    }
    if ( *(_QWORD *)(a1 + 120) || v5 < 0 )
    {
      if ( (int)sub_18052FD60(a1, 0xFFFFFFFF, 0LL) < 0 )
        v10 = 0;
      else
        v10 = sub_180530018(a1);
      *a2 = v10;
      return 0;
    }
  }
  return (unsigned int)v5;
}
