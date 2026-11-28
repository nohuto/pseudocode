/*
 * XREFs of sub_18024647C @ 0x18024647C
 * Callers:
 *     sub_180494A40 @ 0x180494A40 (sub_180494A40.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_180245EF0 @ 0x180245EF0 (sub_180245EF0.c)
 */

__int64 __fastcall sub_18024647C(__int64 (__fastcall ***a1)(_QWORD, const IID *, __int64 *), _QWORD *a2)
{
  int v3; // ebx
  IStream *v4; // rax
  IStream *v5; // rdi
  __int64 v6; // rcx
  __int64 v8; // [rsp+20h] [rbp-28h] BYREF
  ULARGE_INTEGER pui; // [rsp+28h] [rbp-20h] BYREF

  *a2 = 0LL;
  v3 = (**a1)(a1, &stru_1805FFB48, &v8);
  if ( v3 >= 0 )
  {
    v4 = SHCreateMemStream(0LL, 0);
    v5 = v4;
    if ( v4 )
    {
      v3 = (*(__int64 (__fastcall **)(__int64, IStream *, __int64))(*(_QWORD *)v8 + 48LL))(v8, v4, 1LL);
      if ( v3 >= 0 )
      {
        v3 = IStream_Reset(v5);
        if ( v3 >= 0 )
        {
          v3 = IStream_Size(v5, &pui);
          if ( v3 >= 0 )
          {
            if ( pui.QuadPart <= 0xFFFFFFFF )
              v3 = sub_180245EF0(v6, (__int64)v5, pui.LowPart, a2);
            else
              v3 = -2147024362;
          }
        }
      }
      ((void (__fastcall *)(IStream *))v5->lpVtbl->Release)(v5);
    }
    else
    {
      v3 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v3;
}
