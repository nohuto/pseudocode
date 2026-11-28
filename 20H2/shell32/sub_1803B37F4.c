/*
 * XREFs of sub_1803B37F4 @ 0x1803B37F4
 * Callers:
 *     sub_1803B2F90 @ 0x1803B2F90 (sub_1803B2F90.c)
 * Callees:
 *     sub_180069C30 @ 0x180069C30 (sub_180069C30.c)
 *     __security_check_cookie @ 0x180111690 (__security_check_cookie.c)
 *     _guard_dispatch_icall_nop @ 0x18012D900 (_guard_dispatch_icall_nop.c)
 *     sub_1803B3178 @ 0x1803B3178 (sub_1803B3178.c)
 */

__int64 __fastcall sub_1803B37F4(__int64 a1)
{
  unsigned int v1; // ebx
  _DWORD *v3; // rax
  int v4; // esi
  __int64 v6; // [rsp+30h] [rbp-30h] BYREF
  __int64 v7; // [rsp+38h] [rbp-28h] BYREF
  __int64 v8; // [rsp+40h] [rbp-20h] BYREF
  void *ppvOut; // [rsp+48h] [rbp-18h] BYREF

  v1 = 0;
  if ( !*(_DWORD *)(a1 + 40) )
  {
    *(_DWORD *)(a1 + 40) = 1;
    v3 = sub_180069C30(16, 6);
    *(_QWORD *)(a1 + 32) = v3;
    if ( v3 )
    {
      if ( IUnknown_QueryService(*(IUnknown **)(a1 + 16), &stru_1805F6420, &stru_1805FF4E0, &ppvOut) >= 0 )
      {
        if ( (**(int (__fastcall ***)(void *, const GUID *, __int64 *))ppvOut)(ppvOut, &stru_1805F6420, &v6) >= 0 )
        {
          v4 = (*(__int64 (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 1LL,
                 &stru_18060E100,
                 &v7);
          if ( v4 >= 0 )
          {
            v4 = sub_1803B3178(a1, v7, a1 + 48);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v7 + 16LL))(v7);
          }
          if ( v4 >= 0
            && (*(int (__fastcall **)(__int64, __int64, const IID *, __int64 *))(*(_QWORD *)v6 + 72LL))(
                 v6,
                 2LL,
                 &stru_18060E100,
                 &v8) >= 0 )
          {
            sub_1803B3178(a1, v8, a1 + 48);
            (*(void (__fastcall **)(__int64))(*(_QWORD *)v8 + 16LL))(v8);
          }
          (*(void (__fastcall **)(__int64))(*(_QWORD *)v6 + 16LL))(v6);
        }
        (*(void (__fastcall **)(void *))(*(_QWORD *)ppvOut + 16LL))(ppvOut);
      }
    }
    else
    {
      return (unsigned int)-2147024882;
    }
  }
  return v1;
}
