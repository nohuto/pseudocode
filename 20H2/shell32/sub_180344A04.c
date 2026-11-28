/*
 * XREFs of sub_180344A04 @ 0x180344A04
 * Callers:
 *     sub_1803439C0 @ 0x1803439C0 (sub_1803439C0.c)
 * Callees:
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 */

__int64 __fastcall sub_180344A04(__int64 a1, __int64 (__fastcall ***a2)(_QWORD, const IID *, __int64 *), __int64 a3)
{
  int v4; // edi
  IStream *v5; // rax
  IStream *v6; // rbx
  __int64 v8; // [rsp+20h] [rbp-18h] BYREF

  v4 = (**a2)(a2, &stru_1805FFB48, &v8);
  if ( v4 >= 0 )
  {
    v5 = SHCreateMemStream(0LL, 0);
    v6 = v5;
    if ( v5 )
    {
      v4 = (*(__int64 (__fastcall **)(__int64, IStream *, _QWORD))(*(_QWORD *)v8 + 48LL))(v8, v5, 0LL);
      if ( v4 >= 0 )
      {
        IStream_Reset(v6);
        v4 = PROPSYS_411(v6, a3);
      }
      ((void (__fastcall *)(IStream *))v6->lpVtbl->Release)(v6);
    }
    else
    {
      v4 = -2147024882;
    }
    (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
  }
  return (unsigned int)v4;
}
