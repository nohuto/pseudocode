/*
 * XREFs of sub_1803DF250 @ 0x1803DF250
 * Callers:
 *     <none>
 * Callees:
 *     sub_18001D3AC @ 0x18001D3AC (sub_18001D3AC.c)
 *     sub_180021C14 @ 0x180021C14 (sub_180021C14.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803D9410 @ 0x1803D9410 (sub_1803D9410.c)
 *     sub_1803DB124 @ 0x1803DB124 (sub_1803DB124.c)
 *     sub_1803DDED4 @ 0x1803DDED4 (sub_1803DDED4.c)
 *     sub_1803E66D4 @ 0x1803E66D4 (sub_1803E66D4.c)
 */

__int64 __fastcall sub_1803DF250(
        __int64 a1,
        __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *),
        unsigned int *a3,
        _BYTE *a4)
{
  int v4; // ebx
  unsigned int i; // edi
  __int64 v11; // [rsp+40h] [rbp-20h] BYREF
  __int64 (__fastcall ***v12)(_QWORD, const IID *, __int64 *); // [rsp+48h] [rbp-18h] BYREF
  __int64 (__fastcall ***v13)(_QWORD, const IID *, __int64 *); // [rsp+50h] [rbp-10h] BYREF

  *a3 = 0;
  v4 = 0;
  *a4 = 0;
  if ( a2 )
  {
    v13 = 0LL;
    v12 = a2;
    sub_180021C14((__int64 *)&v12);
    v4 = sub_1803D9410(&v12, (__int64 *)&v13);
    sub_18001D3AC((__int64 *)&v12);
    if ( v4 >= 0 )
    {
      for ( i = 0; (unsigned __int64)i < *(_QWORD *)(a1 + 288); ++i )
      {
        if ( *a4 || v4 < 0 )
          break;
        v11 = 0LL;
        v4 = sub_1803DDED4((_QWORD *)(a1 + 280), i, &v11);
        if ( v4 >= 0 )
        {
          v12 = 0LL;
          v4 = sub_1803DB124(&v11, (__int64 *)&v12);
          if ( v4 >= 0 && v13 == v12 )
          {
            *a3 = i;
            *a4 = 1;
          }
          else
          {
            v4 = 0;
          }
          sub_18001D3AC((__int64 *)&v12);
        }
        if ( v11 )
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v11 + 16LL))(v11);
      }
    }
    sub_18001D3AC((__int64 *)&v13);
  }
  if ( off_1806D3008 != (_UNKNOWN *)&off_1806D3008 && (*((_BYTE *)off_1806D3008 + 28) & 0x40) != 0 )
    sub_1803E66D4(*((_QWORD *)off_1806D3008 + 2), (_DWORD)a2, (_DWORD)a3, a1, (__int64)a2);
  return (unsigned int)v4;
}
